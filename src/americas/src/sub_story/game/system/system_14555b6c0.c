#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555b6c0.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/peds/peds_145202650.h"

int32_t sub_14555b6c0(struct s_14555b6c0_0 *a1, struct class_146324a90 *a2)
{
    uint16_t v1, v2;
    bool v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v17, v22;
    void *v11, *v14, *v18;
    uint32_t v15;
    uint128_t v16, v19;
    float v20, v21;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[56];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x10_16;
    v2 = a2->f0x10_16;
    v3 = v1 == 0;
    if (!v3) {
        v4 = (uint32_t)v1 << 4;
        v5 = 0;
        do {
            *(uint128_t *)local_d8 = *(uint128_t *)(a1->f0x8_64 + v5);
            v6 = (uint64_t)a2->vt->vf8;
            if (v6 != (uint64_t)class_146324a90__vf8) {
                v7 = ((fn_t)v6)(a2, local_d8);
            } else {
                v7 = class_146324a90__vf8(a2, local_d8);
            }
            if ((uint8_t)v7 != 0) {
                v8 = __clobbered_rcx;
                return (v8 & 0xffffffffffffff00) | 1;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    if (v2 == 0) {
        return 0;
    }
    v9 = (uint32_t)v2 << 4;
    v10 = 0;
    do {
        *(uint128_t *)local_d8 = *(uint128_t *)(a2->f0x8_64 + v10);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, local_d8)   != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        v10 = v10 + 16;
    } while (v9 != v10);
    if (v3) {
        return 0;
    }
    v11 = (void *)a1->f0x8_64;
    *(uint64_u *)&local_d8[24] = v2;
    *(uint64_u *)&local_d8[40] = (uint64_t)v1 + 0xffffffff;
    *(uint64_u *)&local_d8[32] = a2->f0x8_64;
    v12 = (uint64_t)v2 + 0xffffffff;
    v13 = 0;
    do {
        v14 = *(ptr_u *)&local_d8[32];
        *(uint64_u *)&local_d8[48] = v13;
        v15 = *(uint64_u *)&local_d8[40];
        *(uint64_u *)local_d8 = *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v12 << 4));
        v16 = *(uint128_t *)(v14 + (v13 << 4));
        v17 = 0;
        v18 = v11;
        do {
            local_a0 = *(uint64_u *)(v11 + ((uint64_t)v15 << 4));
            v19 = *(uint128_t *)v18;
            local_88 = v16;
            local_98 = v19;
            if ((uint8_t)sub_145202c80(&local_dc, &local_e0, local_d8, &local_88, &local_a0, &local_98, 0) == 0) goto continue_b18;
            v20 = as_f32(local_dc);
            if (!(v20 >= 0.0f)) goto continue_b18;
            if (!(1.0f >= v20)) goto continue_b18;
            v21 = as_f32(local_e0);
            if (v21 >= 0.0f && 1.0f >= v21) {
                v8 = (uint64_t)&local_dc;
                return (v8 & 0xffffffffffffff00) | 1;
            }
        continue_b18:
            v22 = v17 + 1;
            v15 = v17;
            v17 = v22;
            v18 = v18 + 16;
        } while (v1 != v17);
        v12 = *(uint64_u *)&local_d8[48];
        v13 = v12 + 1;
    } while (v13 != *(uint64_u *)&local_d8[24]);
    return 0;
}
