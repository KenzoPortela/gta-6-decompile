#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143464800.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_141392750.h"
#include "americas/src/sub_story/game/task/ai_14139eca0.h"

struct class_146409ab0 *class_146409ab0::ctor(struct s_1404e9720_34 *a2)
{
    uint64_t v1, v2;

    ((struct class_146408570 *)((struct class_146408570 *)this))->ctor(a2);
    this->vt = ((struct class_146409ab0_vtbl *)((void *)&g_146409ab0));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x63;
    if ((*(uint8_t *)&g_14a95501c & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x800000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x800000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x800000000);
    }
    return this;
}

struct class_146409ab0 *class_146409ab0::deleting_dtor(uint32_t a2)
{
    struct s_143464870_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146408570 *)((struct class_146408570 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146409ab0 *class_146409ab0::vf4()
{
    struct s_143464940_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146409ab0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146409ab0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146409ab0 *)(v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
