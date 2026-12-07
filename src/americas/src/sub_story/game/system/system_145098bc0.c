#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145098bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/stats/stats_1401da390.h"
#include "americas/src/sub_story/game/network/network_1401da3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da550.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/physics/physics_1401da8a0.h"
#include "americas/src/sub_story/game/physics/physics_1401daa90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401dace0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/scene/scene_1406ef850.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e02c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145098bc0(void)
{
    struct s_145098bc0_32 *v1;
    uint32_t v2, v4, v6, v14, v15, v19, v21, v22, v28, v44, v49, v54, v59, v60, v65, v73, v75, v76, v78,
        v79, v80, v82, v87;
    uint64_t v3, v9, v11, v12, v13, v20, v24, v36, v38, v46, v48, v51, v52, v58, v67, v74;
    struct s_145098bc0_33 *v5;
    void *v7, *v10, *v16, *v18, *v23, *v25, *v26, *v29, *v30, *v32, *v33, *v34, *v35, *v37, *v39, *v40,
        *v41, *v42, *v43, *v45, *v47, *v50, *v55, *v56, *v57, *v61, *v62, *v63, *v64, *v66, *v68, *v69,
        *v70, *v71, *v72, *v81, *v83, *v86;
    struct s_145098bc0_35 *v8;
    struct s_145098bc0_36 *v17;
    struct s_145098bc0_37 *v27;
    struct s_145098bc0_38 *v31;
    struct s_145098bc0_39 *v53;
    struct s_145098bc0_41 *v77;
    uint16_t v84;
    int32_t v85;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[48];

    sub_140004b40(&g_147128880);
    v1 = *(ptr_u *)&g_14712b5f0;
    local_b0 = (uint64_t)v1;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (struct s_145098bc0_33 *)local_b0;
            v6 = (uint32_t)v3 & 0xffffff;
            v7 = (void *)v5->f0x0_64;
            if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) goto continue_b3;
            *(uint64_u *)&local_88[8] = v3;
            v8 = v7 + v6 * *(uint32_u *)(local_b0 + 8);
            *(ptr_u *)local_88 = v8;
            if (*(uint8_t *)((void *)v8 + 3143) == 1) {
                sub_1401da720(local_88, 1);
                v8 = *(ptr_u *)local_88;
                if (v8 == NULL) {
                    v3 = *(uint64_u *)&local_88[8];
                    v4 = *(uint32_u *)(local_b0 + 12);
                    goto continue_b3;
                }
            }
            if (v8->f0x264_32 == 0) {
                v3 = *(uint64_u *)&local_88[8];
                v4 = *(uint32_u *)(local_b0 + 12);
            } else {
                local_a8 = (uint64_t)v8;
                v9 = 0;
                do {
                    v10 = (void *)v8->f0x268_64;
                    v11 = v8->f0x264_32;
                    v12 = v9 + 1;
                    local_90 = v12;
                    if (v12 >= v11) goto continue_b52;
                    v13 = (uint64_t)v10 + (v9 << 7) + 112;
                    v14 = local_90;
                    local_a0 = v13;
                    v15 = v14;
                    do {
                        v16 = (void *)v8->f0x268_64;
                        v17 = v16 + ((uint64_t)v15 << 7);
                        v18 = (void *)v17 + 112;
                        if (*(uint32_u *)v13 != *(uint32_u *)v18) goto continue_b11;
                        v19 = v8->f0x264_32 - 1;
                        if (v19 != v15) {
                            v20 = ((uint64_t)v19 << 7) + (uint64_t)v16;
                            v21 = *(uint32_u *)(v20 + 112);
                            local_b8 = v20;
                            *(uint32_u *)v18 = v21;
                            *(uint8_t *)((void *)v17 + 122) = *(uint8_t *)(v20 + 122);
                            *(uint16_u *)((void *)v17 + 116) = *(uint16_u *)(v20 + 116);
                            *(uint8_t *)((void *)v17 + 123) = *(uint8_t *)(v20 + 123);
                            *(uint8_t *)((void *)v17 + 124) = *(uint8_t *)(v20 + 124);
                            *(uint8_t *)((void *)v17 + 125) = *(uint8_t *)(v20 + 125);
                            *(uint64_u *)((void *)v17 + 104) = *(uint64_u *)(v20 + 104);
                            v22 = v17->f0x1c_32;
                            if (v22 != 0) {
                                v23 = (void *)(*(uint64_u *)((void *)v17 + 32) + 16);
                                v24 = (uint64_t)v22 << 6;
                                do {
                                    *(uint32_u *)(v23 - 12) = 0;
                                    v25 = v23 - 8;
                                    v26 = *(ptr_u *)v25;
                                    if (((v26 == NULL) | (v23 == v26)) == 0) {
                                        sub_144d9c130(v26);
                                    }
                                    *(uint32_u *)(v23 - 16) = 4;
                                    *(uint64_u *)v25 = 0;
                                    v23 = v23 + 64;
                                    v24 = v24 - 64;
                                } while (v24 != 0);
                            }
                            v27 = (struct s_145098bc0_37 *)local_b8;
                            v17->f0x1c_32 = 0;
                            v28 = v27->f0x1c_32;
                            if (v28 != 0) {
                                local_94 = v15;
                                v29 = (void *)v17 + 32;
                                v30 = *(ptr_u *)v29;
                                v31 = (struct s_145098bc0_38 *)local_b8;
                                *(ptr_u *)&local_88[24] = v17;
                                v32 = (void *)v31->f0x20_64;
                                v33 = (void *)v17 + 24;
                                if (*(uint32_u *)v33 < v28) {
                                    v34 = (void *)v17 + 40;
                                    if (v34 != v30) {
                                        sub_1401da390(v30);
                                    }
                                    *(ptr_u *)v29 = v34;
                                    *(uint32_u *)v33 = 1;
                                    if (v28 != 1) {
                                        v30 = (void *)sub_1401da3f0((uint64_t)v28 << 6);
                                        *(ptr_u *)v29 = v30;
                                        if (v30 == NULL) {
                                            *(ptr_u *)v29 = v34;
                                            *(uint32_u *)v33 = v28;
                                            v30 = v34;
                                        } else {
                                            *(uint32_u *)v33 = v28;
                                        }
                                    } else {
                                        *(uint32_u *)v33 = v28;
                                        v30 = v34;
                                    }
                                }
                                *(uint64_u *)&local_88[16] = v28;
                                v35 = v32 + 4;
                                v36 = (uint64_t)v28 << 6;
                                v37 = v30 + 48;
                                *(ptr_u *)&local_88[40] = v30 + 16;
                                *(uint64_u *)&local_88[32] = v36;
                                v38 = 0;
                                do {
                                    if ((uint64_t)v30 + v38 == 0) goto continue_b31;
                                    v39 = (void *)(*(uint64_u *)&local_88[40] + v38);
                                    v40 = v37 + v38;
                                    v41 = v40 - 40;
                                    *(ptr_u *)v41 = v39;
                                    v42 = v40 - 48;
                                    *(uint64_u *)v42 = 4;
                                    v43 = v35 + v38;
                                    v44 = *(uint32_u *)v43;
                                    if (v44 != 0) {
                                        v45 = *(ptr_u *)(v43 + 4);
                                        v46 = (uint64_t)v44 << 3;
                                        if (v44 < 5) {
                                            v47 = v39;
                                        } else {
                                            v47 = (void *)sub_144d9c140(8, v46);
                                            if (v47 == NULL) {
                                                v47 = v39;
                                            }
                                            *(ptr_u *)v41 = v47;
                                            *(uint32_u *)v42 = v44;
                                        }
                                        memcpy(v47, v45, v46);
                                        v36 = *(uint64_u *)&local_88[32];
                                        *(uint32_u *)(v40 - 44) = v44;
                                    }
                                    v48 = *(uint64_u *)(v43 + 44);
                                    *(uint64_u *)(v40 + 6) = *(uint64_u *)(v43 + 50);
                                    *(uint64_u *)v40 = v48;
                                continue_b31:
                                    v38 = v38 + 64;
                                } while (v36 != v38);
                                v17 = *(ptr_u *)&local_88[24];
                                v8 = (struct s_145098bc0_35 *)local_a8;
                                v13 = local_a0;
                                v15 = local_94;
                                v17->f0x1c_32 = *(uint64_u *)&local_88[16];
                            }
                            v49 = v17->f0x4_32;
                            if (v49 != 0) {
                                v50 = (void *)v17->f0x8_64;
                                v51 = (uint64_t)v49 << 2;
                                for (;;) {
                                    sub_144e3af50(v50);
                                    v50 = v50 + 4;
                                    v52 = v51 - 4;
                                    if (v51 == 4) break;
                                    v51 = v52;
                                }
                            }
                            v53 = (struct s_145098bc0_39 *)local_b8;
                            v17->f0x4_32 = 0;
                            v54 = v53->f0x4_32;
                            if (v54 != 0) {
                                v55 = (void *)v53->f0x8_64;
                                v56 = (void *)v17->f0x8_64;
                                if (v17->f0x0_32 < v54) {
                                    v57 = (void *)v17 + 16;
                                    if (((v56 == NULL) | (v57 == v56)) == 0) {
                                        sub_144d9c130(v56);
                                    }
                                    v17->f0x8_64 = (uint64_t)v57;
                                    v17->f0x0_32 = 2;
                                    if (v54 < 3) {
                                        v17->f0x0_32 = v54;
                                        v56 = v57;
                                    } else {
                                        v56 = (void *)sub_144d9c140(4, (uint64_t)v54 << 2);
                                        v17->f0x8_64 = (uint64_t)v56;
                                        if (v56 == NULL) {
                                            v17->f0x8_64 = (uint64_t)v57;
                                            v56 = v57;
                                        }
                                        v17->f0x0_32 = v54;
                                    }
                                }
                                v58 = (uint64_t)v54 << 2;
                                do {
                                    if (v56 != NULL) {
                                        *(uint32_u *)v56 = 0x80000000;
                                        sub_144e9e0a0(v56, v55);
                                    }
                                    v56 = v56 + 4;
                                    v55 = v55 + 4;
                                    v58 = v58 - 4;
                                } while (v58 != 0);
                                v17->f0x4_32 = v54;
                                v53 = (struct s_145098bc0_39 *)local_b8;
                                v8 = (struct s_145098bc0_35 *)local_a8;
                                v13 = local_a0;
                            }
                            v17->f0x76_8 = v53->f0x76_8;
                            v17->f0x77_8 = v53->f0x77_8;
                            v17->f0x78_8 = v53->f0x78_8;
                            v17->f0x7e_8 = v53->f0x7e_8;
                            v16 = (void *)v8->f0x268_64;
                        }
                        v59 = atomic_add32((uint64_t)&v8->f0x264_32, 0xffffffff);
                        v60 = v59 - 1;
                        v61 = v16 + ((uint64_t)v60 << 7);
                        v62 = v61 + 32;
                        v63 = *(ptr_u *)v62;
                        v64 = v61 + 28;
                        v65 = *(uint32_u *)v64;
                        if (v65 != 0) {
                            v66 = v63 + 16;
                            v67 = (uint64_t)v65 << 6;
                            do {
                                *(uint32_u *)(v66 - 12) = 0;
                                v68 = v66 - 8;
                                v69 = *(ptr_u *)v68;
                                if (((v69 == NULL) | (v66 == v69)) == 0) {
                                    sub_144d9c130(v69);
                                }
                                *(uint32_u *)(v66 - 16) = 4;
                                *(uint64_u *)v68 = 0;
                                v66 = v66 + 64;
                                v67 = v67 - 64;
                            } while (v67 != 0);
                            v63 = *(ptr_u *)v62;
                        }
                        *(uint32_u *)v64 = 0;
                        if ((uint64_t)v61 + 40 != (uint64_t)v63) {
                            sub_1401da390(v63);
                        }
                        *(uint32_u *)(v61 + 24) = 1;
                        *(uint64_u *)v62 = 0;
                        sub_1401da390(0);
                        *(uint64_u *)v62 = 0;
                        v70 = v61 + 8;
                        v71 = *(ptr_u *)v70;
                        v72 = v61 + 4;
                        v73 = *(uint32_u *)v72;
                        if (v73 != 0) {
                            v74 = (uint64_t)v73 << 2;
                            do {
                                sub_144e3af50(v71);
                                v71 = v71 + 4;
                                v74 = v74 - 4;
                            } while (v74 != 0);
                            v71 = *(ptr_u *)v70;
                            v8 = (struct s_145098bc0_35 *)local_a8;
                            v13 = local_a0;
                        }
                        *(uint32_u *)v72 = 0;
                        if ((uint64_t)v61 + 16 != (uint64_t)v71 && v71 != NULL) {
                            sub_144d9c130(v71);
                        }
                        *(uint32_u *)v61 = 2;
                        *(uint64_u *)v70 = 0;
                        v15 = v15 - 1;
                    continue_b11:
                        v75 = v15 + 1;
                        v15 = v75;
                    } while (v15 < v8->f0x264_32);
                continue_b52:
                    v9 = local_90;
                } while (v9 < v8->f0x264_32);
                v3 = *(uint64_u *)&local_88[8];
                v4 = *(uint32_u *)(local_b0 + 12);
            }
        continue_b3:
            v76 = (uint32_t)v3 + 1;
            v3 = v76;
        } while (v76 < v4);
    }
    sub_1401da430();
    sub_1401da550();
    sub_1401dace0();
    sub_1401da8a0();
    sub_1401db080();
    sub_1401daa90();
    v77 = *(ptr_u *)&g_14712b5f0;
    v78 = v77->f0xc_32;
    if (v78 == 0) {
        sub_1450992f0();
        sub_144d9dab0(&g_147128880); return;
    }
    v79 = 0;
    v80 = v78;
    do {
        v81 = (void *)v77->f0x0_64;
        v82 = v79 & 0xffffff;
        if (((v81 == NULL) | ((~*(uint32_u *)(v77->f0x28_64 + ((uint64_t)v82 << 2)) & v77->f0x30_32) != 0)) != 0) goto continue_b58;
        v83 = v81 + v82 * v77->f0x8_32;
        if (*(uint8_t *)(v83 + 65) != 1) goto continue_b58;
        v84 = *(uint16_u *)(v83 + 56);
        v85 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v84 * 0.1f);
        v86 = v83 + 3088;
        if (*(uint64_u *)v86 >= v84 - (uint64_t)(uint16_t)((uint16_t)v85 > 99 ? 100 : v85)) {
            sub_1406ef850(v83 + 656);
            sub_1406ef850(v83 + 704);
            sub_1406ef850(v83 + 752);
            sub_1406ef850(v83 + 800);
            sub_1406ef850(v83 + 848);
            sub_1406ef850(v83 + 896);
            sub_1406ef850(v83 + 944);
            sub_1406ef850(v83 + 992);
            sub_1406ef850(v83 + 1040);
            sub_1406ef850(v83 + 1088);
            *(uint64_u *)v86 = 0;
            v80 = v77->f0xc_32;
        }
    continue_b58:
        v87 = v79 + 1;
        v79 = v87;
    } while (v79 < v80);
    sub_1450992f0();
    sub_144d9dab0(&g_147128880); return;
}

