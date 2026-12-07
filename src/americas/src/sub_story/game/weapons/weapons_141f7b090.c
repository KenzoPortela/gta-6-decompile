#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141f7b090(struct s_141f7b090_0 *a1, void *a2)
{
    uint32_t v1, v8, v16, v22, v24, v25, v26, v27, v28, v29, v31, v36, v37, v38, v39, v41, v42, v43, v44,
        v47, v48;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v18, v32, v35, v40, v46;
    void *v9, *v11, *v12, *v14, *v17, *v19, *v20, *v21;
    struct s_141f7b090_35 *v13;
    uint8_t v15, v23;
    bool v30, v45;
    struct s_141f7b090_36 *v33;
    uint128_t v34;
    uint64_t local_48;
    uint32_t local_3c;

    if ((uint8_t)sub_1413a4ce0(a1) == 0) {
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
                    if ((*(uint8_t *)(v4 + 19) & 0x10) != 0) goto L_b3;
                    *(uint8_t *)(v4 + 18) = 5;
                    local_48 = v4;
                    v5 = *(uint64_u *)&g_14abce178;
                    if (((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1) {
                        v6 = *(uint64_u *)&g_14abce1e8;
                        v7 = (uint64_t)&local_48 - v6;
                        if (((v7 > 0xffffff) | ((uint64_t)&local_48 < v6)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                            v4 = local_48;
                        }
                    }
                    sub_140bccb60(v4, a2, 16);
                    v8 = a1->f0x4_32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v9 = (void *)*(uint64_t __seg_gs *)0x58;
                    v10 = *(uint64_u *)v9 + 5208;
                    v11 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v10 << 3)) + 136);
                    sub_140004b40(v11);
                    if (*(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v12 = *(ptr_u *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v12 = *(ptr_u *)v2;
                    }
                    sub_140c18c80(v12 + 5512, v8, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v10 << 3)) + 129) & 1);
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v11,   &v13);
                    v14 = (void *)a1 + 4;
                    v15 = 1;
                    *(uint32_u *)v14 = 0;
                    return v15;
                }
            }
            v16 = a1->f0x4_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = *(uint64_u *)v17 + 5208;
            v19 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v18 << 3)) + 136);
            sub_140004b40(v19);
            if (*(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v20 = (void *)*(uint64_t __seg_gs *)0x58;
                v21 = *(ptr_u *)(*(uint64_u *)v20 + 5232);
                if (*(uint8_t *)(*(uint64_u *)(v20 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v21 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
            }
            sub_140c18c80(v21 + 5512, v16, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v18 << 3)) + 129) & 1);
            sub_144d9dab0(v19);
            v14 = (void *)a1 + 4;
            v15 = 0;
            *(uint32_u *)v14 = 0;
            return v15;
        }
    L_b3:
        ((struct s_1454bfed0_16 * (*)(FD_ANYARGS))sub_1454bfed0)(&local_3c, a1->f0x0_32,   &v13);
        v22 = local_3c;
        if (v22 == 0) {
            v14 = (void *)a1 + 4;
            v15 = 1;
            *(uint32_u *)v14 = 0;
            return v15;
        }
        v13 = (struct s_141f7b090_35 *)sub_144f61f30(v22);
        if (v13 == NULL) {
            v14 = (void *)a1 + 4;
            v15 = 1;
            *(uint32_u *)v14 = 0;
            return v15;
        }
        v23 = v13->f0x344_8;
        if (v23 == 7) {
            v13 = (struct s_141f7b090_35 *)(((uint64_t)v13 & 0xffffffffffffff00) | v23);
            v14 = (void *)a1 + 4;
            v15 = 1;
            *(uint32_u *)v14 = 0;
            return v15;
        }
        for (;;) {
            if (*(uint32_u *)&g_14aad4524 == *(uint32_u *)&g_14aad4528) break;
            v24 = *(uint32_u *)&g_14aad4520;
            v25 = v24 - 1;
            do {
                v26 = *(uint32_u *)&g_14aad4524;
                v27 = v26 + 1;
                v28 = *(uint32_u *)(*(uint64_u *)&g_14aad4530 + ((uint64_t)(v26 & v25) << 2));
                if (v28 != v27) continue;
                v29 = atomic_cas32((uint64_t)&g_14aad4524, v26, v27);
                v30 = v26 == v29;
                v31 = v30 ? (uint64_t)v26 : (uint64_t)v29;
                if (v26 != v29) continue;
                v32 = v31 & v25;
                v33 = *(ptr_u *)(*(uint64_u *)&g_14aad4538 + (v32 << 3));
                *(uint32_u *)(*(uint64_u *)&g_14aad4530 + (v32 << 2)) = v26 + v24;
                sub_140d97560(v33);
                v34 = a1->f0x0_64;
                v33->f0x18_64 = v_shuffle32x4(v34, v34, 1, 0, 6, 7);
                v33->f0x20_16 = 517;
                v33->f0x10_64 = 0;
                v35 = *(uint64_u *)&g_14abce1e8;
                if ((((uint64_t)v33 - v35 > 0xffffff) | ((uint64_t)v33 < v35)) == 0) {
                    sub_1453c7fe0(v33, a2, 16);
                } else if (v33 != a2) {
                    *(uint128_u *)v33 = *(uint128_u *)a2;
                }
                v36 = *(uint32_u *)&g_14aad4548 - *(uint32_u *)&g_14aad4544;
                v37 = *(uint32_u *)&g_14aad4540;
                if (v36 >= v37) {
                    v13 = (struct s_141f7b090_35 *)(uint64_t)v36;
                    v14 = (void *)a1 + 4;
                    v15 = 1;
                    *(uint32_u *)v14 = 0;
                    return v15;
                }
                v38 = v37;
                do {
                    v39 = v38 - 1;
                    v40 = *(uint32_u *)&g_14aad4548;
                    for (;;) {
                        v41 = *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)((uint32_t)v40 & v39) << 2));
                        if (v41 != (uint32_t)v40) {
                            v42 = *(uint32_u *)&g_14aad4548;
                            if (v41 < (uint32_t)v40) break;
                            v40 = v42;
                        } else {
                            v43 = v40 + 1;
                            v44 = atomic_cas32((uint64_t)&g_14aad4548, (uint32_t)v40, v43);
                            v45 = (uint32_t)v40 == v44;
                            v46 = v45 ? v40 : (uint64_t)v44;
                            if ((uint32_t)v40 == v44) {
                                v13 = (struct s_141f7b090_35 *)(uint64_t)((uint32_t)v46 & v39);
                                *(ptr_u *)(*(uint64_u *)&g_14aad4558 + ((uint64_t)v13 << 3)) = v33;
                                *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)v13 << 2)) = v43;
                                v14 = (void *)a1 + 4;
                                v15 = 1;
                                *(uint32_u *)v14 = 0;
                                return v15;
                            }
                            v40 = v46;
                        }
                    }
                    v47 = v42 - *(uint32_u *)&g_14aad4544;
                    v48 = *(uint32_u *)&g_14aad4540;
                    v38 = v48;
                } while (v47 < v38);
                v13 = (struct s_141f7b090_35 *)(uint64_t)v47;
                v14 = (void *)a1 + 4;
                v15 = 1;
                *(uint32_u *)v14 = 0;
                return v15;
            } while (v27 <= v28);
        }
        __trap("bp");
    }
    return 0;
}
