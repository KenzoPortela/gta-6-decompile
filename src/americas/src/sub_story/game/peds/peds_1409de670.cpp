#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142f1f0.h"
#include "americas/src/sub_story/game/network/network_141643b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e5f50.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145442e50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_145d5e930.h"

void sub_1409de670(void)
{
    uint64_t rsi;
    int32_t v1, v10, v44;
    int64_t v2, v13, v22, v24, v45;
    uint64_t v3, v9, v11, v15, v18, v30, v31, v37, v38, v39, v43, v46, v50, v54, v61, v62, v63, v65, v66,
        v69, v70, v71, v75, v76, v90;
    uint32_t v4, v5, v6, v14, v16, v17, v21, v26, v29, v34, v42, v48, v49, v53, v64, v67, v73, v78, v83,
        v84, v85, v86, v87, v88, v89;
    void *v7, *v8, *v20, *v40, *v47, *v52, *v56, *v60, *v68, *v74, *v77, *v91, *v92;
    uint8_t v12, v27, v28, v35, v36, v80, v82;
    struct s_1409de670_34 *v19;
    struct s_1409de670_35 *v23;
    uint16_t v25, v33, v59;
    struct s_1409de670_36 *v32;
    struct s_145442e50_1 *v41;
    struct s_1409de670_38 *v51, *v55;
    struct s_145442e50_2 *v57;
    struct s_1409de670_39 *v58;
    struct s_1409de670_41 *v72;
    struct s_1409de670_42 *v79;
    struct s_1409de670_50 *v81;
    uint8_t local_16b8[64];
    uint32_t local_1674;
    uint64_t local_1670;
    uint8_t local_1664[44];
    uint64_t local_1638;
    uint8_t local_162c[12];

    __chkstk();
    if (__builtin_expect(!!(*(int32_u *)&g_14a172c10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a172c10);
        if (*(uint32_u *)&g_14a172c10 == -1) {
            *(uint64_u *)&g_14a172c08 = 0x7ffffffffffff;
            sub_1455db934(&g_14a172c10);
        }
    }
    v1 = *(uint32_u *)&g_14a172bec - 1;
    if (v1 >= 0) {
        rsi = ((uint64_t)(uint32_t)v1 << 4) | 0xc;
        v2 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v3 = *(uint64_u *)&g_14a172bf0 + rsi;
            if (*(uint8_t *)v3 != 1) goto continue_b4;
            v4 = *(uint32_u *)(v3 - 8);
            if (v4 != 0) {
                if ((uint8_t)sub_1409df140(v4) == 0) goto continue_b4;
            }
            v5 = *(uint32_u *)&g_14a172bec;
            if ((uint32_t)v2 == v5) {
                v6 = v2;
            } else {
                v7 = *(ptr_u *)&g_14a172bf0;
                v8 = ((char *)(v7)) + ((uint64_t)(v5 - 1) << 4);
                v9 = (uint64_t)v7 + rsi;
                *(uint64_u *)(v9 - 12) = *(uint64_u *)v8;
                *(uint32_u *)(v9 - 4) = *(uint32_u *)(((char *)(v8)) + 8);
                *(uint8_t *)v9 = *(uint8_t *)(((char *)(v8)) + 12);
                v6 = *(uint32_u *)&g_14a172bec;
            }
            *(uint32_u *)&g_14a172bec = v6 - 1;
        continue_b4:
            rsi = rsi - 16;
            if (__builtin_expect(!!(v2 > 1), 1)) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
        v10 = *(uint32_u *)&g_14a172bec - 1;
        if (__builtin_expect(!!(v10 >= 0), 0)) {
            v11 = *(uint64_u *)&g_14a172bf0;
            rsi = ((uint64_t)(uint32_t)v10 << 4) | 4;
            v12 = 0;
            v13 = (uint64_t)(uint32_t)v10 + 1;
            for (;;) {
                v14 = *(uint32_u *)(v11 + rsi);
                if (v14 == 0) goto continue_b8;
                v15 = sub_1409df140(v14);
                v11 = *(uint64_u *)&g_14a172bf0;
                if ((uint8_t)v15 != 0) {
                    *(uint32_u *)(v11 + rsi) = 0;
                }
                v12 = v12 | ((uint8_t)v15 ^ 1);
            continue_b8:
                rsi = rsi - 16;
                if (v13 > 1) {
                    v13 = v13 - 1;
                } else {
                    break;
                }
            }
            if ((v12 & 1) != 0) {
                return;
            }
        }
    }
    v16 = *(uint32_u *)&g_14a16bdd4;
    *(uint32_u *)&local_162c[4] = 700;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        v17 = 0;
    } else {
        v18 = 0;
        v17 = 0;
        for (;;) {
            v19 = ((struct s_140189130_33 *)(*(ptr_u *)(g_14a16bdd8 + (v18 << 3))));
            v20 = *(ptr_u *)&g_14a9e88c0;
            v21 = v19->f0x40_32;
            v22 = (uint64_t)v21 & 0xffff;
            if (v22 == 65535) {
                v23 = NULL;
            } else if ((uint32_t)v22 > 4799) {
                v23 = NULL;
            } else {
                v24 = *(uint64_u *)(((char *)(v20)) + (v22 << 3) + 3120);
                if (v24 == 0) {
                    v23 = NULL;
                } else {
                    v25 = *(uint16_u *)(v24 + 8);
                    v26 = v21 >> 16;
                    v27 = v25 != 0;
                    v28 = *(uint16_u *)(v24 + 72) != 0;
                    if (v26 >= v25) {
                        v23 = NULL;
                    } else if ((v27 | v28) == 0) {
                        v23 = NULL;
                    } else {
                        v23 = (struct s_1409de670_35 *)((uint64_t)v26 * 52 + *(uint64_u *)v24);
                    }
                }
            }
            v29 = v19->f0x44_32;
            v30 = (uint64_t)v29 & 0xffff;
            if (v30 == 0xffff) {
                v31 = 0;
            } else if ((uint32_t)v30 > 4799) {
                v31 = 0;
            } else {
                v32 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v20)) + (v30 << 3) + 3120)));
                if (v32 == NULL) {
                    v31 = 0;
                } else {
                    v33 = v32->f0x8_16;
                    v34 = v29 >> 16;
                    v35 = v33 != 0;
                    v36 = v32->f0x48_16 != 0;
                    if (v34 >= v33) {
                        v31 = 0;
                    } else if ((v35 | v36) == 0) {
                        v31 = 0;
                    } else {
                        v31 = (uint64_t)v34 * 52 + v32->f0x0_64;
                    }
                }
            }
            if (v23 == NULL || v23->f0x2c_8 <= 2 || v23->f0x2b_8 > 4) {
                if (v31 == 0 || *(uint8_t *)(v31 + 44) <= 2 || *(uint8_t *)(v31 + 43) >= 5) {
                    if (v17 == 0) {
                        v37 = 0;
                        *(ptr_u *)(local_16b8 + (v37 << 3) + 152) = v23;
                        v17 = v17 + 1;
                    } else {
                        v38 = v17;
                        v39 = 0;
                        for (;;) {
                            v40 = *(ptr_u *)&g_14a9e88c0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                *(ptr_u *)&local_16b8[56] = v40;
                                sub_1455db994();
                                v40 = *(ptr_u *)&local_16b8[56];
                            }
                            v41 = ((struct s_1409def80_0 *)(*(ptr_u *)(local_16b8 + (v39 << 3) + 152)));
                            local_1638 = *(uint64_u *)&g_14a172c08;
                            if ((uint8_t)sub_145442e50(v40, v41, v23, ((struct s_140005030_32 *)(&local_1638))) != 0) break;
                            v39 = v39 + 1;
                            if (v38 == v39) {
                                *(ptr_u *)(local_16b8 + (v38 << 3) + 152) = v23;
                                v17 = v17 + 1;
                                break;
                            }
                        }
                    }
                }
            }
            v18 = v18 + 1;
            if (v18 >= *(uint32_u *)&g_14a16bdd4) {
                rsi = (uint64_t)&local_1638;
                break;
            }
        }
    }
    v42 = *(uint32_u *)&g_14a172bec;
    v43 = v17;
    *(uint32_u *)&local_162c[8] = v17;
    *(uint64_u *)&local_16b8[56] = v43;
    v44 = v42 - 1;
    if (v44 >= 0) {
        *(uint64_u *)&local_1664[28] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v45 = (uint32_t)v44;
        v46 = 0;
        for (;;) {
            *(uint64_u *)&local_1664[20] = v45;
            for (;;) {
                if (__builtin_expect(!!(v17 == 0), 0)) {
                    v45 = *(uint64_u *)&local_1664[20];
                    break;
                }
                v47 = *(ptr_u *)&g_14a172bf0;
                *(uint64_u *)&local_1664[36] = v46;
                rsi = v45 << 4;
                v48 = *(uint32_u *)(((char *)(v47)) + rsi);
                v49 = v48 & 0xffff;
                if (__builtin_expect(!!(v49 == 0xffff), 0)) {
                    v50 = 0;
                    for (;;) {
                        v51 = ((struct s_140050480_35 *)(*(ptr_u *)(local_16b8 + (v50 << 3) + 152)));
                        if (v48 == v51->f0x14_32) {
                            v43 = *(uint64_u *)&local_16b8[56];
                            goto continue_b65;
                        }
                        v52 = *(ptr_u *)&g_14a9e88c0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        local_1670 = *(uint64_u *)&g_14a172c08;
                        if ((uint8_t)sub_145442e50(v52, ((struct s_1409def80_0 *)(v51)), 0, ((struct s_140005030_32 *)(&local_1670))) != 0) {
                            v43 = *(uint64_u *)&local_16b8[56];
                            *(uint32_u *)(*(uint64_u *)&g_14a172bf0 + rsi) = v51->f0x14_32;
                            goto continue_b65;
                        }
                        v50 = v50 + 1;
                        if (*(uint64_u *)&local_16b8[56] == v50) {
                            v43 = *(uint64_u *)&local_16b8[56];
                            goto break_b82;
                        }
                    }
                }
                v53 = v48 >> 16;
                v54 = 0;
                for (;;) {
                    v55 = ((struct s_140050480_35 *)(*(ptr_u *)(local_16b8 + (v54 << 3) + 152)));
                    if (v48 == v55->f0x14_32) goto continue_b65;
                    v56 = *(ptr_u *)&g_14a9e88c0;
                    if (v49 > 4799) {
                        v57 = NULL;
                    } else {
                        v58 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v56)) + ((uint64_t)v49 << 3) + 3120)));
                        if (v58 == NULL) {
                            v57 = NULL;
                        } else {
                            v59 = v58->f0x8_16;
                            if (((v58->f0x48_16 != 0) | (v59 != 0)) != 1) {
                                v57 = NULL;
                            } else if (v53 >= v59) {
                                v57 = NULL;
                            } else {
                                v57 = (struct s_145442e50_2 *)((uint64_t)v53 * 52 + v58->f0x0_64);
                            }
                        }
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        *(ptr_u *)&local_1664[12] = v56;
                        *(ptr_u *)&local_1664[4] = v57;
                        sub_1455db994();
                        v56 = *(ptr_u *)&local_1664[12];
                        v57 = ((struct s_1409de670_35 *)(*(ptr_u *)&local_1664[4]));
                    }
                    local_1670 = *(uint64_u *)&g_14a172c08;
                    if ((uint8_t)sub_145442e50(v56, ((struct s_1409def80_0 *)(v55)), v57, ((struct s_140005030_32 *)(&local_1670))) != 0) {
                        v43 = *(uint64_u *)&local_16b8[56];
                        *(uint32_u *)(*(uint64_u *)&g_14a172bf0 + rsi) = v55->f0x14_32;
                        goto continue_b65;
                    }
                    v43 = *(uint64_u *)&local_16b8[56];
                    v54 = v54 + 1;
                    if (v43 == v54) goto break_b82;
                }
            L_b83:
                if (*(uint32_u *)&g_14a172bec == 0) goto break_b67;
                v60 = *(ptr_u *)&g_14a172bf0;
                v61 = 0;
                v62 = 0;
                do {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    *(uint32_u *)local_1664 = *(uint32_u *)(((char *)(v60)) + v61 + 8);
                    v63 = sub_1409df1a0(*(uint32_u *)(*(uint64_u *)&g_14a172bf0 + v61), local_1664, 0, 1, 1, 1);
                    v60 = *(ptr_u *)&g_14a172bf0;
                    v62 = v62 + 1;
                    *(uint32_u *)(((char *)(v60)) + v61 + 4) = v63;
                    v64 = *(uint32_u *)&g_14a172bec;
                    v61 = v61 + 16;
                } while (v62 < v64);
                v43 = *(uint64_u *)&local_16b8[56];
                if (v64 == 0) {
                    rsi = (uint64_t)local_1664;
                    goto break_b67;
                }
                v65 = 0;
                v66 = 0;
                v67 = v64;
                do {
                    v68 = ((char *)(v60)) + v65;
                    if (*(uint8_t *)(((char *)(v68)) + 12) != 0) goto continue_b90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)*(uint64_u *)&local_1664[28] == 0) {
                        local_1674 = 0;
                    }
                    local_1674 = *(uint32_u *)(((char *)(v68)) + 8);
                    v69 = sub_1409df1a0(*(uint32_u *)(*(uint64_u *)&g_14a172bf0 + v65), &local_1674, 1, 1, 1, 1);
                    v60 = *(ptr_u *)&g_14a172bf0;
                    v43 = *(uint64_u *)&local_16b8[56];
                    *(uint32_u *)(((char *)(v60)) + v65 + 4) = v69;
                    v67 = *(uint32_u *)&g_14a172bec;
                continue_b90:
                    v66 = v66 + 1;
                    v65 = v65 + 16;
                } while (v66 < v67);
                rsi = (uint64_t)&local_1674;
                goto break_b67;
            continue_b65:
                v46 = *(uint64_u *)&local_1664[36];
                if (v45 <= 0) {
                    if (((uint8_t)v46 & 1) != 0) goto L_b83;
                    goto break_b67;
                }
                v45 = v45 - 1;
            }
        break_b82:
            v70 = v45 << 4;
            *(uint8_t *)(*(uint64_u *)&g_14a172bf0 + v70 + 12) = 1;
            if (v45 <= 0) goto L_b83;
            v45 = v45 - 1;
            v46 = (v70 & 0xffffffffffffff00) | 1;
        }
    }
