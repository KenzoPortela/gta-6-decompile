#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143647bd0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/audio/audio_1404de5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/network/network_141564100.h"
#include "americas/src/sub_story/game/audio/audio_1418bf4d0.h"
#include "americas/src/sub_story/game/script/script_143647b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/text/text_14519eaa0.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"

struct class_14647d6c0 *class_146483a20::vf4(uint64_t a2)
{
    struct s_143647bd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14647d6c0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
            v10 = ((struct class_14647d6c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14647d6c0 *)(v10))->ctor(this, a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14659e650 *class_146483a20__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b6c868));
}

struct class_14647d6c0 *class_14647d6c0::ctor(struct class_146483a20 *a2, uint64_t a3)
{
    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a3)));
    this->vt = ((struct class_14647d6c0_vtbl *)((void *)&g_14647d6c0));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = 0;
    return this;
}

int8_t class_14647d6c0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb8d0a564) | (a2 == 0xac7d308f);
}

void *class_14647d6c0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xac7d308f;
    return a2;
}

struct class_14647d6c0 *class_14647d6c0::vf3(uint32_t a2)
{
    struct s_143647cf0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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

void class_14647d6c0::vf4(uint64_t a2, uint64_t a3)
{
    struct s_1415644b0_0 *v1;
    uint64_t v2;
    uint64_t local_10;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->vf4(((void *)(a2)), a3);
    v1 = (struct s_1415644b0_0 *)sub_1404de5f0(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 != NULL) {
        v2 = *(uint32_u *)(this->f0x20_64 + 8);
        local_10 = (uint64_t)this;
        sub_1415644b0(v1, ((struct s_1400056a0_0 *)(((char *)((void *)v1)) + 0x3690)), v2, &local_10);
    }
    return;
}

void class_14647d6c0::ctor_2()
{
    struct s_143647e10_32 *v1;
    uint32_t v2, v3, v4, v8, v10, v11, v14, v16, v17, v19, v21;
    uint64_t v5, v6, v20;
    void *v7, *v12, *v15, *v18;
    uint128_t v9, v13;

    this->vt = ((struct class_14647d6c0_vtbl *)((void *)&g_14647d6c0));
    v1 = (struct s_143647e10_32 *)sub_1404de5f0(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 == NULL) {
        sub_143647f60(this, 0); return;
    }
    v2 = v1->f0x3690_32;
    if (v2 == 0) {
        sub_143647f60(this, 0); return;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(this->f0x20_64 + 8);
    v5 = (uint64_t)v4 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
    v6 = ((v5 >> 47) ^ v5) * 0x9ddfea08eb382d69;
    v8 = ((v6 >> 47) ^ v6) * 0xeb382d69;
    v7 = (void *)v1->f0x36a0_64;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v7)) + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            for (;;) {
                v17 = ctz32(v16);
                v18 = ((char *)(v15)) + (uint64_t)v17 * 24;
                if (*(uint32_u *)(((char *)(v18)) + 4) == 0 && *(uint32_u *)v18 == v4) {
                    v19 = (v11 << 4) | v17;
                    if (v19 == -1) {
                        sub_143647f60(this, 0); return;
                    }
                    v20 = (uint64_t)v7 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                    if (*(uint16_u *)(v20 + 34) == 0 || *(uint64_u *)(v20 + 24) != (uint64_t)this) {
                        sub_143647f60(this, 0); return;
                    }
                    sub_1418bf4d0(v1, v4);
                    sub_143647f60(this, 0); return;
                }
                v21 = (v16 - 1) & v16;
                if (v21 == 0) break;
                v16 = v21;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_143647f60(this, 0); return;
}

void sub_143647f60(struct s_143647f60_0 *a1, struct s_143647f60_1 *a2)
{
    struct s_143647f60_1 *v1;
    uint32_t v2;

    v1 = (struct s_143647f60_1 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x28_64 = (uint64_t)a2;
    return;
}
