#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fba640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141fba640(struct s_141fba640_0 *a1, void *a2)
{
    struct s_1454bfed0_16 *v1;
    uint32_t v2, v9, v15, v21, v23, v24, v25, v26, v27, v28, v30, v34, v35, v36, v37, v39, v40, v41, v42,
        v45, v46;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v17, v31, v38, v44;
    void *v10, *v12, *v13, *v14, *v16, *v18, *v19, *v20;
    uint8_t v22;
    bool v29, v43;
    struct s_141fba640_36 *v32;
    uint128_t v33;
    uint64_t local_48;
    uint32_t local_3c;

    v1 = (struct s_1454bfed0_16 *)sub_1413a4ce0(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0) {
        v2 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)v2 <= -1) {
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            v4 = *(uint64_u *)v3 + ((v2 & 0xf) << 6);
            v5 = *(uint64_u *)(*(uint64_u *)(v4 + 5520) + ((v2 >> 4) & 0xffff) * *(uint32_u *)(v4 + 5532)) & 0xffffffffffffff;
            if (v5 != 0) {
                if ((*(uint8_t *)(v5 + 19) & 0x10) != 0) goto L_b3;
                *(uint8_t *)(v5 + 18) = 5;
                local_48 = v5;
                v6 = *(uint64_u *)&g_14abce178;
                if (((v6 + 0x1fffff >= v5) & (v6 <= v5)) == 1) {
                    v7 = *(uint64_u *)&g_14abce1e8;
                    v8 = (uint64_t)&local_48 - v7;
                    if (((v8 > 0xffffff) | ((uint64_t)&local_48 < v7)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                        v5 = local_48;
                    }
                }
                sub_140bccb60(v5, a2, 1);
                v9 = a1->f0x4_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v10 = (void *)*(uint64_t __seg_gs *)0x58;
                v11 = *(uint64_u *)v10 + 5208;
                v12 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v11 << 3)) + 136);
                sub_140004b40(v12);
                if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)v3;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v13 = *(ptr_u *)v3;
                }
                sub_140c18c80(v13 + 5512, v9, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v11 << 3)) + 129) & 1);
                v1 = (struct s_1454bfed0_16 *)sub_144d9dab0(v12);
                v14 = (void *)a1 + 4;
                *(uint32_u *)v14 = 0;
                return (uint64_t)v1;
            }
        }
        v15 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = (void *)*(uint64_t __seg_gs *)0x58;
        v17 = *(uint64_u *)v16 + 5208;
        v18 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v17 << 3)) + 136);
        sub_140004b40(v18);
        if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = (void *)*(uint64_t __seg_gs *)0x58;
            v20 = *(ptr_u *)(*(uint64_u *)v19 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v20 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        sub_140c18c80(v20 + 5512, v15, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v17 << 3)) + 129) & 1);
        v1 = (struct s_1454bfed0_16 *)sub_144d9dab0(v18);
        v14 = (void *)a1 + 4;
        *(uint32_u *)v14 = 0;
        return (uint64_t)v1;
    }
L_b3:
    v1 = (struct s_1454bfed0_16 *)sub_1454bfed0(&local_3c, a1->f0x0_32);
    v21 = local_3c;
    if (v21 == 0) {
        v14 = (void *)a1 + 4;
        *(uint32_u *)v14 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_1454bfed0_16 *)sub_144f61f30(v21);
    if (v1 == NULL) {
        v14 = (void *)a1 + 4;
        *(uint32_u *)v14 = 0;
        return (uint64_t)v1;
    }
    v22 = *(uint8_t *)((void *)v1 + 836);
    if (v22 == 7) {
        v1 = (struct s_1454bfed0_16 *)(((uint64_t)v1 & 0xffffffffffffff00) | v22);
        v14 = (void *)a1 + 4;
        *(uint32_u *)v14 = 0;
        return (uint64_t)v1;
    }
    for (;;) {
        if (*(uint32_u *)&g_14aad4524 == *(uint32_u *)&g_14aad4528) break;
        v23 = *(uint32_u *)&g_14aad4520;
        v24 = v23 - 1;
        do {
            v25 = *(uint32_u *)&g_14aad4524;
            v26 = v25 + 1;
            v27 = *(uint32_u *)(*(uint64_u *)&g_14aad4530 + ((uint64_t)(v25 & v24) << 2));
            if (v27 != v26) continue;
            v28 = atomic_cas32((uint64_t)&g_14aad4524, v25, v26);
            v29 = v25 == v28;
            v30 = v29 ? (uint64_t)v25 : (uint64_t)v28;
            if (v25 != v28) continue;
            v31 = v30 & v24;
            v32 = *(ptr_u *)(*(uint64_u *)&g_14aad4538 + (v31 << 3));
            *(uint32_u *)(*(uint64_u *)&g_14aad4530 + (v31 << 2)) = v25 + v23;
            sub_140d97560(v32);
            v33 = a1->f0x0_64;
            v32->f0x18_64 = v_shuffle32x4(v33, v33, 1, 0, 6, 7);
            v32->f0x20_16 = 261;
            v32->f0x10_64 = 0;
            v32->f0x0_64 = *(uint8_t *)a2;
            v34 = *(uint32_u *)&g_14aad4548 - *(uint32_u *)&g_14aad4544;
            v35 = *(uint32_u *)&g_14aad4540;
            if (v34 >= v35) {
                v1 = (struct s_1454bfed0_16 *)(uint64_t)v34;
                v14 = (void *)a1 + 4;
                *(uint32_u *)v14 = 0;
                return (uint64_t)v1;
            }
            v36 = v35;
            do {
                v37 = v36 - 1;
                v38 = *(uint32_u *)&g_14aad4548;
                for (;;) {
                    v39 = *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)((uint32_t)v38 & v37) << 2));
                    if (v39 != (uint32_t)v38) {
                        v40 = *(uint32_u *)&g_14aad4548;
                        if (v39 < (uint32_t)v38) break;
                        v38 = v40;
                    } else {
                        v41 = v38 + 1;
                        v42 = atomic_cas32((uint64_t)&g_14aad4548, (uint32_t)v38, v41);
                        v43 = (uint32_t)v38 == v42;
                        v44 = v43 ? v38 : (uint64_t)v42;
                        if ((uint32_t)v38 == v42) {
                            v1 = (struct s_1454bfed0_16 *)(uint64_t)((uint32_t)v44 & v37);
                            *(ptr_u *)(*(uint64_u *)&g_14aad4558 + ((uint64_t)v1 << 3)) = v32;
                            *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)v1 << 2)) = v41;
                            v14 = (void *)a1 + 4;
                            *(uint32_u *)v14 = 0;
                            return (uint64_t)v1;
                        }
                        v38 = v44;
                    }
                }
                v45 = v40 - *(uint32_u *)&g_14aad4544;
                v46 = *(uint32_u *)&g_14aad4540;
                v36 = v46;
            } while (v45 < v36);
            v1 = (struct s_1454bfed0_16 *)(uint64_t)v45;
            v14 = (void *)a1 + 4;
            *(uint32_u *)v14 = 0;
            return (uint64_t)v1;
        } while (v26 <= v27);
    }
    __trap("bp");
}