break_b67:
    if (v17 == 0) {
        return;
    }
    v71 = 0;
    for (;;) {
        v72 = ((struct s_1409de670_41 *)(*(ptr_u *)(local_16b8 + (v71 << 3) + 152)));
        v73 = *(uint32_u *)&g_14a172bec;
        if (__builtin_expect(!!(v73 != 0), 0)) {
            v74 = *(ptr_u *)&g_14a172bf0;
            v75 = (uint64_t)v73 << 4;
            v76 = 0;
            do {
                v77 = ((char *)(v74)) + v76;
                if (*(uint8_t *)(((char *)(v77)) + 12) != 0) goto continue_b73;
                if (*(uint32_u *)v77 == v72->f0x14_32) {
                    v78 = rsi;
                    goto continue_b79;
                }
            continue_b73:
                v76 = v76 + 16;
            } while (v75 != v76);
        }
        v79 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v80 = v79->f0x8_8;
        if (v80 == 0) {
            sub_1455db994();
            v81 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v82 = v81->f0x8_8;
            v43 = *(uint64_u *)&local_16b8[56];
        } else {
            v82 = v80;
        }
        v83 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0 ? 0 : (uint32_t)rsi;
        v84 = v72->f0x2b_8 > 3 ? (uint32_t)256 : 0x1000000;
        if (v82 == 0) {
            sub_1455db994();
            v43 = *(uint64_u *)&local_16b8[56];
        }
        v85 = v84 | v83;
        if (__builtin_expect(!!((~v72->f0x30_32 & v85) == 0), 0)) {
            v78 = v85;
            goto continue_b79;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_162c = v85;
        v86 = (uint32_t)sub_1409df1a0(v72->f0x14_32, local_162c, 1, 1, 1, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v87 = v72->f0x14_32;
        v88 = *(uint32_u *)&g_14a172bec;
        if (__builtin_expect(!!(v88 == *(uint32_u *)&g_14a172be8), 0)) {
            v89 = v88 >> 1;
            ((void (*)(FD_ANYARGS))sub_1409df3a0)((v88 > 1 ? v89 : 1) + v88, (uint8_t)v89);
            v90 = *(uint32_u *)&g_14a172bec;
        } else {
            v90 = v88;
        }
        v91 = *(ptr_u *)&g_14a172bf0;
        v43 = *(uint64_u *)&local_16b8[56];
        *(uint32_u *)&g_14a172bec = v90 + 1;
        if (v91 == NULL) {
            v78 = v85;
            goto continue_b79;
        }
        v92 = ((char *)(v91)) + ((uint64_t)(uint32_t)v90 << 4);
        *(uint32_u *)v92 = v87;
        *(uint32_u *)(((char *)(v92)) + 4) = v86;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v43 = *(uint64_u *)&local_16b8[56];
        }
        *(uint32_u *)(((char *)(v92)) + 8) = v85;
        *(uint8_t *)(((char *)(v92)) + 12) = 0;
        v78 = v85;
    continue_b79:
        v71 = v71 + 1;
        if (v71 == v43) {
            return;
        }
        rsi = v78;
    }
}

