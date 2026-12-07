#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4bd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6910.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f96b90(void)
{
    uint32_t v1, v2, v4, v9, v19, v20, v29, v30, v38, v50;
    uint64_t v3, v6, v14, v16, v17, v22, v23, v24, v45, v48, v51, v53, v54;
    void *v5, *v26, *v31, *v35, *v39, *v43, *v52, *v56;
    struct s_144f96b90_33 *v7, *v8;
    struct s_141a1fce0_0 *v10;
    struct s_144f96b90_45 *v11;
    struct s_144f96b90_34 *v12;
    struct s_144f96b90_35 *v13;
    struct s_144f96b90_47 *v15;
    struct s_1452206a0_0 *v18;
    struct s_144f96b90_38 *v21;
    int32_t v25, v37, v42, v49;
    int64_t v27, v34, v36, v40, v44;
    struct s_144f96b90_40 *v28;
    struct s_144f96b90_48 *v32, *v33;
    struct s_144f96b90_41 *v41;
    struct s_144f96b90_42 *v46, *v47;
    struct s_144f96b90_43 *v55;
    struct s_144f96b90_44 *v57;
    uint32_t local_244;
    uint8_t local_240[16];
    uint8_t local_230[16];
    uint8_t local_210[31];
    uint8_t local_1f1[89];
    uint8_t local_170[31];
    uint8_t local_151[89];
    uint8_t local_d0[16];
    uint8_t local_b1[89];

    v1 = *(uint32_u *)&g_147658368;
    v2 = *(uint32_u *)&g_147658370;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)&g_147658360;
            v6 = v3 << 3;
            v7 = ((struct s_144f96b90_33 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_144f96b90_33 *)v7->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = *(ptr_u *)&g_147658360;
        continue_b5:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    v9 = *(uint32_u *)&g_14ab73090;
    *(uint32_u *)&g_147658370 = 0;
    if (v9 != 0) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_d0))->ctor_30();
        v10 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568288));
        if (v10 != NULL) {
            v11 = (struct s_144f96b90_45 *)sub_141a1fce0(v10, v9);
            if (v11 != NULL && v11->f0x19_8 == 1) {
                sub_14505b690(((struct class_1465eac40 *)(local_d0)), ((void *)(v11->f0x10_64)));
                sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_d0[8] + 68), local_170);
                sub_1425e6910(local_170);
            }
        }
    } else {
        v12 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v12 != NULL) {
            v13 = (struct s_144f96b90_35 *)sub_1450ab0f0(v12->f0x9c_32);
            if (v13 != NULL) {
                v14 = v13->f0x18_64;
                if (v14 != 0) {
                    *(uint32_u *)local_240 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)&local_240[4] = 0xffffffff;
                        if (v15->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint32_u *)&local_240[4] = 0xffffffff;
                    }
                    *(uint64_u *)&local_240[8] = 0xffffffff;
                    sub_144f97310(((struct s_1400fb0d0_1 *)(local_210)), v14, ((struct s_141322e40_0 *)(local_240)), 0);
                    sub_1400fb230(((struct s_1400fb230_0 *)(local_210)), ((struct s_1400fb230_1 *)(local_170)));
                    sub_1400fb340(((struct s_1400fb340_0 *)(local_170)), ((struct s_1400fb230_1 *)(local_d0)));
                    v16 = *(uint64_u *)&local_151[81];
                    if (v16 != 0) {
                        ((fn_t)v16)((uint64_t)local_151 & 0xfffffffffffffff0);
                    }
                    v17 = *(uint64_u *)&local_1f1[81];
                    if (v17 != 0) {
                        ((fn_t)v17)((uint64_t)local_1f1 & 0xfffffffffffffff0);
                    }
                    sub_1400fb180(((struct s_1400fb180_0 *)(local_d0)), ((struct s_1400fb0d0_1 *)(local_170)));
                    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_d0)), ((struct s_1400fb0d0_1 *)(local_210)));
                    for (;;) {
                        if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_170)), ((struct s_144f971b0_0 *)(local_210))) == 0) break;
                        v18 = (struct s_1452206a0_0 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_170)));
                        ((struct class_146300e48 *)((struct class_146300e48 *)local_230))->ctor_30();
                        if ((uint8_t)sub_1452206a0(v18, ((struct s_140050480_35 *)(local_230))) == 0) goto continue_b20;
                        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_230[8] + 68), &local_244);
                        v19 = *(uint32_u *)&g_147658368;
                        if (v19 != 0) {
                            v20 = local_244;
                            v21 = ((struct s_144f96b90_38 *)(*(ptr_u *)(*(uint64_u *)&g_147658360 + ((uint64_t)(v20 % v19) << 3))));
                            for (; v21 != NULL; v21 = ((struct s_144f96b90_38 *)(v21->f0x8_64))) {
                                if (v20 == v21->f0x0_32) goto continue_b20;
                            }
                        }
                        *(uint8_t *)(((char *)(sub_1400fb5b0(((struct s_1400fb5b0_0 *)(&g_147658360)), &local_244))) + 4) = 1;
                    continue_b20:
                        sub_144f97160(((struct s_1400fb0d0_1 *)(local_170)));
                    }
                    v22 = *(uint64_u *)&local_1f1[81];
                    if (v22 != 0) {
                        ((fn_t)v22)((uint64_t)local_1f1 & 0xfffffffffffffff0);
                    }
                    v23 = *(uint64_u *)&local_151[81];
                    if (v23 != 0) {
                        ((fn_t)v23)((uint64_t)local_151 & 0xfffffffffffffff0);
                    }
                    v24 = *(uint64_u *)&local_b1[81];
                    if (v24 != 0) {
                        ((fn_t)v24)((uint64_t)local_b1 & 0xfffffffffffffff0);
                    }
                }
            }
        }
    }
    v25 = *(uint32_u *)&g_147658368;
    if (v25 >= 1) {
        v26 = *(ptr_u *)&g_147658360;
        v27 = 0;
        do {
            v28 = ((struct s_144f96b90_40 *)(*(ptr_u *)(((char *)(v26)) + (v27 << 3))));
            if (v28 == NULL) goto continue_144f96e25;
            for (;;) {
                if ((uint8_t)sub_1400fb430(v28->f0x0_32) == 0) {
                    if ((uint8_t)sub_1407a6f40(v28->f0x0_32) == 0) {
                        sub_141d4bd50(v28->f0x0_32, 0);
                    }
                }
                v29 = *(uint32_u *)&g_147658380;
                if (v29 != 0) {
                    v30 = v28->f0x0_32;
                    v31 = (void *)(*(uint64_u *)&g_147658378 + ((uint64_t)(v30 % v29) << 3));
                    v32 = ((struct s_144f96b90_48 *)(*(ptr_u *)v31));
                    if (v32 != NULL) {
                        if (v30 != v32->f0x0_32) {
                            for (;;) {
                                v33 = (struct s_144f96b90_48 *)v32->f0x8_64;
                                if (v33 == NULL) goto L_b75;
                                if (v30 == v33->f0x0_32) {
                                    v31 = ((char *)((void *)v32)) + 8;
                                    v32 = v33;
                                    break;
                                }
                                v32 = v33;
                            }
                        }
                        *(uint64_u *)v31 = v32->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 16);
                        *(uint32_u *)&g_147658388 = *(uint32_u *)&g_147658388 - 1;
                    }
                }
            L_b75:
                v28 = (struct s_144f96b90_40 *)v28->f0x8_64;
                if (v28 != NULL) continue;
                v34 = *(int32_u *)&g_147658368;
                v35 = *(ptr_u *)&g_147658360;
                v36 = (int32_t)v27;
                for (;;) {
                    v27 = v36 + 1;
                    if (v27 >= v34) goto break_b37;
                    v28 = ((struct s_144f96b90_40 *)(*(ptr_u *)(((char *)(v35)) + (v36 << 3) + 8)));
                    if (v28 != NULL) break;
                    v36 = v27;
                }
            }
        continue_144f96e25:
            v27 = v27 + 1;
        } while (v25 != v27);
    }