void sub_1450992f0(void)
{
    struct s_1450992f0_34 *v1;
    uint32_t v2, v3, v4, v6, v13, v16, v17;
    void *v5, *v7, *v14, *v15;
    uint128_t v8, v9;
    uint8_t v10, v11;
    float v12;
    uint64_t local_28;

    if (*(int32_u *)&g_14712b5ec > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14712b5ec);
        if (*(uint32_u *)&g_14712b5ec == -1) {
            *(uint8_t *)&g_14712b5e8 = (uint8_t)sub_140075140();
            sub_1455db934(&g_14712b5ec);
        }
    }
    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b4;
        v7 = v5 + v6 * v1->f0x8_32;
        local_28 = (uint64_t)v7;
        if (*(uint8_t *)(v7 + 72) != 1) {
            v8 = 0;
        } else {
            v9 = *(uint32_u *)(v7 + 20);
            v8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        }
        *(uint128_t *)(v7 + 3072) = v8;
        if (*(uint8_t *)(v7 + 61) != 1) {
            v10 = 0;
        } else {
            v10 = *(uint8_t *)(v7 + 3140);
        }
        *(uint8_t *)(v7 + 3138) = v10;
        if (*(uint8_t *)(v7 + 62) != 1) {
            v11 = 0;
        } else {
            v11 = *(uint8_t *)(v7 + 58) == 0 ? 1 : (uint32_t)*(uint8_t *)&g_14712b5e8;
        }
        *(uint8_t *)(v7 + 3136) = v11;
        *(uint8_t *)(v7 + 3137) = ((v10 | *(uint8_t *)(v7 + 59)) & 1) != 0 ? 1 : (uint32_t)v11;
        v12 = *(float_u *)(v7 + 52);
        *(float_u *)(v7 + 3132) = v12 * v12;
        v13 = *(uint32_u *)&g_14abbef50;
        v14 = v7 + 3088;
        *(uint64_u *)v14 = *(uint64_u *)v14 + v13;
        v15 = v7 + 3108;
        v16 = *(uint32_u *)v15 + v13;
        *(uint32_u *)v15 = v16;
        if (*(uint64_u *)v7 >= v16) {
            *(uint32_u *)(v7 + 648) = 0;
            *(uint32_u *)(v7 + 696) = 0;
            *(uint32_u *)(v7 + 744) = 0;
            *(uint32_u *)(v7 + 792) = 0;
            *(uint32_u *)(v7 + 840) = 0;
            *(uint32_u *)(v7 + 888) = 0;
            *(uint32_u *)(v7 + 936) = 0;
            *(uint32_u *)(v7 + 984) = 0;
            *(uint32_u *)(v7 + 1032) = 0;
            *(uint32_u *)(v7 + 1080) = 0;
            *(uint32_u *)(v7 + 1128) = 0;
        } else {
            sub_1401da720(&local_28, 0);
        }
        v4 = v1->f0xc_32;
    continue_b4:
        v17 = v3 + 1;
        v3 = v17;
    } while (v3 < v4);
    return;
}