int8_t sub_1409def80(struct s_1409def80_0 *a1, struct s_1409def80_1 *a2)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4, v5, v10;
    uint32_t v6, v7, v8, v9;
    uint8_t local_38[8];
    uint8_t local_30[8];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    if (a1->f0x2f_8 != a2->f0x2f_8) {
        v1 = 0;
    } else {
        if (a1->f0x2c_8 > 2 || a2->f0x2c_8 > 2) {
            return 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = a1->f0xc_64;
            v4 = *(uint64_u *)v2 + 5192;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
        } else {
            v3 = a1->f0xc_64;
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        }
        v5 = a2->f0xc_64;
        if (*(int32_u *)&g_148ef7c10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148ef7c10);
            if (*(uint32_u *)&g_148ef7c10 == -1) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v4 == 0) {
                    *(uint64_u *)&g_148ef7c08 = 0;
                }
                sub_1455db934(&g_148ef7c10);
            }
        }
        v6 = *(uint32_u *)&g_148ef7c08;
        if (*(uint8_t *)&g_148ef7c14 == 0) {
            v7 = v6 | 0xc000248;
            *(uint8_t *)&g_148ef7c14 = 1;
            *(uint32_u *)&g_148ef7c08 = v7;
            v8 = v7;
        } else {
            v8 = v6;
        }
        v9 = *(uint32_u *)&g_148ef7c0c;
        *(uint32_u *)local_38 = (uint32_t)v3 & v8;
        *(uint32_u *)local_30 = (uint32_t)v5 & v8;
        *(uint32_u *)&local_38[4] = (uint32_t)(v3 >> 32) & v9;
        *(uint32_u *)&local_30[4] = (uint32_t)(v5 >> 32) & v9;
        v10 = *(uint64_u *)local_38;
        v1 = v10 == *(uint64_u *)local_30;
    }
    return v1;
}

