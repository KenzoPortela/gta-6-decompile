#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f5920.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140fceba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f5ab0.h"

struct class_1465a9a80 *class_1465a9a80::deleting_dtor(uint32_t a2)
{
    struct s_1416f5920_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fa5c8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465a9a80::dtor()
{
    int8_t v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6, v7;

    this->vt = ((struct class_1465a9a80_vtbl *)((void *)&g_1465a9a80));
    if (this->f0x12c_8 == 0) {
        sub_1416f5ab0(this);
        this->f0x12c_8 = 1;
    }
    v1 = this->f0x608_8;
    if (v1 >= 0) {
        do {
            v2 = *(uint32_u *)&g_1499fa970;
            *(uint16_u *)(g_1499fa978 + ((int64_t)v1 << 1)) = *(uint32_u *)&g_1499fa970;
            mfence();
            v3 = atomic_cas32((uint64_t)&g_1499fa970, v2, (uint32_t)v1);
        } while (v2 != v3);
        v4 = atomic_add32((uint64_t)&g_1499fa974, 0xffffffff);
        this->f0x608_8 = 255;
    }
    v5 = this->f0x134_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 112;
        v7 = 0;
        do {
            *(uint64_u *)(((char *)((void *)this)) + v7 + 352) = 16;
            v7 = v7 + 112;
        } while (v6 != v7);
    }
    this->f0x130_64 = 11;
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
