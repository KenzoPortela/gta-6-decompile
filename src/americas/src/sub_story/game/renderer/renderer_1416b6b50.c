#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b6b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/scene/scene_141345990.h"
#include "americas/src/sub_story/game/peds/peds_14143a890.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/network/network_1419167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86040.h"
#include "americas/src/sub_story/game/streaming/streaming_141a86550.h"
#include "americas/src/sub_story/game/stats/stats_141aab980.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1416b6b50(struct s_1416b6b50_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t v1, v7, v9, v10, v18, v20, v23, v30, v37, v45, v51, v55, v58, v59, v63;
    struct s_1416b6b50_33 *v2;
    uint32_t v3, v6, v17, v19, v21, v24, v26, v27, v31, v32, v34, v36, v39, v40, v46, v47, v48, v49, v50,
        v52, v53, v54, v56, v57, v60, v61, v65, v68, v70, v71, v76, v78;
    bool v4;
    struct s_1416b6b50_34 *v5;
    struct s_1416b6b50_36 *v8, *v22;
    struct s_1416b6b50_38 *v11, *v12, *v62, *v64;
    void *v13, *v16, *v41, *v42, *v72, *v73;
    struct s_1416b6b50_37 *v14, *v15;
    struct s_1416b6b50_40 *v25;
    uint8_t v28, v29;
    struct s_1416b6b50_43 *v33;
    struct s_1416b6b50_44 *v35;
    struct s_1416b6b50_45 *v38;
    struct s_1416b6b50_46 *v43;
    struct s_1416b6b50_47 *v44;
    struct s_1416b6b50_50 *v66;
    struct s_1416b6b50_58 *v67;
    struct s_1416b6b50_59 *v69;
    struct s_14099f090_0 *v74;
    struct s_1416b6b50_51 *v75;
    struct s_1416b6b50_52 *v77;
    struct s_1416b6b50_53 *v79;
    uint8_t local_128[64];
    uint8_t local_e4[12];
    uint8_t local_d8[44];
    uint8_t local_a8[44];
    uint8_t local_70[48];

    v1 = (uint32_t)a3;
    v2 = (struct s_1416b6b50_33 *)sub_140ae0ae0(a1, (uint32_t)a2);
    if (v2 != NULL) {
        v2->f0x24_8 = v2->f0x24_8 | 1;
    }
    v3 = (uint32_t)sub_14143a890(a1, (uint32_t)a2);
    if (v3 != 3) {
        v4 = v3 == 0;
    } else {
        v5 = (struct s_1416b6b50_34 *)a1->f0x0_64;
        v6 = *(uint32_u *)(sub_140830a50(v5->f0x8_64) + 156);
        v7 = sub_1451cada0(v6);
        v8 = (struct s_1416b6b50_36 *)v2->f0x8_64;
        *(uint64_u *)&local_128[56] = v7;
        v9 = sub_14099be30(a1, v8);
        v10 = sub_1404dd470(v6);
        if (v10 != 0) {
            if (a2 == 0) {
                v11 = (struct s_1416b6b50_38 *)v2->f0x0_64;
                v12 = v11 != NULL ? v11 : (struct s_1416b6b50_38 *)&g_14abb6900;
                v13 = (void *)(v10 + 400);
                sub_141aab980(v13, v12);
                if (v12->f0x0_64 == 0) {
                    v8 = (struct s_1416b6b50_36 *)v2->f0x8_64;
                    goto L_b15;
                }
                if (v12->f0x8_64 == 0) {
                    v8 = (struct s_1416b6b50_36 *)v2->f0x8_64;
                    goto L_b15;
                }
            } else {
                if ((uint32_t)v9 != 0) {
                    v8 = (struct s_1416b6b50_36 *)v2->f0x8_64;
                    goto L_b15;
                }
                v14 = (struct s_1416b6b50_37 *)v5->f0x88_64;
                v15 = v14 != NULL ? v14 : (struct s_1416b6b50_37 *)&g_14abb6900;
                if (v15->f0x0_64 == 0) {
                    v8 = (struct s_1416b6b50_36 *)v2->f0x8_64;
                    goto L_b15;
                }
                if (v15->f0x8_64 == 0) {
                    v8 = (struct s_1416b6b50_36 *)v2->f0x8_64;
                    goto L_b15;
                }
                v16 = (void *)(v10 + 400);
                sub_141aab980(v16, v15);
            }
            v17 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)) + 156);
            v18 = sub_144f3aef0(v17);
            if (v18 == 0) {
                v8 = (struct s_1416b6b50_36 *)v2->f0x8_64;
            } else {
                sub_145478af0(v18 + 16, 249, *(uint32_u *)&g_14abbef40);
                v8 = (struct s_1416b6b50_36 *)v2->f0x8_64;
            }
        }
    L_b15:
        if (((uint8_t)sub_145315c50(v8) & (uint8_t)a3) == 1) {
            if (v8 != NULL) {
                v8->f0x2c_32 = v8->f0x30_32;
                v8->f0x38_64 = v2->f0x18_64;
                v19 = v2->f0x10_32;
                v8->f0x30_32 = v19;
                if (v2->f0x0_64 != (uint64_t)v8) {
                    v8->f0x2c_32 = 0;
                } else if ((uint8_t)sub_141092ef0(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)), v19) != 0) {
                    v8->f0x2c_32 = 0;
                }
            }
            v20 = v2->f0x8_64;
            sub_141a86040(a1, v20 == 0 ? (uint64_t)&g_14ab6c9c8 : v20, *(uint64_u *)&local_128[56], 1);
            v21 = v2->f0x10_32;
            sub_144f3ef00(local_70, sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)));
            sub_1400b2e00(local_70, local_d8, v21, 1, 0);
            v22 = (struct s_1416b6b50_36 *)v2->f0x8_64;
            if (v22 == NULL) {
                v23 = 0;
            } else {
                v24 = v22->f0x18_32;
                if (v24 == 0x1ffff) {
                    v23 = 0;
                } else {
                    v25 = *(ptr_u *)&g_14abbe2e8;
                    v26 = v24 & 0x1ffff;
                    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                    if ((~v27 & v25->f0x30_32) != 0) {
                        v23 = 0;
                    } else if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) {
                        v23 = 0;
                    } else {
                        v23 = v26 * v25->f0x8_32 + v25->f0x0_64;
                    }
                }
            }
            *(uint64_u *)&local_d8[32] = v23;
            *(uint128_t *)local_a8 = *(uint128_u *)local_d8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v28 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_d8[16];
                if (v28 != 0) {
                    *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_d8[24];
                } else {
                    sub_1455db994();
                    v29 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_d8[24];
                    if (v29 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_d8[16];
                *(uint32_u *)&local_a8[24] = *(uint32_u *)&local_d8[24];
            }
            v30 = *(uint64_u *)&local_d8[32];
            v31 = *(uint32_u *)&local_d8[40];
            *(ptr_u *)&local_e4[4] = a1;
            *(uint8_t *)&local_128[55] = a3;
            *(uint32_u *)&local_a8[28] = *(uint32_u *)&local_d8[28];
            *(uint64_u *)&local_a8[32] = v30;
            *(uint32_u *)&local_a8[40] = v31;
            ((void (*)(FD_ANYARGS))sub_14522d530)(local_a8, local_d8, (uint8_t)v31);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
            }
            v32 = *(uint32_u *)&local_d8[40];
            if (v32 != -1) {
                v33 = *(ptr_u *)&local_d8[8];
                v34 = v32;
                do {
                    v35 = (struct s_1416b6b50_44 *)sub_144f3f250(local_d8);
                    v36 = v35->f0x8_32;
                    v37 = (uint64_t)v36 & 0x1ffff;
                    if (v37 != 0x1ffff) {
                        v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3));
                        if (v38 != NULL) {
                            v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                            if (((v39 >> 17) & 0x3ff) == v36 >> 22) {
                                v40 = v38->f0x30_32;
                                if ((v39 & v40) == v40) {
                                    v41 = (void *)v38->f0x0_64;
                                    if (v41 != NULL) {
                                        v42 = v41 + (uint32_t)v37 * v38->f0x8_32;
                                        if (*(uint8_t *)(v42 + 48) == 4) {
                                            if (sub_144eaa5a0(*(uint32_u *)(v42 + 156)) != 0) {
                                                sub_140c39280(v35->f0x0_64, local_e4);
                                                v43 = *(ptr_u *)&local_e4[4];
                                                v44 = (struct s_1416b6b50_47 *)sub_140216ca0(v43, *(uint32_u *)local_e4, 1);
                                                if (v44->f0x20_32 == -1) {
                                                    sub_14176b3c0(v42, sub_140830a50(*(uint64_u *)(v43->f0x0_64 + 8)), 0);
                                                } else {
                                                    v45 = v44->f0x0_64;
                                                    sub_1418b50d0(v43, v45 == 0 ? (uint64_t)&g_14ab6c9c8 : v45);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (v33 == NULL) {
                        v46 = 63;
                    } else {
                        v47 = v33->f0x1c_32;
                        v46 = v47 == 0 ? 63 : v47 - 1;
                    }
                    v48 = v46 >> 6;
                    for (;;) {
                        v49 = v34 + 1;
                        v50 = v49 >> 6;
                        if (v50 > v48) {
                            v34 = 0xffffffff;
                        } else {
                            v51 = *(uint64_u *)(local_128 + ((uint64_t)v50 << 3) + 96);
                            if (v51 != 0) {
                                v52 = v49 & 0x3f;
                                if (v52 == 0) {
                                    v53 = v50;
                                    v54 = (v53 << 6) - (uint32_t)clz64(-v51 & v51) + 63;
                                    v34 = v54 > v46 ? 0xffffffff : v54;
                                    goto L_b43;
                                }
                                v55 = shl64(lshr64(v51, (uint8_t)v52), (uint8_t)v52);
                                if (v55 != 0) {
                                    v56 = v50;
                                    v57 = (v56 << 6) - (uint32_t)clz64(-v55 & v55) + 63;
                                    v34 = v57 > v46 ? 0xffffffff : v57;
                                    goto L_b43;
                                }
                                v58 = v50;
                            } else {
                                v58 = v50;
                            }
                            for (;;) {
                                if (v48 == v58) {
                                    v34 = 0xffffffff;
                                    break;
                                }
                                v59 = *(uint64_u *)(local_128 + (v58 << 3) + 104);
                                v58 = v58 + 1;
                                if (v59 != 0) {
                                    v60 = v58;
                                    v61 = (v60 << 6) - (uint32_t)clz64(-v59 & v59) + 63;
                                    v34 = v61 > v46 ? 0xffffffff : v61;
                                    break;
                                }
                            }
                        }
                    L_b43:
                        *(uint32_u *)&local_d8[40] = v34;
                        if ((uint8_t)sub_144eb1010(local_d8, v34) != 0) break;
                        if ((uint8_t)sub_144eb1250(v33, v34) == 0) break;
                    }
                } while (v34 != -1);
                v1 = 0x1ffff;
            }
            v8 = (struct s_1416b6b50_36 *)v2->f0x8_64;
            a1 = *(ptr_u *)&local_e4[4];
            v1 = (v1 & 0xffffffffffffff00) | *(uint8_t *)&local_128[55];
        }
        v62 = (struct s_1416b6b50_38 *)v2->f0x0_64;
        if ((uint8_t)sub_145315c50(v62) != 0 && (void *)v62 != v8) {
            v63 = *(uint64_u *)&local_128[56];
            v64 = v62 != NULL ? v62 : (struct s_1416b6b50_38 *)&g_14ab6c9c8;
            *(uint128_t *)local_a8 = *(uint128_u *)v64;
            *(uint32_u *)&local_a8[16] = v64->f0x10_32;
            sub_141a86550(a1, v2, v63, 1);
            v65 = *(uint32_u *)(sub_140a1bb10(a1, *(uint64_u *)local_a8, *(uint64_u *)&local_a8[8], 0) + 32);
            v66 = (struct s_1416b6b50_50 *)sub_140ae0ae0(a1, v65);
            if (v66 == NULL) {
                v67 = (struct s_1416b6b50_58 *)sub_141345990(a1->f0x124_32, a1->f0x128_64, local_a8);
                if (v67 != NULL) {
                    v68 = v67->f0x18_32;
                    if (v68 != 0x1ffff) {
                        v69 = *(ptr_u *)&g_14abbe2e8;
                        v70 = v68 & 0x1ffff;
                        v71 = *(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2));
                        if ((~v71 & v69->f0x30_32) == 0) {
                            if ((v71 & 0x7fe0000) == (v68 & 0xfffe0000)) {
                                v72 = (void *)v69->f0x0_64;
                                if (v72 != NULL && v67->f0x45_8 == 0) {
                                    v73 = v72 + v70 * v69->f0x8_32;
                                    v74 = (struct s_14099f090_0 *)sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8));
                                    sub_14099f090(v74, *(uint64_u *)&local_128[56], v67, v73);
                                }
                            }
                        }
                    }
                }
            } else {
                v75 = (struct s_1416b6b50_51 *)v66->f0x8_64;
                if (v75 != NULL) {
                    v76 = v75->f0x18_32;
                    if (v76 != 0x1ffff) {
                        v77 = *(ptr_u *)&g_14abbe2e8;
                        v78 = *(uint32_u *)(v77->f0x28_64 + ((uint64_t)(v76 & 0x1ffff) << 2));
                        if ((~v78 & v77->f0x30_32) == 0) {
                            if ((v78 & 0x7fe0000) == (v76 & 0xfffe0000) && v77->f0x0_64 != 0) {
                                sub_1419167b0(a1, v66, *(uint64_u *)&local_128[56], 1);
                                goto L_b80;
                            }
                        }
                    }
                    v79 = (struct s_1416b6b50_53 *)v75->f0x20_64;
                    if (v79 == NULL) {
                        sub_1419167b0(a1, v66, *(uint64_u *)&local_128[56], 1);
                    } else if (*(int8_t *)(*(uint64_u *)(v79->f0x28_64 + 16) + 849) < 0) {
                        sub_1419167b0(a1, v66, *(uint64_u *)&local_128[56], 1);
                    } else {
                        sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 960), a1->f0x0_64);
                    }
                }
            }
        L_b80:
            v8 = (struct s_1416b6b50_36 *)v2->f0x8_64;
        }
        if ((uint8_t)sub_145315c50(v8) != 0) {
            sub_1419167b0(a1, v2, *(uint64_u *)&local_128[56], (uint32_t)v1);
            v8 = (struct s_1416b6b50_36 *)v2->f0x8_64;
        }
        v4 = v2->f0x0_64 == (uint64_t)v8;
    }
    return v4;
}
