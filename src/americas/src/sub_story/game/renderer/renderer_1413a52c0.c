#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1413a52c0(struct s_1413a52c0_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v11, v17, v18, v19, v20, v21, v22, v24, v28, v29, v30, v32, v33, v34, v35, v38;
    uint64_t v2, v3, v4, v7, v13, v25, v31, v37;
    void *v6, *v8, *v9, *v10, *v12, *v14, *v15, *v16;
    bool v23, v36;
    struct s_1413a52c0_40 *v26;
    uint128_t v27;

    if (a1->f0x8_8 != 0) {
        return;
    }
    a1->f0x8_8 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0) {
        v1 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)v1 < 0) {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            v3 = *(uint64_u *)v2 + ((v1 & 0xf) << 6);
            v4 = *(uint64_u *)(*(uint64_u *)(v3 + 5520) + ((v1 >> 4) & 0xffff) * *(uint32_u *)(v3 + 5532)) & 0xffffffffffffff;
            if (v4 != 0) {
                if ((*(uint8_t *)(v4 + 19) & 0x10) != 0) goto L_b17;
                *(uint8_t *)(v4 + 18) = a2;
                v5 = a1->f0x4_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v6 = (void *)*(uint64_t __seg_gs *)0x58;
                v7 = *(uint64_u *)v6 + 5208;
                v8 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v7 << 3)) + 136);
                sub_140004b40(v8);
                if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v9 = *(ptr_u *)v2;
                }
                sub_140c18c80(v9 + 5512, v5, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v7 << 3)) + 129) & 1);
                sub_144d9dab0(v8);
                v10 = (void *)a1 + 4;
                *(uint32_u *)v10 = 0;
                return;
            }
        }
        v11 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = *(uint64_u *)v12 + 5208;
        v14 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v13 << 3)) + 136);
        sub_140004b40(v14);
        if (*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = (void *)*(uint64_t __seg_gs *)0x58;
            v16 = *(ptr_u *)(*(uint64_u *)v15 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v16 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        sub_140c18c80(v16 + 5512, v11, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v13 << 3)) + 129) & 1);
        sub_144d9dab0(v14);
        v10 = (void *)a1 + 4;
        *(uint32_u *)v10 = 0;
        return;
    }
    for (;;) {
    L_b17:
        if (*(uint32_u *)&g_14aad4524 == *(uint32_u *)&g_14aad4528) break;
        v17 = *(uint32_u *)&g_14aad4520;
        v18 = v17 - 1;
        do {
            v19 = *(uint32_u *)&g_14aad4524;
            v20 = v19 + 1;
            v21 = *(uint32_u *)(*(uint64_u *)&g_14aad4530 + ((uint64_t)(v19 & v18) << 2));
            if (v21 != v20) continue;
            v22 = atomic_cas32((uint64_t)&g_14aad4524, v19, v20);
            v23 = v19 == v22;
            v24 = v23 ? (uint64_t)v19 : (uint64_t)v22;
            if (!v23) continue;
            v25 = v24 & v18;
            v26 = *(ptr_u *)(*(uint64_u *)&g_14aad4538 + (v25 << 3));
            *(uint32_u *)(*(uint64_u *)&g_14aad4530 + (v25 << 2)) = v19 + v17;
            sub_140d97560(v26);
            v27 = a1->f0x0_64;
            v26->f0x18_64 = v_shuffle32x4(v27, v27, 1, 0, 6, 7);
            v26->f0x21_8 = 0;
            v26->f0x20_8 = a2;
            v28 = *(uint32_u *)&g_14aad4540;
            if (*(uint32_u *)&g_14aad4548 - *(uint32_u *)&g_14aad4544 >= v28) {
                v10 = (void *)a1 + 4;
                *(uint32_u *)v10 = 0;
                return;
            }
            v29 = v28;
            do {
                v30 = v29 - 1;
                v31 = *(uint32_u *)&g_14aad4548;
                for (;;) {
                    v32 = *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)((uint32_t)v31 & v30) << 2));
                    if (v32 != (uint32_t)v31) {
                        v33 = *(uint32_u *)&g_14aad4548;
                        if (v32 < (uint32_t)v31) break;
                        v31 = v33;
                    } else {
                        v34 = v31 + 1;
                        v35 = atomic_cas32((uint64_t)&g_14aad4548, (uint32_t)v31, v34);
                        v36 = (uint32_t)v31 == v35;
                        v31 = v36 ? v31 : (uint64_t)v35;
                        if (v36) {
                            v37 = (uint32_t)v31 & v30;
                            *(ptr_u *)(*(uint64_u *)&g_14aad4558 + (v37 << 3)) = v26;
                            *(uint32_u *)(*(uint64_u *)&g_14aad4550 + (v37 << 2)) = v34;
                            v10 = (void *)a1 + 4;
                            *(uint32_u *)v10 = 0;
                            return;
                        }
                    }
                }
                v38 = *(uint32_u *)&g_14aad4540;
                v29 = v38;
            } while (v33 - *(uint32_u *)&g_14aad4544 < v29);
            v10 = (void *)a1 + 4;
            *(uint32_u *)v10 = 0;
            return;
        } while (v20 <= v21);
    }
    __trap("bp");
}
