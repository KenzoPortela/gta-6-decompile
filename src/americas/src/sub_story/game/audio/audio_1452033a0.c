#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452033a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ba60.h"
#include "americas/src/sub_story/game/system/system_14034ba70.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/scene/scene_141fdd760.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1452033a0(void)
{
    struct s_1452033a0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;

    v1 = *(ptr_u *)&g_149099b08;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_145203400(v4 + v5 * v1->f0x8_32);
        }
        v3 = v3 - 1;
    } while (v3 != -1);
    return;
}

void sub_145203400(struct s_145203400_0 *a1)
{
    uint64_t r15;
    uint32_t v1, v3, v5, v6, v17, v27, v30, v33, v40, v47;
    void *v2, *v4, *v11, *v16, *v19, *v26, *v37, *v58, *v59, *v60, *v61;
    struct s_145203400_32 *v7;
    uint64_t v8, v9, v10, v12, v14, v15, v18, v21, v22, v23, v24, v25, v35, v36, v42, v44, v50, v53, v55,
        v56;
    struct s_145203400_33 *v13;
    struct s_1450cb0e0_0 *v20;
    struct s_145203400_34 *v28;
    bool v29, v39;
    uint8_t v31, v34, v43, v46, v49, v51, v54;
    struct s_145203400_35 *v32;
    struct s_145203400_36 *v38;
    struct s_145203400_37 *v41;
    struct s_145203400_38 *v45;
    struct s_145203400_39 *v48;
    int32_t v52;
    uint16_t v57;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[34];

    v1 = a1->f0x64_32;
    if (a1->f0x9d4_32 < v1) {
        v2 = (void *)a1 + 2528;
        for (;;) {
            sub_14034ba70(local_98);
            v3 = a1->f0x9d4_32;
            a1->f0x9d4_32 = v3 + 1;
            v4 = v2 + (uint64_t)v3 * 80;
            sub_14034ba70(v4);
            *(v256_u *)v4 = *(v256_u *)local_98;
            *(uint32_u *)(v4 + 40) = *(uint32_u *)&local_78[8];
            *(uint64_u *)(v4 + 32) = *(uint64_u *)local_78;
            *(uint64_u *)(v4 + 58) = *(uint64_u *)&local_78[26];
            *(uint128_u *)(v4 + 44) = *(uint128_u *)&local_78[12];
            v5 = a1->f0x64_32;
            if (a1->f0x9d4_32 >= v5) {
                v6 = v5;
                r15 = (uint64_t)local_78;
                break;
            }
        }
    } else {
        v6 = v1;
    }
    v7 = (struct s_145203400_32 *)sub_144f200a0(a1->f0x48_32);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = sub_144da6540(v7->f0x9c_32);
    }
    if (v6 != 0) {
        v9 = v6;
        local_e8 = v8;
        local_f8 = (uint64_t)a1 + 104;
        local_f0 = (uint64_t)a1 + 2528;
        local_d8 = (v9 << 4) + (v9 << 6);
        v10 = 0;
        v11 = (void *)a1 + 2572;
        do {
            v12 = local_f8 + (v9 << 3) - 8;
            v9 = v9 - 1;
            v13 = *(ptr_u *)v12;
            local_e0 = v12;
            if (v13 == NULL) {
                v14 = a1->f0x64_32;
                v15 = local_f8 + (v14 << 3);
                r15 = local_e0 + 8;
                if (r15 != v15) {
                    do {
                        sub_145302dc0(r15 - 8, *(uint64_u *)r15);
                        r15 = r15 + 8;
                    } while (r15 != v15);
                    v14 = a1->f0x64_32;
                }
                v16 = (void *)local_f8;
                v17 = (uint32_t)v14 - 1;
                a1->f0x64_32 = v17;
                v18 = (uint64_t)v17 << 3;
                v19 = v16 + v18;
                v20 = *(ptr_u *)((void *)a1 + v18 + 104);
                if (v20 != NULL) {
                    sub_1450cb0e0(v20, v19);
                }
                *(uint64_u *)v19 = 0;
                v21 = local_f0;
                v22 = a1->f0x9d4_32;
                v23 = v22 * 80;
                if (v21 + v9 * 80 + 80 != v21 + v23) {
                    v24 = v23 + v10;
                    v25 = local_d8;
                    do {
                        v26 = v11 + v25;
                        *(v256_u *)(v26 - 124) = *(v256_u *)(v26 - 44);
                        *(uint64_u *)(v26 - 92) = *(uint64_u *)(v26 - 12);
                        *(uint32_u *)(v26 - 84) = *(uint32_u *)(v26 - 4);
                        *(uint128_u *)(v26 - 80) = *(uint128_u *)v26;
                        *(uint64_u *)(v26 - 66) = *(uint64_u *)(v26 + 14);
                        v25 = v25 + 80;
                    } while (v24 != v25);
                    v22 = a1->f0x9d4_32;
                }
                a1->f0x9d4_32 = (uint32_t)v22 - 1;
            } else {
                v27 = v13->f0x9c_32;
                local_c0 = v10;
                local_d0 = sub_144e63d10(v27);
                local_c8 = sub_145203940(v27);
                v28 = (struct s_145203400_34 *)sub_144da10f0(v27);
                local_b8 = (uint64_t)v11;
                v29 = v28 == NULL;
                if (v29) {
                    local_100 = 0;
                    v30 = 20;
                    v31 = 1;
                } else {
                    v32 = (struct s_145203400_35 *)sub_14034ba60(v28->f0x650_64, v28->f0x660_64);
                    if (v32 == NULL) {
                        local_100 = 0;
                        v30 = 20;
                        v31 = 1;
                    } else {
                        v33 = v32->f0x2cc_32;
                        v34 = v32->f0x480_8;
                        local_100 = (uint64_t)v32;
                        v30 = (uint32_t)sub_144f1ffd0(v33, v34);
                        v31 = 0;
                    }
                }
                local_b0 = v9;
                v35 = v9 * 80;
                v36 = local_f0 + v35;
                *(uint32_u *)v36 = v27;
                local_a8 = *(uint128_t *)((void *)v13 + 112);
                sub_144dc3790(&local_a8, local_98);
                v37 = (void *)local_e0;
                *(uint128_t *)(v36 + 16) = *(uint128_t *)local_98;
                v38 = (struct s_145203400_36 *)sub_144f1ffe0(*(uint64_u *)v37, v30);
                *(uint64_u *)(v36 + 32) = v38->f0xf8_64;
                *(uint32_u *)(v36 + 40) = v38->f0x100_32;
                v39 = v31 != 0;
                if (v39) {
                    v40 = 0;
                    v41 = (struct s_145203400_37 *)local_e8;
                    r15 = local_100;
                } else {
                    r15 = local_100;
                    v40 = *(uint32_u *)(r15 + 216);
                    v41 = (struct s_145203400_37 *)local_e8;
                }
                v42 = v35 + local_f0;
                *(uint32_u *)(v42 + 48) = v40;
                if (v41 == NULL) {
                    v43 = 0;
                } else {
                    v44 = v41->f0x1048_64;
                    v43 = (v44 == *(uint64_u *)v37) & (v44 != 0);
                }
                *(uint8_t *)(v42 + 60) = v43;
                v45 = (struct s_145203400_38 *)local_d0;
                if (v45 == NULL) {
                    v46 = 0;
                } else {
                    v47 = v45->f0x234_32;
                    if ((v47 >> 17) & 1) {
                        v46 = 1;
                    } else {
                        v46 = (v47 >> 18) & 1;
                    }
                }
                *(uint8_t *)(v42 + 61) = v46;
                v48 = (struct s_145203400_39 *)local_c8;
                if (v48 == NULL) {
                    v49 = 0;
                } else {
                    v49 = (v48->f0xbb0_8 & 4) >> 2;
                }
                *(uint8_t *)(v42 + 62) = v49;
                v50 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(*(uint64_u *)v37, 0);
                *(uint8_t *)(v42 + 63) = v50;
                if (v29) {
                    v51 = 0;
                } else if ((v28->f0x3c0_8 & 8) != 0) {
                    v52 = v28->f0x3b8_32;
                    if (v52 < 1) {
                        v50 = v52;
                        v51 = 0;
                    } else {
                        v53 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v28 + (v53 << 2) + 850) << 16 == 0x1c30000) {
                                v50 = sub_144f3ea40(v28->f0x650_64, 451);
                                v51 = v50 != 0;
                                goto L_b21;
                            }
                            v53 = v53 + 1;
                        } while ((uint64_t)v52 != v53);
                        v50 = v52;
                        v51 = 0;
                    }
                } else {
                    v51 = 0;
                }
            L_b21:
                *(uint8_t *)(v42 + 64) = v51;
                v9 = local_b0;
                v11 = (void *)local_b8;
                v10 = local_c0;
                if (a1->f0x680c_8 != 0) goto continue_b25;
                if (v39) {
                    v54 = 0;
                } else {
                    v54 = *(uint8_t *)(r15 + 2926) != 0;
                }
                a1->f0x680c_8 = v54;
            }
        continue_b25:
            v10 = v10 + 80;
            v11 = v11 - 80;
        } while (v9 != 0);
    }
    a1->f0x67b8_16 = 0;
    if (a1->f0x67a8_16 != 0) {
        v55 = 0;
        v56 = 64;
        do {
            v57 = a1->f0x67b8_16;
            v58 = (void *)a1->f0x67a0_64;
            v59 = (void *)a1->f0x67b0_64;
            v55 = v55 + 1;
            a1->f0x67b8_16 = v57 + 1;
            v60 = v58 + v56;
            v61 = v59 + ((uint32_t)((uint64_t)v57 * 3) << 5);
            *(v256_u *)(v61 + 16) = *(v256_u *)(v60 - 48);
            *(uint64_u *)(v61 + 48) = *(uint64_u *)(v60 - 16);
            *(uint128_u *)(v61 + 77) = *(uint128_u *)(v60 + 13);
            *(uint128_t *)(v61 + 64) = *(uint128_t *)v60;
            v56 = v56 + 96;
        } while (v55 < a1->f0x67a8_16);
    }
    return;
}
