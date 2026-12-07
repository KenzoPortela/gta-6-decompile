#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14192df70.h"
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
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14192df70(struct s_14192df70_0 *a1, void *a2)
{
    uint32_t v1, v8, v14, v20, v22, v23, v24, v25, v26, v27, v29, v33, v34, v35, v37, v38, v39, v40, v44;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v16, v30, v36, v42, v43;
    void *v9, *v11, *v12, *v13, *v15, *v17, *v18, *v19;
    struct s_14192df70_35 *v21;
    bool v28, v41;
    struct s_14192df70_36 *v31;
    uint128_t v32;
    uint64_t local_48;
    uint32_t local_3c;

    if ((uint8_t)sub_1413a4ce0(a1) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) != 0) {
        v1 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)v1 <= -1) {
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
                sub_140bccb60(v4, a2, 4);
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
                sub_144d9dab0(v11);
                v13 = (void *)a1 + 4;
                *(uint32_u *)v13 = 0;
                return;
            }
        }
        v14 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = (void *)*(uint64_t __seg_gs *)0x58;
        v16 = *(uint64_u *)v15 + 5208;
        v17 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v16 << 3)) + 136);
        sub_140004b40(v17);
        if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v18 = (void *)*(uint64_t __seg_gs *)0x58;
            v19 = *(ptr_u *)(*(uint64_u *)v18 + 5232);
            if (*(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v19 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        }
        sub_140c18c80(v19 + 5512, v14, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v16 << 3)) + 129) & 1);
        sub_144d9dab0(v17);
        v13 = (void *)a1 + 4;
        *(uint32_u *)v13 = 0;
        return;
    }
L_b3:
    sub_1454bfed0(&local_3c, a1->f0x0_32);
    v20 = local_3c;
    if (v20 == 0) {
        v13 = (void *)a1 + 4;
        *(uint32_u *)v13 = 0;
        return;
    }
    v21 = (struct s_14192df70_35 *)sub_144f61f30(v20);
    if (v21 == NULL) {
        v13 = (void *)a1 + 4;
        *(uint32_u *)v13 = 0;
        return;
    }
    if (v21->f0x344_8 == 7) {
        v13 = (void *)a1 + 4;
        *(uint32_u *)v13 = 0;
        return;
    }
    for (;;) {
        if (*(uint32_u *)&g_14aad4524 == *(uint32_u *)&g_14aad4528) break;
        v22 = *(uint32_u *)&g_14aad4520;
        v23 = v22 - 1;
        do {
            v24 = *(uint32_u *)&g_14aad4524;
            v25 = v24 + 1;
            v26 = *(uint32_u *)(*(uint64_u *)&g_14aad4530 + ((uint64_t)(v24 & v23) << 2));
            if (v26 != v25) continue;
            v27 = atomic_cas32((uint64_t)&g_14aad4524, v24, v25);
            v28 = v24 == v27;
            v29 = v28 ? (uint64_t)v24 : (uint64_t)v27;
            if (v24 != v27) continue;
            v30 = v29 & v23;
            v31 = *(ptr_u *)(*(uint64_u *)&g_14aad4538 + (v30 << 3));
            *(uint32_u *)(*(uint64_u *)&g_14aad4530 + (v30 << 2)) = v24 + v22;
            sub_140d97560(v31);
            v32 = a1->f0x0_64;
            v31->f0x18_64 = v_shuffle32x4(v32, v32, 1, 0, 6, 7);
            v31->f0x20_16 = 261;
            v31->f0x10_64 = 0;
            v31->f0x0_64 = *(int32_u *)a2;
            v33 = *(uint32_u *)&g_14aad4540;
            if (*(uint32_u *)&g_14aad4548 - *(uint32_u *)&g_14aad4544 >= v33) {
                v13 = (void *)a1 + 4;
                *(uint32_u *)v13 = 0;
                return;
            }
            v34 = v33;
            do {
                v35 = v34 - 1;
                v36 = *(uint32_u *)&g_14aad4548;
                for (;;) {
                    v37 = *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)((uint32_t)v36 & v35) << 2));
                    if (v37 != (uint32_t)v36) {
                        v38 = *(uint32_u *)&g_14aad4548;
                        if (v37 < (uint32_t)v36) break;
                        v36 = v38;
                    } else {
                        v39 = v36 + 1;
                        v40 = atomic_cas32((uint64_t)&g_14aad4548, (uint32_t)v36, v39);
                        v41 = (uint32_t)v36 == v40;
                        v42 = v41 ? v36 : (uint64_t)v40;
                        if ((uint32_t)v36 == v40) {
                            v43 = (uint32_t)v42 & v35;
                            *(ptr_u *)(*(uint64_u *)&g_14aad4558 + (v43 << 3)) = v31;
                            *(uint32_u *)(*(uint64_u *)&g_14aad4550 + (v43 << 2)) = v39;
                            v13 = (void *)a1 + 4;
                            *(uint32_u *)v13 = 0;
                            return;
                        }
                        v36 = v42;
                    }
                }
                v44 = *(uint32_u *)&g_14aad4540;
                v34 = v44;
            } while (v38 - *(uint32_u *)&g_14aad4544 < v34);
            v13 = (void *)a1 + 4;
            *(uint32_u *)v13 = 0;
            return;
        } while (v25 <= v26);
    }
    __trap("bp");
}