break_b37:
    v37 = *(uint32_u *)&g_147658380;
    if (v37 < 1) {
        v38 = v37;
    } else {
        v39 = *(ptr_u *)&g_147658378;
        v40 = 0;
        for (;;) {
            v41 = ((struct s_144f96b90_41 *)(*(ptr_u *)(((char *)(v39)) + (v40 << 3))));
            if (v41 == NULL) goto continue_144f96e4f;
            for (;;) {
                sub_142910960(v41->f0x0_32, 0);
                v41 = (struct s_144f96b90_41 *)v41->f0x8_64;
                if (v41 != NULL) continue;
                v42 = *(uint32_u *)&g_147658380;
                v43 = *(ptr_u *)&g_147658378;
                v44 = (int32_t)v40;
                for (;;) {
                    v40 = v44 + 1;
                    if (v40 >= v42) {
                        v38 = v42;
                        goto break_b41;
                    }
                    v41 = ((struct s_144f96b90_41 *)(*(ptr_u *)(((char *)(v43)) + (v44 << 3) + 8)));
                    if (v41 != NULL) break;
                    v44 = v40;
                }
            }
        continue_144f96e4f:
            v40 = v40 + 1;
            if (v37 == v40) {
                v38 = v37;
                break;
            }
        }
    }
break_b41:
    if (v38 != 0) {
        v45 = 0;
        do {
            v46 = ((struct s_144f96b90_42 *)(*(ptr_u *)(*(uint64_u *)&g_147658378 + (v45 << 3))));
            if (v46 == NULL) goto continue_b47;
            do {
                v47 = (struct s_144f96b90_42 *)v46->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 16);
                v46 = v47;
            } while (v46 != NULL);
            v38 = *(uint32_u *)&g_147658380;
        continue_b47:
            v45 = v45 + 1;
        } while (v45 < v38);
    }
    v48 = *(uint64_u *)&g_147658378;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    v49 = *(uint32_u *)&g_147658368;
    v50 = *(uint32_u *)&g_147658370;
    *(uint32_u *)&g_147658380 = v49;
    *(uint32_u *)&g_147658388 = v50;
    *(uint32_u *)&g_147658384 = 0;
    v51 = sub_144f97130(v49 > -1 ? (int64_t)v49 << 3 : -1);
    *(uint64_u *)&g_147658378 = v51;
    if (v49 == 0) {
        *(uint8_t *)&g_14765838f = 0;
        return;
    }
    v52 = *(ptr_u *)&g_147658360;
    v53 = 0;
    do {
        v54 = v53 << 3;
        v55 = ((struct s_144f96b90_43 *)(*(ptr_u *)(((char *)(v52)) + v54)));
        v56 = (void *)(v51 + v54);
        *(uint64_u *)v56 = 0;
        if (v55 == NULL) goto continue_b57;
        do {
            v57 = (struct s_144f96b90_44 *)sub_144f97130(16);
            if (v57 != NULL) {
                v57->f0x0_32 = v55->f0x0_32;
                v57->f0x4_8 = v55->f0x4_8;
                v57->f0x8_64 = 0;
            }
            *(ptr_u *)v56 = v57;
            v55 = (struct s_144f96b90_43 *)v55->f0x8_64;
            v56 = ((char *)((void *)v57)) + 8;
        } while (v55 != NULL);
    continue_b57:
        v53 = v53 + 1;
    } while (v53 != (uint32_t)v49);
    *(uint8_t *)&g_14765838f = 0;
    return;
}
