#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144889880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/animation/animation_1431597d0.h"
#include "americas/src/sub_story/game/task/ai_143c43b50.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/animation/animation_145baa760.h"

int32_t sub_144889880(struct s_144889880_0 *a1, struct s_144889880_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v6, v7;
    uint128_t v2, v3;
    struct s_144889880_32 *v4;
    float v5;
    uint8_t local_88[64];

    v1 = a6;
    *(uint8_t *)v1 = 0;
    if ((uint8_t)sub_143c43b50(a2->f0x30c_32, a2->f0x310_64, a1, a1) == 0) {
        if ((a2->f0x68_8 & 1) != 0) {
            v2 = sub_1450fe0a0(a1->f0x48_64);
            v3 = a1->f0x58_32;
        } else {
            v4 = (struct s_144889880_32 *)sub_140c3a620(a2, a1->f0x84_32);
            if (v4 == NULL) {
                return 0;
            }
            v5 = v4->f0x8_f32;
            if (!(v5 >= 0.0f) || !(v4->f0xc_f32 >= 0.0f)) {
                return 0;
            }
            v2 = sub_1450fe0a0(a1->f0x48_64);
            v3 = (uint128_t)as_u32(v5);
        }
        v6 = sub_1450fe2d0(insert128(v3, as_u64((double)as_f32((uint32_t)v3)), 0, 64), (double)as_f32((uint32_t)v2));
        if ((uint32_t)v6 == -1) {
            return 0;
        }
        *(uint8_t *)v1 = 1;
        if ((uint8_t)sub_1431597d0(a2->f0x2f4_32, a2->f0x2f8_64, (uint32_t)v6) != 0 || (uint8_t)a3 != 0) {
            v7 = a5;
            *(uint64_u *)local_88 = 0;
            *(uint32_u *)&local_88[8] = 0;
            *(uint64_u *)&local_88[32] = 0;
            *(uint32_u *)&local_88[40] = 0;
            *(uint32_u *)&local_88[48] = 0;
            *(uint64_u *)&local_88[56] = 0;
            *(uint64_u *)&local_88[16] = v7;
            *(uint32_u *)&local_88[24] = a4;
            if ((uint8_t)sub_145baa760((void *)a2 + 768, (uint32_t)v6, a1, a1, local_88) == 0) {
                return 0;
            }
            v1 = 0;
        }
    } else {
        *(uint8_t *)v1 = 1;
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

uint64_t sub_1448899d0(struct s_1448899e0_0 *a1, uint64_t a2, struct s_1448899e0_1 *a3, struct s_1448899e0_3 *a4)
{
    return sub_1448899e0(a1, a3, 0, a4);
}

uint64_t sub_1448899e0(struct s_1448899e0_0 *a1, struct s_1448899e0_1 *a2, uint32_t a3, struct s_1448899e0_3 *a4)
{
    uint32_t v1, v5, v11, v13;
    struct s_1448899e0_32 *v2, *v14;
    uint8_t v3;
    struct s_1448899e0_33 *v4;
    uint64_t v6, v7, v8, v10, v17, v18, v19;
    void *v9, *v12;
    struct s_144889880_1 *v15;
    struct s_1448899e0_34 *v16;
    uint8_t local_45;
    uint32_t local_44;
    uint64_t local_40;

    v1 = a2->f0x4_32;
    v2 = (struct s_1448899e0_32 *)a1->f0x48_64;
    v3 = 1;
    if (v1 != 0) {
        v4 = (struct s_1448899e0_33 *)v2->f0x8_64;
        v5 = v4->f0xf4_32;
        if (v5 != 0) {
            v6 = v4->f0xf8_64;
            v7 = (uint64_t)v5 << 6;
            do {
                if (*(uint32_u *)v6 != v1) goto continue_144889a2c;
                v8 = v6 + 56;
                v9 = *(ptr_u *)v8;
                if (v9 != NULL) {
                    v10 = VCALL(v9, 3)(v9, v4);
                    if ((uint32_t)v10 == 1) {
                        v11 = a3;
                        goto L_b12;
                    }
                    v12 = *(ptr_u *)v8;
                    v13 = *(uint32_u *)(VCALL(v12, 5)(v12)   + 104);
                    if (v13 == *(uint32_u *)(*(uint64_u *)&g_146de96b8 + 104)) {
                        return v13;
                    }
                    v2 = (struct s_1448899e0_32 *)a1->f0x48_64;
                }
                v3 = 0;
                goto L_b6;
            continue_144889a2c:
                v6 = v6 + 64;
                v7 = v7 - 64;
            } while (v7 != 0);
        }
    }
    v6 = 0;
L_b6:
    v10 = sub_140c647e0(v2->f0x8_64, v2->f0x80_64, a3);
    if ((uint8_t)v10 != 0) {
        return v10;
    }
    sub_1403b65a0((void *)v2 + 144, &local_44, a2->f0x4_32);
    v14 = (struct s_1448899e0_32 *)a1->f0x48_64;
    v10 = sub_14023e330(v14->f0x93c_32, v14->f0x940_64, &local_40, local_44, 0, 1, 0, 0);
    v15 = (struct s_144889880_1 *)local_40;
    if (v15 == NULL) {
        return v10;
    }
    local_45 = 0;
    v16 = (struct s_1448899e0_34 *)a4->f0x8_64;
    v10 = sub_144889880(a1, v15, ((uint64_t)&local_40 & 0xffffffffffffff00) | a4->f0x1_8, v16->f0x4_32, v16->f0x8_64, &local_45);
    a4->f0x0_8 = a4->f0x0_8 | (uint8_t)v10;
    if ((v3 | local_45) != 0) {
        return v10;
    }
    v11 = a3 + 1;
L_b12:
    v17 = v6 + 12;
    if (*(uint32_u *)v17 == 0) {
        return v10;
    }
    v18 = 0;
    v19 = 0;
    for (;;) {
        sub_1448899e0(a1, *(uint64_u *)(v6 + 16) + v18, v11, a4);
        v10 = *(uint32_u *)v17;
        v19 = v19 + 1;
        if (v19 >= v10) {
            return v10;
        }
        v18 = v18 + 64;
    }
}
