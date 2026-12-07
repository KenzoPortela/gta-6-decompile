#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f307d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_143a91a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1464032b0 *class_1464032b0::vf0(uint32_t a2)
{
    struct s_140f307d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099b08));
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

void class_1464032b0::ctor()
{
    uint32_t v1, v13;
    uint64_t v2, v5, v6, v10, v11, v15;
    uint16_t v3, v8;
    void *v4, *v7, *v9, *v12, *v14;
    struct s_1450cb0e0_0 *v16;

    this->vt = ((struct class_1464032b0_vtbl *)((void *)&g_1464032b0));
    v1 = this->f0x67f4_32;
    if (v1 != 0) {
        sub_143a91a80(v1);
    }
    this->f0x67c4_32 = 0;
    v2 = this->f0x67c8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x67c0_32 = 0;
    this->f0x67c8_64 = 0;
    v3 = this->f0x67ba_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x67b0_64;
        v5 = (uint64_t)((uint32_t)v3 << 5) * 3;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            VCALL(v7, 0)(v7, 0);
            v6 = v6 + 96;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v8 = this->f0x67aa_16;
    if (v8 != 0) {
        v9 = (void *)this->f0x67a0_64;
        v10 = (uint64_t)((uint32_t)v8 << 5) * 3;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            VCALL(v12, 0)(v12, 0);
            v11 = v11 + 96;
        } while (v10 != v11);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    this->f0x9d0_64 = 300;
    v13 = this->f0x64_32;
    if (v13 == 0) {
        this->f0x60_64 = 300;
        return;
    }
    v14 = ((char *)((void *)this)) + 104;
    v15 = (uint64_t)v13 << 3;
    do {
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
        if (v16 != NULL) {
            sub_1450cb0e0(v16, v14);
        }
        *(uint64_u *)v14 = 0;
        v14 = ((char *)(v14)) + 8;
        v15 = v15 - 8;
    } while (v15 != 0);
    this->f0x60_64 = 300;
    return;
}
