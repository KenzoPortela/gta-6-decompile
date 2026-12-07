#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd6840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140dd6840(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v9, v30;
    uint64_t v2, v18, v19, v20, v21, v27, v29;
    uint128_t v5, v6, v7, v8, v15, v16;
    v256_t v10, v11, v12, v13, v14;
    int32_t v17;
    int64_t v22, v23;
    void *v24, *v25;
    struct class_14655f058 *v26, *v28;
    uint32_t local_80;
    uint8_t local_7c[36];

    *(uint64_u *)&local_7c[28] = a2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v1 = (uint32_t)a3 >> 4;
    v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    if ((uint32_t)a3 < 16) {
        v3 = 0;
    } else {
        v4 = v1 - 1;
        v5 = 0;
        v6 = 0;
        v7 = u128(0x300000002, 0x100000000);
        v8 = u128(0x700000006, 0x500000004);
        v9 = (v1 + 7) & 0xfffffff8;
        do {
            v10 = concat256_128(v8, v7);
            v11 = v_add32x8(v10, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v12 = concat256_128(v6, v5);
            v13 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v10), v12);
            v5 = trunc128_256(v13);
            v6 = extract128_256(v13, 128);
            v7 = trunc128_256(v11);
            v8 = extract128_256(v11, 128);
            v9 = v9 - 8;
        } while (v9 != 0);
        v14 = v_select32x8(v_eq32x8(v10, v_umin32x8(v10, v_shuffle32x8(zext256_32(v4), zext256_32(v4), 0, 0, 0, 0, 0, 0, 0, 0))), v13, v12);
        v15 = trunc128_256(v14) | extract128_256(v14, 128);
        v16 = v15 | v_shuffle32x4(v15, v15, 2, 3, 6, 7);
        v3 = v16 | v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    }
    local_80 = a3;
    v17 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 1032);
    *(uint64_u *)&local_7c[20] = v2;
    v18 = v2 << 9;
    v19 = (uint64_t)a1 + v18 + 1040;
    v20 = v18 + ((uint64_t)a1 + 1040);
    *(uint64_u *)&local_7c[12] = v19;
    v21 = 0;
    v22 = v17;
    for (;;) {
        v23 = (int32_t)v21;
        if (v22 > v23) {
            v24 = (void *)(v19 + (v23 << 3));
            do {
                if (__builtin_expect(!!((uint8_t)sub_140dd6a60(((struct s_140936bd0_0 *)(*(uint64_u *)v24)), v3, v1, local_7c) != 0), 0)) {
                    sub_140dd6ae0(((struct s_1400f8e20_33 *)(*(uint64_u *)&local_7c[28])), *(uint64_u *)v24, *(uint32_u *)local_7c, local_80); return;
                }
                v23 = v23 + 1;
                v24 = ((char *)(v24)) + 8;
            } while (v23 < v22);
            v21 = (uint32_t)v23;
        }
        if (v22 == 64) {
            __trap("bp");
        }
        *(uint64_u *)&local_7c[4] = v21;
        v25 = (void *)(v20 + ((int64_t)(int32_t)v21 << 3));
        if (*(uint64_u *)v25 != 0) goto continue_b16;
        v26 = (struct class_14655f058 *)sub_144f97130(4128);
        if (v26 == NULL) {
            v27 = atomic_cas64((uint64_t)v25, 0, 0);
            if (-v27 != 0) goto continue_b16;
        } else {
            ((struct class_14655f058 *)(v26))->ctor();
            v28 = (struct class_14655f058 *)atomic_cas64((uint64_t)v25, 0, (uint64_t)v26);
            if (-(uint64_t)v28 != 0) {
                v26->vt->vf0_deleting_dtor(v26, 1);
                goto continue_b16;
            }
        }
        v29 = (uint64_t)a1 + (*(uint64_u *)&local_7c[20] << 2) + 1032;
        v30 = atomic_add32(v29, 1);
        sub_140dd6af0(((struct s_140dd6af0_0 *)(*(uint64_u *)v25)));
    continue_b16:
        v21 = *(uint64_u *)&local_7c[4];
        v22 = v22 + 1;
        v19 = *(uint64_u *)&local_7c[12];
    }
}

int32_t sub_140dd6a60(struct s_140dd6a60_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v5, v6, v7, v10;
    uint64_t v3, v4, v9;
    bool v8;

    v1 = a1->f0x1018_32;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        return 0;
    }
    v2 = 32 - a3;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a2 << ((uint8_t)v3 & 0x1f);
        v6 = v5 & (uint32_t)v4;
        if (v6 == 0) {
            v7 = atomic_cas32((uint64_t)&a1->f0x1018_32, (uint32_t)v4, v5 | (uint32_t)v4);
            v8 = (uint32_t)v4 == v7;
            if ((uint32_t)v4 == v7) {
                *(uint32_u *)a4 = (uint32_t)v3 << 4;
                return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            }
            v4 = v8 ? v4 : (uint64_t)v7;
        } else {
            v9 = a3;
            for (;;) {
                if ((int32_t)v9 < 1) break;
                v10 = v3 + v9;
                if (v6 >> ((uint8_t)(v10 - 1) & 0x1f) != 0) {
                    v3 = v10;
                    break;
                }
                v9 = (uint32_t)v9 - 1;
            }
        }
        if ((uint32_t)v3 > v2) {
            return 0;
        }
    } while ((uint32_t)v4 != -1);
    return 0;
}

struct s_140dd6ae0_0 *sub_140dd6ae0(struct s_140dd6ae0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    return a1;
}

void sub_140dd6af0(struct s_140dd6af0_0 *a1)
{
    sub_1400709f0(((char *)((void *)a1)) + 8, 4096, 4098);
    a1->f0x1010_8 = 1;
    return;
}

struct class_14655f058 *class_14655f058::ctor()
{
    ((struct class_14655f048 *)((struct class_14655f048 *)this))->ctor();
    this->vt = ((struct class_14655f058_vtbl *)((void *)&g_14655f058));
    this->f0x1018_32 = 0;
    return this;
}

struct class_14655f048 *class_14655f048::ctor()
{
    this->vt = ((struct class_14655f048_vtbl *)((void *)&g_14655f048));
    this->f0x1010_8 = 0;
    this->f0x1008_32 = 512;
    memset(((char *)((void *)this)) + 8, 0, 4096);
    return this;
}