int32_t sub_1409df140(uint32_t a1)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_1409df140_32 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    v1 = *(uint16_u *)&g_14ab5ceb0;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)));
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab5cea8;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140096250_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5->f0x20_32 == a1) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)));
            return v2;
        }
    }
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v5->f0x1c_32 == 4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    return v2;
}

int32_t sub_1409df1a0(uint32_t a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct s_1409df1a0_33 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_1409df1a0_33 *)sub_144f97130(16);
    *(uint128_t *)v3 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3->f0x4_8 = a3;
    v3->f0x0_32 = *(uint32_u *)a2;
    v3->f0x8_32 = a1;
    v3->f0xc_8 = a4;
    v3->f0xe_8 = v2;
    v3->f0xd_8 = v1;
    return sub_1409df240(((uint64_t)(sub_141643b20)), ((uint64_t)(sub_14142f1f0)), v3);
}

int32_t sub_1409df240(uint64_t a1, uint64_t a2, void *a3)
{
    struct class_1464725d0 *v1;
    uint32_t v2;

    v1 = (struct class_1464725d0 *)sub_1409df280();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v1->f0x30_64 = a1;
        v1->f0x38_64 = 0;
        v1->f0x40_64 = a2;
        v1->f0x48_64 = (uint64_t)a3;
        v2 = v1->f0x20_32;
    }
    return v2;
}

