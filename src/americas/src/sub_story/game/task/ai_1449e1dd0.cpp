#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e1dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"

uint64_t sub_1449e1dd0(struct s_1449e1dd0_0 *a1, struct class_146714218 *a2)
{
    struct s_1449e1dd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v12, v13, v16;
    bool v6, v14;
    uint32_t v7, v15;
    void *v9, *v10, *v17;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 != v5) {
                v2 = v6 ? v2 : v5;
            } else {
                break;
            }
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v8 = v1->f0x28_64 + v3;
        *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
        v9 = (void *)v1->f0x0_64;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        ((struct class_1466bd080 *)((struct class_1466bd080 *)v10))->ctor(((struct s_140fdecc0_1 *)(a2)));
    } else {
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v11 = (uint64_t)(uint32_t)v2 << 2;
            v12 = (*(uint32_u *)(v1->f0x28_64 + v11) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v12);
            v14 = v2 == v13;
            if (v2 != v13) {
                v2 = v14 ? v2 : v13;
            } else {
                break;
            }
        }
        v15 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v16 = v1->f0x28_64 + v11;
        *(uint32_u *)v16 = *(uint32_u *)v16 | v1->f0x30_32;
        v17 = (void *)v1->f0x0_64;
        if (v17 == NULL) {
            __trap("bp");
        }
        v10 = ((char *)(v17)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        ((struct class_1466ad230 *)((struct class_1466ad230 *)v10))->ctor(((struct s_140fdecc0_1 *)(a2)), 0, 250.0f);
    }
    return (uint64_t)v10;
}

struct class_1466ad230 *class_1466ad230::ctor(struct s_140fdecc0_1 *a2, uint32_t a3, float a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466ad230_vtbl *)((void *)&g_1466ad230));
    this->f0x260_8 = 0;
    this->f0x264_32 = a3;
    this->f0x268_64 = 0xffffffffffffffff;
    this->f0x270_32 = as_u32(a4);
    this->f0x274_64 = 0x41c80000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x21b;
    if ((*(uint8_t *)&g_14a955053 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x8000000);
    }
    if ((*(uint8_t *)&g_14a9550d3 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x8000000);
    }
    return this;
}

struct class_1466bd080 *class_1466bd080::ctor(struct s_140fdecc0_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466bd080_vtbl *)((void *)&g_1466bd080));
    this->f0x250_8 = 0;
    this->f0x254_64 = 0xffffffffffffffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1f9;
    if ((*(uint8_t *)&g_14a95504f & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x200000000000000);
    }
    if ((*(uint64_u *)&g_14a9550c8 & 0x200000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x200000000000000);
    }
    return this;
}

struct class_1466bd080 *class_1466bd080::vf4()
{
    struct s_1449e2030_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466bd080 *v10;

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
            v10 = ((struct class_1466bd080 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466bd080 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