struct class_1464725d0 *sub_1409df280(void)
{
    struct class_1464725d0 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    v1 = (struct class_1464725d0 *)sub_1409df2b0();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab5ce68)));
    return v1;
}

struct class_1464725d0 *sub_1409df2b0(void)
{
    struct class_1464725d0 *v1;
    uint16_t v2;
    uint64_t v3, v4, v6;
    void *v5, *v7, *v9;
    uint32_t v8;
    uint64_t local_18;

    v1 = (struct class_1464725d0 *)sub_144f97130(80);
    ((struct class_146472510 *)((struct class_146472510 *)v1))->ctor();
    v2 = *(uint16_u *)&g_14ab5ceb0;
    local_18 = (uint64_t)v1;
    v1->vt = ((struct class_1464725d0_vtbl *)((void *)&g_1464725d0));
    v1->f0x2c_8 = 3;
    *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    v1->f0x40_64 = 0;
    v1->f0x28_32 = 2;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_14ab5cea8;
        v6 = 0;
        while (*(int32_u *)(*(uint64_u *)(((char *)(v5)) + (v6 << 3)) + 40) >= 2) {
            v6 = v6 + 1;
            if (__builtin_expect(!!(v2 == v6), 1)) {
                v3 = v2;
                v4 = v2;
                goto L_b5;
            }
        }
        sub_1435ef450((uint32_t)v6, &local_18);
        v3 = *(uint16_u *)&g_14ab5ceb0;
        if (v6 != v3) goto L_b7;
        v4 = (uint32_t)v6;
    }
L_b5:
    if ((uint16_t)v3 == *(uint16_u *)&g_14ab5ceb2) {
        sub_145d5e930((uint32_t)(v4 + 16), v4);
        v3 = *(uint16_u *)&g_14ab5ceb0;
    }
    v7 = *(ptr_u *)&g_14ab5cea8;
    *(uint16_u *)&g_14ab5ceb0 = v3 + 1;
    *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v3 << 3)) = v1;
L_b7:
    v8 = *(uint32_u *)&g_14ab5cee0;
    v1->f0x20_32 = v8;
    v9 = (void *)(uint64_t)v1->vt;
    *(uint32_u *)&g_14ab5cee0 = v8 + 1;
    ((struct class_1464725d0_vtbl *)v9)->vf2(v1);
    return v1;
}

void sub_1409df3a0(uint32_t a1)
{
    uint64_t v1, v4, v5, v6;
    uint32_t v2;
    void *v3, *v7, *v8;

    v1 = sub_144d9c140(4, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_14a172bec;
    v3 = *(ptr_u *)&g_14a172bf0;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 4;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b7;
            v8 = ((char *)(v3)) + v6;
            *(uint64_u *)v7 = *(uint64_u *)v8;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)v5 == 0) {
                *(uint32_u *)(((char *)(v7)) + 8) = 0;
            }
            *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)(((char *)(v8)) + 8);
            *(uint8_t *)(((char *)(v7)) + 12) = *(uint8_t *)(((char *)(v8)) + 12);
        continue_b7:
            v6 = v6 + 16;
        } while (v4 != v6);
        v3 = *(ptr_u *)&g_14a172bf0;
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(uint64_u *)&g_14a172bf0 = v1;
    *(uint32_u *)&g_14a172be8 = a1;
    return;
}
