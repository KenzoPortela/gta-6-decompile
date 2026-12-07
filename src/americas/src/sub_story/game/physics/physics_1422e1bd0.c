#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/script/script_14019b070.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e200.h"
#include "americas/src/sub_story/game/network/network_1411c63a0.h"
#include "americas/src/sub_story/game/network/network_1411c6420.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/streaming/streaming_141420540.h"
#include "americas/src/sub_story/game/physics/physics_14142c480.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c790.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c7a0.h"
#include "americas/src/sub_story/game/animation/animation_14147e190.h"
#include "americas/src/sub_story/game/animation/animation_14147e450.h"
#include "americas/src/sub_story/game/frontend/frontend_141995ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_141995f70.h"
#include "americas/src/sub_story/game/frontend/frontend_141996230.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8470.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/system/system_1421a4720.h"
#include "americas/src/sub_story/game/text/text_14221f5b0.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/scene/scene_145ca0650.h"

int32_t sub_1422e1bd0(void *a1, struct s_1422e1bd0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4;
    uint8_t v3;

    v1 = a5;
    if (!(((uint64_t)0x3f60000ff >> ((uint64_t)v1 & 0x3f)) & 1)) {
        return 1;
    }
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_8;
    if ((uint8_t)sub_1419f8470(v2, v3) == 0) {
        return 1;
    }
    v4 = (v3 == 1 ? v2 : 0) - 7;
    if (__builtin_expect(!!(v4 > 8), 0)) {
        return 1;
    }
    switch ((uint64_t)v4) {
    case 0: case 2: case 3:
        return sub_1411c63a0(a1, a3, a4, (uint8_t)v1);
    case 1:
        return sub_1422e3920(a1, a3, a4, (uint8_t)v1);
    case 4: case 5:
        return sub_145ca0650(a1, a3, a4, (uint8_t)v1);
    case 6:
        break;
    case 7: case 8:
        return sub_141995ef0(a1, a3, a4, (uint8_t)v1);
    default:
        __unreachable();
    }
    return 1;
}

int32_t sub_1422e1cc0(void *a1, void *a2, uint8_t a3, struct s_1422e1cc0_3 *a4)
{
    uint64_t v1, v3, v68;
    uint32_t v2, v5, v70, v72, v73;
    uint8_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67;
    int32_t v69, v71, v74, v75;
    int64_t v76, v77;
    uint64_t local_88;
    uint8_t local_80;
    uint8_t local_78[64];
    uint64_t local_38;

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        return 0;
    }
    v1 = a3;
    if (!(((uint64_t)0x3f60000ff >> (v1 & 0x3f)) & 1)) {
        return 0;
    }
    local_80 = 0;
    if ((uint8_t)sub_1422e2890(&local_80, a3, a4->f0x0_32, a4->f0xc_32) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a3 > 7), 0)) {
        v2 = (uint32_t)a3 - 29;
        if (v2 > 4) {
            return 0;
        }
        switch ((uint64_t)v2) {
        case 0:
            local_88 = (uint64_t)a4;
            v3 = ((uint64_t)a4 & 0xffffffffffffff00) | 29;
            break;
        case 1:
            return 0;
        case 2:
            sub_1422e2c90(&local_80, a1, a2, a4);
            goto L_b150;
        case 3:
            local_88 = (uint64_t)a4;
            v3 = ((uint64_t)a4 & 0xffffffffffffff00) | 32;
            break;
        case 4:
            sub_1422e2ce0(&local_80, a1, a2, a4);
            goto L_b17;
        default:
            __unreachable();
        }
        sub_1422e2c30(&local_80, a1, a2, v3, local_88);
        goto L_b150;
    }
    switch (v1) {
    case 0:
        sub_144fcb2d0(a1, 64, "%s", *(uint8_t *)a2 != 0 ? (uint64_t)"true" : (uint64_t)"false");
        goto L_b150;
    case 1:
        sub_1422e2a00(&local_80, a1, a2, a4);
        goto L_b150;
    case 2:
        sub_1422e2a60(&local_80, a1, a2, a4);
        goto L_b150;
    case 3:
        sub_1422e2ac0(&local_80, a1, a2, a4);
        goto L_b150;
    case 4:
        sub_1422e2b20(&local_80, a1, a2, a4);
        goto L_b150;
    case 5:
        sub_14142c480(&local_80, a1, a2, a4);
        goto L_b150;
    case 6:
        sub_1422e2b80(&local_80, a1, a2, a4);
        goto L_b150;
    case 7:
        sub_1422e2bd0(&local_80, a1, a2, a4);
        break;
    default:
        __unreachable();
    }
L_b17:
    if (a4->f0xc_32 != 0) {
        return 2;
    }
    if ((int32_t)a4->f0x0_32 < 1) {
        return 2;
    }
    *(uint8_t *)local_78 = 0;
    local_38 = (uint64_t)a1;
    sub_144dac8f0(local_78, &local_38, 64);
    sub_1454f9210(local_78);
    v4 = *(uint8_t *)local_78;
    if (v4 != 0) {
        if (v4 == 46) {
            v5 = 1;
        } else {
            v6 = *(uint8_t *)&local_78[1];
            if (v6 == 0) goto L_1422e25ad;
            if (v6 == 46) {
                v5 = 2;
            } else {
                v7 = *(uint8_t *)&local_78[2];
                if (v7 == 0) goto L_1422e25ad;
                if (v7 == 46) {
                    v5 = 3;
                } else {
                    v8 = *(uint8_t *)&local_78[3];
                    if (v8 == 0) goto L_1422e25ad;
                    if (v8 == 46) {
                        v5 = 4;
                    } else {
                        v9 = *(uint8_t *)&local_78[4];
                        if (v9 == 0) goto L_1422e25ad;
                        if (v9 == 46) {
                            v5 = 5;
                        } else {
                            v10 = *(uint8_t *)&local_78[5];
                            if (v10 == 0) goto L_1422e25ad;
                            if (v10 == 46) {
                                v5 = 6;
                            } else {
                                v11 = *(uint8_t *)&local_78[6];
                                if (v11 == 0) goto L_1422e25ad;
                                if (v11 == 46) {
                                    v5 = 7;
                                } else {
                                    v12 = *(uint8_t *)&local_78[7];
                                    if (v12 == 0) goto L_1422e25ad;
                                    if (v12 == 46) {
                                        v5 = 8;
                                    } else {
                                        v13 = *(uint8_t *)&local_78[8];
                                        if (v13 == 0) goto L_1422e25ad;
                                        if (v13 == 46) {
                                            v5 = 9;
                                        } else {
                                            v14 = *(uint8_t *)&local_78[9];
                                            if (v14 == 0) goto L_1422e25ad;
                                            if (v14 == 46) {
                                                v5 = 10;
                                            } else {
                                                v15 = *(uint8_t *)&local_78[10];
                                                if (v15 == 0) goto L_1422e25ad;
                                                if (v15 == 46) {
                                                    v5 = 11;
                                                } else {
                                                    v16 = *(uint8_t *)&local_78[11];
                                                    if (v16 == 0) goto L_1422e25ad;
                                                    if (v16 == 46) {
                                                        v5 = 12;
                                                    } else {
                                                        v17 = *(uint8_t *)&local_78[12];
                                                        if (v17 == 0) goto L_1422e25ad;
                                                        if (v17 == 46) {
                                                            v5 = 13;
                                                        } else {
                                                            v18 = *(uint8_t *)&local_78[13];
                                                            if (v18 == 0) goto L_1422e25ad;
                                                            if (v18 == 46) {
                                                                v5 = 14;
                                                            } else {
                                                                v19 = *(uint8_t *)&local_78[14];
                                                                if (v19 == 0) goto L_1422e25ad;
                                                                if (v19 == 46) {
                                                                    v5 = 15;
                                                                } else {
                                                                    v20 = *(uint8_t *)&local_78[15];
                                                                    if (v20 == 0) goto L_1422e25ad;
                                                                    if (v20 == 46) {
                                                                        v5 = 16;
                                                                    } else {
                                                                        v21 = *(uint8_t *)&local_78[16];
                                                                        if (v21 == 0) goto L_1422e25ad;
                                                                        if (v21 == 46) {
                                                                            v5 = 17;
                                                                        } else {
                                                                            v22 = *(uint8_t *)&local_78[17];
                                                                            if (v22 == 0) goto L_1422e25ad;
                                                                            if (v22 == 46) {
                                                                                v5 = 18;
                                                                            } else {
                                                                                v23 = *(uint8_t *)&local_78[18];
                                                                                if (v23 == 0) goto L_1422e25ad;
                                                                                if (v23 == 46) {
                                                                                    v5 = 19;
                                                                                } else {
                                                                                    v24 = *(uint8_t *)&local_78[19];
                                                                                    if (v24 == 0) goto L_1422e25ad;
                                                                                    if (v24 == 46) {
                                                                                        v5 = 20;
                                                                                    } else {
                                                                                        v25 = *(uint8_t *)&local_78[20];
                                                                                        if (v25 == 0) goto L_1422e25ad;
                                                                                        if (v25 == 46) {
                                                                                            v5 = 21;
                                                                                        } else {
                                                                                            v26 = *(uint8_t *)&local_78[21];
                                                                                            if (v26 == 0) goto L_1422e25ad;
                                                                                            if (v26 == 46) {
                                                                                                v5 = 22;
                                                                                            } else {
                                                                                                v27 = *(uint8_t *)&local_78[22];
                                                                                                if (v27 == 0) goto L_1422e25ad;
                                                                                                if (v27 == 46) {
                                                                                                    v5 = 23;
                                                                                                } else {
                                                                                                    v28 = *(uint8_t *)&local_78[23];
                                                                                                    if (v28 == 0) goto L_1422e25ad;
                                                                                                    if (v28 == 46) {
                                                                                                        v5 = 24;
                                                                                                    } else {
                                                                                                        v29 = *(uint8_t *)&local_78[24];
                                                                                                        if (v29 == 0) goto L_1422e25ad;
                                                                                                        if (v29 == 46) {
                                                                                                            v5 = 25;
                                                                                                        } else {
                                                                                                            v30 = *(uint8_t *)&local_78[25];
                                                                                                            if (v30 == 0) goto L_1422e25ad;
                                                                                                            if (v30 == 46) {
                                                                                                                v5 = 26;
                                                                                                            } else {
                                                                                                                v31 = *(uint8_t *)&local_78[26];
                                                                                                                if (v31 == 0) goto L_1422e25ad;
                                                                                                                if (v31 == 46) {
                                                                                                                    v5 = 27;
                                                                                                                } else {
                                                                                                                    v32 = *(uint8_t *)&local_78[27];
                                                                                                                    if (v32 == 0) goto L_1422e25ad;
                                                                                                                    if (v32 == 46) {
                                                                                                                        v5 = 28;
                                                                                                                    } else {
                                                                                                                        v33 = *(uint8_t *)&local_78[28];
                                                                                                                        if (v33 == 0) goto L_1422e25ad;
                                                                                                                        if (v33 == 46) {
                                                                                                                            v5 = 29;
                                                                                                                        } else {
                                                                                                                            v34 = *(uint8_t *)&local_78[29];
                                                                                                                            if (v34 == 0) goto L_1422e25ad;
                                                                                                                            if (v34 == 46) {
                                                                                                                                v5 = 30;
                                                                                                                            } else {
                                                                                                                                v35 = *(uint8_t *)&local_78[30];
                                                                                                                                if (v35 == 0) goto L_1422e25ad;
                                                                                                                                if (v35 == 46) {
                                                                                                                                    v5 = 31;
                                                                                                                                } else {
                                                                                                                                    v36 = *(uint8_t *)&local_78[31];
                                                                                                                                    if (v36 == 0) goto L_1422e25ad;
                                                                                                                                    if (v36 == 46) {
                                                                                                                                        v5 = 32;
                                                                                                                                    } else {
                                                                                                                                        v37 = *(uint8_t *)&local_78[32];
                                                                                                                                        if (v37 == 0) goto L_1422e25ad;
                                                                                                                                        if (v37 == 46) {
                                                                                                                                            v5 = 33;
                                                                                                                                        } else {
                                                                                                                                            v38 = *(uint8_t *)&local_78[33];
                                                                                                                                            if (v38 == 0) goto L_1422e25ad;
                                                                                                                                            if (v38 == 46) {
                                                                                                                                                v5 = 34;
                                                                                                                                            } else {
                                                                                                                                                v39 = *(uint8_t *)&local_78[34];
                                                                                                                                                if (v39 == 0) goto L_1422e25ad;
                                                                                                                                                if (v39 == 46) {
                                                                                                                                                    v5 = 35;
                                                                                                                                                } else {
                                                                                                                                                    v40 = *(uint8_t *)&local_78[35];
                                                                                                                                                    if (v40 == 0) goto L_1422e25ad;
                                                                                                                                                    if (v40 == 46) {
                                                                                                                                                        v5 = 36;
                                                                                                                                                    } else {
                                                                                                                                                        v41 = *(uint8_t *)&local_78[36];
                                                                                                                                                        if (v41 == 0) goto L_1422e25ad;
                                                                                                                                                        if (v41 == 46) {
                                                                                                                                                            v5 = 37;
                                                                                                                                                        } else {
                                                                                                                                                            v42 = *(uint8_t *)&local_78[37];
                                                                                                                                                            if (v42 == 0) goto L_1422e25ad;
                                                                                                                                                            if (v42 == 46) {
                                                                                                                                                                v5 = 38;
                                                                                                                                                            } else {
                                                                                                                                                                v43 = *(uint8_t *)&local_78[38];
                                                                                                                                                                if (v43 == 0) goto L_1422e25ad;
                                                                                                                                                                if (v43 == 46) {
                                                                                                                                                                    v5 = 39;
                                                                                                                                                                } else {
                                                                                                                                                                    v44 = *(uint8_t *)&local_78[39];
                                                                                                                                                                    if (v44 == 0) goto L_1422e25ad;
                                                                                                                                                                    if (v44 == 46) {
                                                                                                                                                                        v5 = 40;
                                                                                                                                                                    } else {
                                                                                                                                                                        v45 = *(uint8_t *)&local_78[40];
                                                                                                                                                                        if (v45 == 0) goto L_1422e25ad;
                                                                                                                                                                        if (v45 == 46) {
                                                                                                                                                                            v5 = 41;
                                                                                                                                                                        } else {
                                                                                                                                                                            v46 = *(uint8_t *)&local_78[41];
                                                                                                                                                                            if (v46 == 0) goto L_1422e25ad;
                                                                                                                                                                            if (v46 == 46) {
                                                                                                                                                                                v5 = 42;
                                                                                                                                                                            } else {
                                                                                                                                                                                v47 = *(uint8_t *)&local_78[42];
                                                                                                                                                                                if (v47 == 0) goto L_1422e25ad;
                                                                                                                                                                                if (v47 == 46) {
                                                                                                                                                                                    v5 = 43;
                                                                                                                                                                                } else {
                                                                                                                                                                                    v48 = *(uint8_t *)&local_78[43];
                                                                                                                                                                                    if (v48 == 0) goto L_1422e25ad;
                                                                                                                                                                                    if (v48 == 46) {
                                                                                                                                                                                        v5 = 44;
                                                                                                                                                                                    } else {
                                                                                                                                                                                        v49 = *(uint8_t *)&local_78[44];
                                                                                                                                                                                        if (v49 == 0) goto L_1422e25ad;
                                                                                                                                                                                        if (v49 == 46) {
                                                                                                                                                                                            v5 = 45;
                                                                                                                                                                                        } else {
                                                                                                                                                                                            v50 = *(uint8_t *)&local_78[45];
                                                                                                                                                                                            if (v50 == 0) goto L_1422e25ad;
                                                                                                                                                                                            if (v50 == 46) {
                                                                                                                                                                                                v5 = v50;
                                                                                                                                                                                            } else {
                                                                                                                                                                                                v51 = *(uint8_t *)&local_78[46];
                                                                                                                                                                                                if (v51 == 0) goto L_1422e25ad;
                                                                                                                                                                                                if (v51 == 46) {
                                                                                                                                                                                                    v5 = 47;
                                                                                                                                                                                                } else {
                                                                                                                                                                                                    v52 = *(uint8_t *)&local_78[47];
                                                                                                                                                                                                    if (v52 == 0) goto L_1422e25ad;
                                                                                                                                                                                                    if (v52 == 46) {
                                                                                                                                                                                                        v5 = 48;
                                                                                                                                                                                                    } else {
                                                                                                                                                                                                        v53 = *(uint8_t *)&local_78[48];
                                                                                                                                                                                                        if (v53 == 0) goto L_1422e25ad;
                                                                                                                                                                                                        if (v53 == 46) {
                                                                                                                                                                                                            v5 = 49;
                                                                                                                                                                                                        } else {
                                                                                                                                                                                                            v54 = *(uint8_t *)&local_78[49];
                                                                                                                                                                                                            if (v54 == 0) goto L_1422e25ad;
                                                                                                                                                                                                            if (v54 == 46) {
                                                                                                                                                                                                                v5 = 50;
                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                v55 = *(uint8_t *)&local_78[50];
                                                                                                                                                                                                                if (v55 == 0) goto L_1422e25ad;
                                                                                                                                                                                                                if (v55 == 46) {
                                                                                                                                                                                                                    v5 = 51;
                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                    v56 = *(uint8_t *)&local_78[51];
                                                                                                                                                                                                                    if (v56 == 0) goto L_1422e25ad;
                                                                                                                                                                                                                    if (v56 == 46) {
                                                                                                                                                                                                                        v5 = 52;
                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                        v57 = *(uint8_t *)&local_78[52];
                                                                                                                                                                                                                        if (v57 == 0) goto L_1422e25ad;
                                                                                                                                                                                                                        if (v57 == 46) {
                                                                                                                                                                                                                            v5 = 53;
                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                            v58 = *(uint8_t *)&local_78[53];
                                                                                                                                                                                                                            if (v58 == 0) goto L_1422e25ad;
                                                                                                                                                                                                                            if (v58 == 46) {
                                                                                                                                                                                                                                v5 = 54;
                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                v59 = *(uint8_t *)&local_78[54];
                                                                                                                                                                                                                                if (v59 == 0) goto L_1422e25ad;
                                                                                                                                                                                                                                if (v59 == 46) {
                                                                                                                                                                                                                                    v5 = 55;
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    v60 = *(uint8_t *)&local_78[55];
                                                                                                                                                                                                                                    if (v60 == 0) goto L_1422e25ad;
                                                                                                                                                                                                                                    if (v60 == 46) {
                                                                                                                                                                                                                                        v5 = 56;
                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                        v61 = *(uint8_t *)&local_78[56];
                                                                                                                                                                                                                                        if (v61 == 0) goto L_1422e25ad;
                                                                                                                                                                                                                                        if (v61 == 46) {
                                                                                                                                                                                                                                            v5 = 57;
                                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                                            v62 = *(uint8_t *)&local_78[57];
                                                                                                                                                                                                                                            if (v62 == 0) goto L_1422e25ad;
                                                                                                                                                                                                                                            if (v62 == 46) {
                                                                                                                                                                                                                                                v5 = 58;
                                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                                v63 = *(uint8_t *)&local_78[58];
                                                                                                                                                                                                                                                if (v63 == 0) goto L_1422e25ad;
                                                                                                                                                                                                                                                if (v63 == 46) {
                                                                                                                                                                                                                                                    v5 = 59;
                                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                                    v64 = *(uint8_t *)&local_78[59];
                                                                                                                                                                                                                                                    if (v64 == 0) goto L_1422e25ad;
                                                                                                                                                                                                                                                    if (v64 == 46) {
                                                                                                                                                                                                                                                        v5 = 60;
                                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                                        v65 = *(uint8_t *)&local_78[60];
                                                                                                                                                                                                                                                        if (v65 == 0) goto L_1422e25ad;
                                                                                                                                                                                                                                                        if (v65 == 46) {
                                                                                                                                                                                                                                                            v5 = 61;
                                                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                                                            v66 = *(uint8_t *)&local_78[61];
                                                                                                                                                                                                                                                            if (v66 == 0) goto L_1422e25ad;
                                                                                                                                                                                                                                                            if (v66 == 46) {
                                                                                                                                                                                                                                                                v5 = 62;
                                                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                                                v67 = *(uint8_t *)&local_78[62];
                                                                                                                                                                                                                                                                if (v67 == 0) goto L_1422e25ad;
                                                                                                                                                                                                                                                                if (v67 == 46) {
                                                                                                                                                                                                                                                                    v5 = 63;
                                                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                                                    if (*(uint8_t *)&local_78[63] != 46) goto L_1422e25ad;
                                                                                                                                                                                                                                                                    v5 = 64;
                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                }
                                                                                                                                                                                                            }
                                                                                                                                                                                                        }
                                                                                                                                                                                                    }
                                                                                                                                                                                                }
                                                                                                                                                                                            }
                                                                                                                                                                                        }
                                                                                                                                                                                    }
                                                                                                                                                                                }
                                                                                                                                                                            }
                                                                                                                                                                        }
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v68 = sub_14221f5b0(local_78);
        v69 = v5 - (uint32_t)v68 + a4->f0x0_32;
        if (v69 > 0) {
            v70 = v69;
            goto L_b156;
        }
        return 2;
    }
L_1422e25ad:
    v71 = a4->f0x0_32;
    local_38 = (uint64_t)&g_146789c21;
    sub_145352540(local_78, &local_38, 64);
    if (v71 >= 1) {
        v70 = v71;
    L_b156:
        v72 = v70 + 1;
        do {
            local_38 = (uint64_t)&g_146789716;
            sub_145352540(local_78, &local_38, 64);
            v73 = v72 - 1;
            v72 = v73;
        } while (v72 > 1);
    }
    local_38 = (uint64_t)local_78;
    sub_144dac8f0(a1, &local_38, 64);
    return 2;
L_b150:
    v74 = a4->f0x0_32;
    if ((((uint32_t)(v74 - 1) < 63) & (a4->f0xc_32 == 2)) != 1) {
        return 2;
    }
    v75 = (uint32_t)strlen(a1);
    if (v74 <= v75) {
        v76 = (uint32_t)v74;
    } else {
        v77 = v75;
        do {
            *(uint8_t *)(a1 + v77) = 48;
            v77 = v77 + 1;
            v76 = (int32_t)a4->f0x0_32;
        } while (v77 < v76);
    }
    *(uint8_t *)(a1 + v76) = 0;
    return 2;
}

int32_t sub_1422e2630(void *a1, struct s_1422e2630_1 *a2, uint64_t a3, struct s_1422e2630_3 *a4)
{
    uint32_t v1, v3, v4;
    uint8_t v2, v5, v6, v7;
    uint8_t local_48[6];

    v1 = a4->f0x0_32;
    v2 = a4->f0x4_8;
    if ((uint8_t)sub_1419f8470(v1, v2) == 0) {
        v3 = 0;
    } else {
        v4 = a2->f0x0_32;
        v5 = a2->f0x4_8;
        if ((uint8_t)sub_1419f8470(v4, v5) == 0) {
            v3 = 0;
        } else {
            v7 = ((v1 & 0xfffffffe) == 14) & (v2 == 1);
            v6 = a2->f0x5_8;
            *(uint32_u *)local_48 = v4;
            *(uint8_t *)&local_48[4] = v5;
            *(uint8_t *)&local_48[5] = v6;
            v3 = (uint32_t)sub_1422e1bd0(a1, local_48, a3, ((uint64_t)v7 << 2) + 4, (uint8_t)(v7 != 0 ? (uint32_t)32 : 6));
        }
    }
    return v3;
}

int32_t sub_1422e26e0(struct s_1422e26e0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    void *v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    uint32_t v4, v8;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    v1 = (void *)a5;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a3;
    v3 = a4;
    if ((uint8_t)sub_140592af0((uint8_t)a3) == 0) {
        return 0;
    }
    if ((uint8_t)a3 != 6) {
        v4 = wcslen(v1) * 3 + 3;
        v5 = (uint64_t)((int64_t)(int32_t)v4 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v6 = (uint64_t)&local_48 - v5;
        sub_14221f710(v6, v1, v4);
        v7 = strlen(v6);
        if (v7 == 0) {
            v8 = 0;
        } else {
            *(uint64_u *)(v6 - 8) = v7;
            *(uint64_u *)(v6 - 16) = v6;
            v8 = (uint32_t)sub_14127ac00(a1, a2, v2, v3, __unset(stack_28), __unset(stack_30));
        }
    } else {
        a1->f0x8_16 = 0;
        v9 = wcslen(v1);
        sub_1428d4e80(a1, v1, (uint32_t)v9);
        v8 = 2;
    }
    return v8;
}

int32_t sub_1422e27e0(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(((a1 != NULL) & (a2 != 0)) != 0), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a1,   &v1);
        if (__builtin_expect(!!(*(uint32_u *)a3 == (uint32_t)v1), 1)) {
            return 1;
        }
        v2 = v1;
        v3 = 2;
    } else {
        v2 = 0;
        v3 = 2 - (uint32_t)(*(uint32_u *)a3 == 0);
    }
    *(uint32_u *)a3 = v2;
    return v3;
}

int32_t sub_1422e2830(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (!(((a1 != NULL) & (a2 != 0)) != 0)) {
        v1 = 0;
        v2 = 2 - (uint32_t)(*(uint32_u *)a3 == 0);
    } else {
        v1 = sub_144fc1290(1, a1);
        if (__builtin_expect(!!(*(uint32_u *)a3 == (uint32_t)v1), 0)) {
            return 1;
        }
        v2 = 2;
    }
    *(uint32_u *)a3 = v1;
    return v2;
}

int8_t sub_1422e2890(void *a1, uint8_t a2, int32_t a3, uint32_t a4)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2;
    uint8_t v3;
    void *v5, *v7;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a2;
    if (!(a2 > 7)) {
        switch (v1) {
        case 0:
            v5 = (void *)&g_1467854e4;
            sub_141c12e50(a1, v5, 8);
            return 1;
        case 1:
            sub_141c12e50(a1, &g_146780911, 8);
            return 0;
        case 2:
            v5 = (void *)&g_146779883;
            sub_141c12e50(a1, v5, 8);
            return 1;
        case 3: case 5:
            v3 = (a3 < 0) | (a4 != 2);
            v4 = (uint64_t)&g_146780911;
            goto L_b13;
        case 4: case 6:
            v3 = (a3 < 0) | (a4 != 2);
            v4 = (uint64_t)&g_146779883;
            goto L_b13;
        case 7:
            break;
        default:
            __unreachable();
        }
    } else {
        v2 = (uint32_t)a2 - 29;
        if (__builtin_expect(!!(v2 > 4), 0)) {
            return 0;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = (a3 < 0) | (a4 != 2);
            v4 = (uint64_t)"Iu";
            goto L_b13;
        case 1:
            return 0;
        case 2:
            v3 = (a3 < 0) | (a4 != 2);
            v4 = (uint64_t)"I64i";
            goto L_b13;
        case 3:
            v3 = (a3 < 0) | (a4 != 2);
            v4 = (uint64_t)"I64u";
            goto L_b13;
        case 4:
            break;
        default:
            __unreachable();
        }
    }
    if (a4 == 0) {
        v6 = (uint64_t)&g_14678145a;
        *(uint64_u *)local_18 = v6;
        v7 = (void *)"%s%s";
        sub_144fcb2d0(a1, 8, v7, &g_146789ee3);
        return 1;
    }
    if (a4 == 2) {
        if (a3 >= 0) {
            v4 = (uint64_t)&g_146781712;
            goto L_b22;
        }
    } else if (a4 != 1) {
        return 0;
    }
    v8 = (uint64_t)&g_146781712;
    *(uint64_u *)local_18 = v8;
    v7 = (void *)"%s%s";
    sub_144fcb2d0(a1, 8, v7, &g_146789ee3);
    return 1;
L_b13:
    if (v3 == 1) {
        *(uint64_u *)local_18 = v4;
        v7 = (void *)"%s%s";
        sub_144fcb2d0(a1, 8, v7, &g_146789ee3);
        return 1;
    }
L_b22:
    *(uint32_u *)local_18 = a3;
    local_10 = v4;
    v7 = (void *)"%s.%d%s";
    sub_144fcb2d0(a1, 8, v7, &g_146789ee3);
    return 1;
}

void sub_1422e2a00(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t local_11;

    if (a1 != NULL) {
        if ((uint32_t)sub_14147e190(a3, 64, 1, &local_11, a4) == 0) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_144fcb2d0(a2, 64, a1, (uint32_t)(int8_t)local_11);
        }
    }
    return;
}

void sub_1422e2a60(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t local_11;

    if (a1 != NULL) {
        if ((uint32_t)sub_1422e3680(a3, 64, 2, &local_11, a4) == 0) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_144fcb2d0(a2, 64, a1, local_11);
        }
    }
    return;
}

void sub_1422e2ac0(void *a1, void *a2, void *a3, void *a4)
{
    uint16_t local_12;

    if (a1 != NULL) {
        if ((uint32_t)sub_1422e33d0(a3, 64, 3, &local_12, a4) == 0) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_144fcb2d0(a2, 64, a1, (uint32_t)(int16_t)local_12);
        }
    }
    return;
}

void sub_1422e2b20(void *a1, void *a2, void *a3, void *a4)
{
    uint16_t local_12;

    if (a1 != NULL) {
        if ((uint32_t)sub_1422e33d0(a3, 64, 4, &local_12, a4) == 0) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_144fcb2d0(a2, 64, a1, local_12);
        }
    }
    return;
}

void sub_1422e2b80(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t local_14;

    if (a1 != NULL) {
        if ((uint32_t)sub_1411c6420(a3, 64, 6, &local_14, a4) == 0) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_144fcb2d0(a2, 64, a1, local_14);
        }
    }
    return;
}

void sub_1422e2bd0(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t local_14;

    if (a1 != NULL) {
        if ((uint32_t)sub_140a2deb0(a3, 64, 7, &local_14, a4) == 0) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_144fcb2d0(a2, 64, a1, (double)as_f32(local_14));
        }
    }
    return;
}

void sub_1422e2c30(void *a1, void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    uint64_t local_18;

    if (a1 != NULL) {
        if ((uint32_t)sub_141995f70(a3, 64, a4, &local_18, a5) == 0) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_144fcb2d0(a2, 64, a1, local_18);
        }
    }
    return;
}

void sub_1422e2c90(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t local_18;

    if (a1 != NULL) {
        if ((uint32_t)sub_14019b070(a3, 64, 31, &local_18, a4) == 0) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_144fcb2d0(a2, 64, a1, local_18);
        }
    }
    return;
}

void sub_1422e2ce0(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t local_18;

    if (a1 != NULL) {
        if ((uint32_t)sub_1422e2d40(a3, 64, 33, &local_18, a4) == 0) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_144fcb2d0(a2, 64, a1, local_18);
        }
    }
    return;
}

int32_t sub_1422e2d40(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    double v1, v3, v4, v26;
    struct s_1422e2d40_32 *v2;
    uint64_t v5, v11, v16, v19, v20, v22;
    int32_t v6, v10, v13, v21, v24;
    uint64_t v7, v8, v12, v23;
    uint16_t v9;
    uint32_t v14, v15;
    uint128_t v17, v25;
    float v18;
    uint8_t local_30[8];

    if (a3 > 33) {
        return 0;
    }
    v1 = *(double_u *)a4;
    v2 = (struct s_1422e2d40_32 *)a5;
    switch ((uint64_t)a3) {
    case 0:
        v3 = as_f64((uint64_t)sub_1422e3030(a1));
        *(double_u *)a4 = v3;
        v4 = v1 - v3;
        return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
    case 1:
        v3 = as_f64((uint64_t)sub_1422e3050(a1));
        *(double_u *)a4 = v3;
        v4 = v1 - v3;
        return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
    case 2:
        v3 = as_f64((uint64_t)sub_1422e3070(a1));
        *(double_u *)a4 = v3;
        v4 = v1 - v3;
        return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
    case 3:
        if (a1 == 0) {
            v5 = 0;
        } else {
            v5 = *(uint16_u *)a1;
        }
        if (v2->f0x10_32 == 1) {
            v6 = v2->f0x4_32;
            if (v6 >= 1) {
                v7 = (int16_t)v5;
                v8 = v7 / v6;
                if ((int32_t)v8 != v8) __trap("de");
                v5 = (uint32_t)(v7 % v6);
            }
        }
        *(uint16_u *)local_30 = (uint16_t)sub_1422e3090(v5, v2->f0x14_32);
        v3 = as_f64((uint64_t)sub_1422e30a0(local_30));
        *(double_u *)a4 = v3;
        v4 = v1 - v3;
        return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
    case 4:
        if (a1 == 0) {
            v9 = 0;
        } else {
            v9 = *(uint16_u *)a1;
        }
        if (v2->f0x10_32 == 1) {
            v10 = v2->f0x4_32;
            if (v10 >= 1) {
                v9 = v9 % (uint64_t)(uint32_t)v10;
            }
        }
        *(uint16_u *)local_30 = v9;
        v11 = (uint64_t)local_30;
        v3 = as_f64((uint64_t)sub_1422e30c0(v11));
        *(double_u *)a4 = v3;
        v4 = v1 - v3;
        return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
    case 5:
        if (a1 == 0) {
            v12 = 0;
        } else {
            v12 = *(uint32_u *)a1;
        }
        if (v2->f0x10_32 == 1) {
            v13 = v2->f0x4_32;
            if (v13 >= 1) {
                v12 = (uint32_t)((int32_t)v12 % v13);
            }
        }
        *(uint32_u *)local_30 = (uint32_t)sub_14142c790(v12, v2->f0x14_32);
        v3 = as_f64((uint64_t)sub_1422e30e0(local_30));
        *(double_u *)a4 = v3;
        v4 = v1 - v3;
        return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
    case 6:
        if (a1 == 0) {
            v14 = 0;
        } else {
            v14 = *(uint32_u *)a1;
        }
        if (v2->f0x10_32 == 1) {
            v15 = v2->f0x4_32;
            if ((int32_t)v15 >= 1) {
                v14 = v14 % v15;
            }
        }
        *(uint32_u *)local_30 = v14;
        v16 = (uint64_t)local_30;
        v3 = as_f64((uint64_t)sub_1422e30f0(v16));
        *(double_u *)a4 = v3;
        v4 = v1 - v3;
        return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
    case 7:
        if (a1 == 0) {
            v17 = 0;
        } else if (v2->f0x10_32 != 2) {
            v17 = sub_140a2e200(*(uint32_u *)a1, v2->f0x8_32);
        } else {
            v18 = *(float_u *)a1;
            v17 = (uint128_t)as_u32(v18 - f32_round_trunc(v18));
        }
        *(uint32_u *)local_30 = (uint32_t)sub_140a2e1d0(v17, v2->f0x14_32);
        v3 = as_f64((uint64_t)sub_1422e3110(local_30));
        *(double_u *)a4 = v3;
        v4 = v1 - v3;
        return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
    case 8: case 9: case 10: case 11: case 12: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 30:
        return 0;
    case 14:
        v19 = a2 - 1;
        if (v19 > 7) {
            v3 = v1;
            v4 = v1 - v3;
            return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
        }
        switch (v19) {
        case 0:
            v3 = as_f64((uint64_t)sub_1422e3070(a1));
            *(double_u *)a4 = v3;
            v4 = v1 - v3;
            return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
        case 1:
            v3 = as_f64((uint64_t)sub_1422e30c0(a1));
            *(double_u *)a4 = v3;
            v4 = v1 - v3;
            return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
        case 2: case 4: case 5: case 6:
            v3 = v1;
            v4 = v1 - v3;
            return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
        case 3:
            v3 = as_f64((uint64_t)sub_1422e30f0(a1));
            *(double_u *)a4 = v3;
            v4 = v1 - v3;
            return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
        case 7:
            v3 = as_f64((uint64_t)sub_1422e3130(a1));
            *(double_u *)a4 = v3;
            v4 = v1 - v3;
            return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
        default:
            __unreachable();
        }
        break;
    case 28:
        break;
    case 29: case 32:
        if (a1 == 0) {
            v20 = 0;
        } else {
            v20 = *(uint64_u *)a1;
        }
        if (v2->f0x10_32 == 1) {
            v21 = v2->f0x4_32;
            if (v21 >= 1) {
                v20 = v20 % v21;
            }
        }
        *(uint64_u *)local_30 = v20;
        v22 = (uint64_t)local_30;
        v3 = as_f64((uint64_t)sub_1422e3130(v22));
        *(double_u *)a4 = v3;
        v4 = v1 - v3;
        return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
    case 31:
        if (a1 == 0) {
            v23 = 0;
        } else {
            v23 = *(uint64_u *)a1;
        }
        if (v2->f0x10_32 == 1) {
            v24 = v2->f0x4_32;
            if (v24 >= 1) {
                v23 = v23 % v24;
            }
        }
        *(uint64_u *)local_30 = sub_141996230(v23, v2->f0x14_32);
        a1 = (uint64_t)local_30;
        break;
    case 33:
        if (a1 == 0) {
            v25 = 0;
        } else if (v2->f0x10_32 != 2) {
            v25 = sub_1422e3160(*(uint64_u *)a1, v2->f0x8_32);
        } else {
            v26 = *(double_u *)a1;
            v25 = (uint128_t)as_u64(v26 - f64_round_trunc(v26));
        }
        *(uint64_u *)local_30 = (uint64_t)sub_1422e31b0(v25, v2->f0x14_32);
        v3 = as_f64((uint64_t)sub_1422e31e0(local_30));
        *(double_u *)a4 = v3;
        v4 = v1 - v3;
        return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
    default:
        __unreachable();
    }
    v3 = as_f64((uint64_t)sub_1422e3120(a1));
    *(double_u *)a4 = v3;
    v4 = v1 - v3;
    return (uint32_t)!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v1) ^ 0x8000000000000000), v1)), f64_max_x86(as_f64(as_u64(v3) ^ 0x8000000000000000), v3)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v4) ^ 0x8000000000000000), v4)) + 1;
}

double sub_1422e3030(void *a1)
{
    if (__builtin_expect(!!(a1 == NULL || *(uint8_t *)a1 == 0), 1)) {
        return 0.0;
    }
    return 1.0;
}

double sub_1422e3050(void *a1)
{
    if (a1 == NULL) {
        return 0.0;
    }
    return (double)(int32_t)*(int8_t *)a1;
}

double sub_1422e3070(void *a1)
{
    if (a1 == NULL) {
        return 0.0;
    }
    return (double)(int32_t)(uint32_t)*(uint8_t *)a1;
}

int32_t sub_1422e3090(uint32_t a1, uint32_t a2)
{
    uint16_t v1;

    v1 = -(uint16_t)a1;
    return a2 != 1 ? a1 : (uint32_t)(((uint64_t)a1 & 0xffffffffffff0000) | (v1 < 0 ? (uint16_t)a1 : (uint16_t)v1));
}

double sub_1422e30a0(void *a1)
{
    if (a1 == NULL) {
        return 0.0;
    }
    return (double)(int32_t)*(int16_u *)a1;
}

double sub_1422e30c0(void *a1)
{
    if (a1 == NULL) {
        return 0.0;
    }
    return (double)(int32_t)(uint32_t)*(uint16_u *)a1;
}

double sub_1422e30e0(void *a1)
{
    if (a1 == NULL) {
        return 0.0;
    }
    return (double)*(int32_u *)a1;
}

double sub_1422e30f0(void *a1)
{
    if (a1 == NULL) {
        return 0.0;
    }
    return (double)(int64_t)(uint64_t)*(uint32_u *)a1;
}

double sub_1422e3110(void *a1)
{
    if (a1 == NULL) {
        return 0.0;
    }
    return (double)*(float_u *)a1;
}

double sub_1422e3120(void *a1)
{
    if (a1 == NULL) {
        return 0.0;
    }
    return (double)*(int64_u *)a1;
}

uint128_t sub_1422e3130(void *a1)
{
    uint128_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = v_fsub64x2(v_shuffle32x4((uint128_t)*(uint64_u *)a1, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
    return v_fadd64x2(v_shuffle64x2(v1, v1, 0, 2), v_shuffle64x2(v1, v1, 1, 3));
}

uint128_t sub_1422e3160(uint128_t a1, uint32_t a2)
{
    uint128_t v1;

    if (a2 == 3) {
        a1 = insert128(a1, as_u64(f64_round_ceil(as_f64((uint64_t)a1))), 0, 64);
    } else {
        if (a2 == 2) {
            return insert128(a1, as_u64(f64_round_floor(as_f64((uint64_t)a1))), 0, 64);
        }
        if (a2 == 1) {
            v1 = v_select64x2(insert128(a1, (uint64_t)-(int32_t)(as_f64((uint64_t)a1) < 0.0), 0, 64), u128(0xbfe0000000000000, 0xbfe0000000000000), u128(0x3fe0000000000000, 0x3fe0000000000000));
            return insert128(v1, as_u64(f64_round_trunc(as_f64((uint64_t)v1) + as_f64((uint64_t)a1))), 0, 64);
        }
    }
    return a1;
}

uint128_t sub_1422e31b0(uint128_t a1, uint32_t a2)
{
    uint128_t v1, v2;

    v1 = a1 ^ u128(0x8000000000000000, 0x8000000000000000);
    v2 = insert128(a1, (uint64_t)-(int32_t)(as_f64((uint64_t)a1) < as_f64((uint64_t)v1)), 0, 64);
    if (a2 != 1) {
        v1 = a1;
    }
    return v_select64x2(v2, v1, a1);
}

double sub_1422e31e0(void *a1)
{
    if (a1 == NULL) {
        return 0.0;
    }
    return *(double_u *)a1;
}

int32_t sub_1422e31f0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (int64_t)*(int8_t *)a1;
}

int32_t sub_1422e3200(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (int64_t)*(int16_u *)a1;
}

int64_t sub_1422e3210(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return f32_to_i64_trunc(*(float_u *)a1);
}

int64_t sub_1422e3220(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return f64_to_i64_trunc(*(double_u *)a1);
}

uint64_t sub_1422e3230(void *a1)
{
    float v1;
    int64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(float_u *)a1;
    v2 = f32_to_i64_trunc(v1);
    return (f32_to_i64_trunc(v1 - 9.223372e18f) & (v2 >> 63)) | v2;
}

uint64_t sub_1422e3260(void *a1)
{
    double v1;
    int64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(double_u *)a1;
    v2 = f64_to_i64_trunc(v1);
    return (f64_to_i64_trunc(v1 - 9.223372036854776e18) & (v2 >> 63)) | v2;
}

float sub_1422e3290(void *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return (float)(int32_t)*(int8_t *)a1;
}

float sub_1422e32b0(void *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return (float)(int32_t)(uint32_t)*(uint8_t *)a1;
}

float sub_1422e32d0(void *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return (float)(int32_t)*(int16_u *)a1;
}

float sub_1422e32f0(void *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return (float)(int32_t)(uint32_t)*(uint16_u *)a1;
}

float sub_1422e3310(void *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return (float)*(int32_u *)a1;
}

float sub_1422e3320(void *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return (float)(int64_t)(uint64_t)*(uint32_u *)a1;
}

float sub_1422e3340(void *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return (float)*(int64_u *)a1;
}

__regs_t sub_1422e3350(void *a1)
{
    uint128_t xmm0;
    uint64_t rax;
    uint64_t v1;
    int64_t v2;
    float v3;

    if (a1 == NULL) {
        return __regs(  rax,   0);
    }
    v1 = *(uint64_u *)a1;
    if ((int64_t)v1 < 0) {
        v2 = ((uint32_t)v1 & 1) | (v1 >> 1);
        v3 = (float)v2;
        return __regs(  v2,   insert128(xmm0, as_u32(v3 + v3), 0, 32));
    }
    return __regs(  v1,   insert128(xmm0, as_u32((float)(int64_t)v1), 0, 32));
}

float sub_1422e3380(void *a1)
{
    if (a1 == NULL) {
        return 0.0f;
    }
    return (float)*(double_u *)a1;
}

int32_t sub_1422e33a0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (int32_t)*(int8_t *)a1;
}

int32_t sub_1422e33b0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (int32_t)*(int16_u *)a1;
}

int32_t sub_1422e33c0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return f64_to_i32_trunc(*(double_u *)a1);
}

int32_t sub_1422e33d0(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint16_t v1, v8;
    struct s_1422e33d0_32 *v2;
    int64_t v3, v6, v7, v11, v22;
    int64_t v4, v10, v15, v18, v19, v21;
    int32_t v5, v9, v12, v20, v23;
    uint32_t v13, v14;
    uint128_t v16, v24;
    float v17;
    double v25;
    uint8_t local_20[8];

    if (a3 > 33) {
        return 0;
    }
    v1 = *(uint16_u *)a4;
    v2 = (struct s_1422e33d0_32 *)a5;
    switch ((uint64_t)a3) {
    case 0:
        v3 = sub_14142c7a0(a1);
        *(uint16_u *)a4 = v3;
        return (uint32_t)(v1 != (uint16_t)v3) + 1;
    case 1:
        v3 = sub_1422e33a0(a1);
        *(uint16_u *)a4 = v3;
        return (uint32_t)(v1 != (uint16_t)v3) + 1;
    case 2:
        v3 = sub_14142c7a0(a1);
        *(uint16_u *)a4 = v3;
        return (uint32_t)(v1 != (uint16_t)v3) + 1;
    case 3:
        if (a1 == 0) {
            v4 = 0;
        } else {
            v4 = *(uint16_u *)a1;
        }
        if (v2->f0x10_32 == 1) {
            v5 = v2->f0x4_32;
            if (v5 >= 1) {
                v6 = (int16_t)v4;
                v7 = v6 / v5;
                if ((int32_t)v7 != v7) __trap("de");
                v4 = (uint32_t)(v6 % v5);
            }
        }
        *(uint16_u *)local_20 = (uint16_t)sub_1422e3090(v4, v2->f0x14_32);
        v3 = sub_1421a4720(local_20);
        *(uint16_u *)a4 = v3;
        return (uint32_t)(v1 != (uint16_t)v3) + 1;
    case 4:
        if (a1 == 0) {
            v8 = 0;
        } else {
            v8 = *(uint16_u *)a1;
        }
        if (v2->f0x10_32 == 1) {
            v9 = v2->f0x4_32;
            if (__builtin_expect(!!(v9 >= 1), 0)) {
                v8 = v8 % (uint64_t)(uint32_t)v9;
            }
        }
        *(uint16_u *)local_20 = v8;
        v10 = (uint64_t)local_20;
        v3 = sub_1421a4720(v10);
        *(uint16_u *)a4 = v3;
        return (uint32_t)(v1 != (uint16_t)v3) + 1;
    case 5:
        if (a1 == 0) {
            v11 = 0;
        } else {
            v11 = *(uint32_u *)a1;
        }
        if (v2->f0x10_32 == 1) {
            v12 = v2->f0x4_32;
            if (v12 >= 1) {
                v11 = (uint32_t)((int32_t)v11 % v12);
            }
        }
        *(uint32_u *)local_20 = (uint32_t)sub_14142c790(v11, v2->f0x14_32);
        v3 = sub_1421a4720(local_20);
        *(uint16_u *)a4 = v3;
        return (uint32_t)(v1 != (uint16_t)v3) + 1;
    case 6:
        if (a1 == 0) {
            v13 = 0;
        } else {
            v13 = *(uint32_u *)a1;
        }
        if (v2->f0x10_32 == 1) {
            v14 = v2->f0x4_32;
            if ((int32_t)v14 >= 1) {
                v13 = v13 % v14;
            }
        }
        *(uint32_u *)local_20 = v13;
        v15 = (uint64_t)local_20;
        v3 = sub_1421a4720(v15);
        *(uint16_u *)a4 = v3;
        return (uint32_t)(v1 != (uint16_t)v3) + 1;
    case 7:
        if (a1 == 0) {
            v16 = 0;
        } else if (v2->f0x10_32 != 2) {
            v16 = sub_140a2e200(*(uint32_u *)a1, v2->f0x8_32);
        } else {
            v17 = *(float_u *)a1;
            v16 = (uint128_t)as_u32(v17 - f32_round_trunc(v17));
        }
        *(uint32_u *)local_20 = (uint32_t)sub_140a2e1d0(v16, v2->f0x14_32);
        v3 = sub_14147e450(local_20);
        *(uint16_u *)a4 = v3;
        return (uint32_t)(v1 != (uint16_t)v3) + 1;
    case 8: case 9: case 10: case 11: case 12: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 30:
        return 0;
    case 14:
        v18 = a2 - 1;
        if (v18 > 7) {
            v3 = v1;
            return (uint32_t)(v1 != (uint16_t)v3) + 1;
        }
        switch (v18) {
        case 0:
            v3 = sub_14142c7a0(a1);
            *(uint16_u *)a4 = v3;
            return (uint32_t)(v1 != (uint16_t)v3) + 1;
        case 1:
            v3 = sub_1421a4720(a1);
            *(uint16_u *)a4 = v3;
            return (uint32_t)(v1 != (uint16_t)v3) + 1;
        case 2: case 4: case 5: case 6:
            v3 = v1;
            return (uint32_t)(v1 != (uint16_t)v3) + 1;
        case 3:
            v3 = sub_1421a4720(a1);
            *(uint16_u *)a4 = v3;
            return (uint32_t)(v1 != (uint16_t)v3) + 1;
        case 7:
            v3 = sub_1421a4720(a1);
            *(uint16_u *)a4 = v3;
            return (uint32_t)(v1 != (uint16_t)v3) + 1;
        default:
            __unreachable();
        }
        break;
    case 28:
        break;
    case 29: case 32:
        if (a1 == 0) {
            v19 = 0;
        } else {
            v19 = *(uint64_u *)a1;
        }
        if (v2->f0x10_32 == 1) {
            v20 = v2->f0x4_32;
            if (v20 >= 1) {
                v19 = v19 % v20;
            }
        }
        *(uint64_u *)local_20 = v19;
        v21 = (uint64_t)local_20;
        v3 = sub_1421a4720(v21);
        *(uint16_u *)a4 = v3;
        return (uint32_t)(v1 != (uint16_t)v3) + 1;
    case 31:
        if (a1 == 0) {
            v22 = 0;
        } else {
            v22 = *(uint64_u *)a1;
        }
        if (v2->f0x10_32 == 1) {
            v23 = v2->f0x4_32;
            if (v23 >= 1) {
                v22 = v22 % v23;
            }
        }
        *(uint64_u *)local_20 = sub_141996230(v22, v2->f0x14_32);
        a1 = (uint64_t)local_20;
        break;
    case 33:
        if (a1 == 0) {
            v24 = 0;
        } else if (v2->f0x10_32 != 2) {
            v24 = sub_1422e3160(*(uint64_u *)a1, v2->f0x8_32);
        } else {
            v25 = *(double_u *)a1;
            v24 = (uint128_t)as_u64(v25 - f64_round_trunc(v25));
        }
        *(uint64_u *)local_20 = (uint64_t)sub_1422e31b0(v24, v2->f0x14_32);
        v3 = sub_1422e33c0(local_20);
        *(uint16_u *)a4 = v3;
        return (uint32_t)(v1 != (uint16_t)v3) + 1;
    default:
        __unreachable();
    }
    v3 = sub_1421a4720(a1);
    *(uint16_u *)a4 = v3;
    return (uint32_t)(v1 != (uint16_t)v3) + 1;
}

int32_t sub_1422e3680(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint64_t rbx;
    struct s_1422e3680_32 *v1;
    uint8_t v2;
    uint32_t v3, v14, v15;
    int64_t v4, v7, v8, v12, v23;
    uint64_t v5, v11, v16, v19, v20, v22;
    int32_t v6, v10, v13, v21, v24;
    uint16_t v9;
    uint128_t v17, v25;
    float v18;
    double v26;
    uint8_t local_20[8];

    if (a3 > 33) {
        return 0;
    }
    v1 = (struct s_1422e3680_32 *)a5;
    v2 = *(uint8_t *)a4;
    v3 = (rbx & 0xffffffffffffff00) | v2;
    switch ((uint64_t)a3) {
    case 0:
        v4 = sub_141420820(a1);
        *(uint8_t *)a4 = v4;
        return (uint32_t)(v2 != (uint8_t)v4) + 1;
    case 1:
        v4 = sub_141420820(a1);
        *(uint8_t *)a4 = v4;
        return (uint32_t)(v2 != (uint8_t)v4) + 1;
    case 2:
        v4 = sub_141420820(a1);
        *(uint8_t *)a4 = v4;
        return (uint32_t)(v2 != (uint8_t)v4) + 1;
    case 3:
        if (a1 == 0) {
            v5 = 0;
        } else {
            v5 = *(uint16_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v6 = v1->f0x4_32;
            if (v6 >= 1) {
                v7 = (int16_t)v5;
                v8 = v7 / v6;
                if ((int32_t)v8 != v8) __trap("de");
                v5 = (uint32_t)(v7 % v6);
            }
        }
        *(uint16_u *)local_20 = (uint16_t)sub_1422e3090(v5, v1->f0x14_32);
        v4 = sub_141420820(local_20);
        *(uint8_t *)a4 = v4;
        return (uint32_t)(v2 != (uint8_t)v4) + 1;
    case 4:
        if (a1 == 0) {
            v9 = 0;
        } else {
            v9 = *(uint16_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v10 = v1->f0x4_32;
            if (v10 >= 1) {
                v9 = v9 % (uint64_t)(uint32_t)v10;
            }
        }
        *(uint16_u *)local_20 = v9;
        v11 = (uint64_t)local_20;
        v4 = sub_141420820(v11);
        *(uint8_t *)a4 = v4;
        return (uint32_t)(v2 != (uint8_t)v4) + 1;
    case 5:
        if (a1 == 0) {
            v12 = 0;
        } else {
            v12 = *(uint32_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v13 = v1->f0x4_32;
            if (v13 >= 1) {
                v12 = (uint32_t)((int32_t)v12 % v13);
            }
        }
        *(uint32_u *)local_20 = (uint32_t)sub_14142c790(v12, v1->f0x14_32);
        v4 = sub_141420820(local_20);
        *(uint8_t *)a4 = v4;
        return (uint32_t)(v2 != (uint8_t)v4) + 1;
    case 6:
        if (a1 == 0) {
            v14 = 0;
        } else {
            v14 = *(uint32_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v15 = v1->f0x4_32;
            if ((int32_t)v15 >= 1) {
                v14 = v14 % v15;
            }
        }
        *(uint32_u *)local_20 = v14;
        v16 = (uint64_t)local_20;
        v4 = sub_141420820(v16);
        *(uint8_t *)a4 = v4;
        return (uint32_t)(v2 != (uint8_t)v4) + 1;
    case 7:
        if (__builtin_expect(!!(a1 == 0), 0)) {
            v17 = 0;
        } else if (v1->f0x10_32 != 2) {
            v17 = sub_140a2e200(*(uint32_u *)a1, v1->f0x8_32);
        } else {
            v18 = *(float_u *)a1;
            v17 = (uint128_t)as_u32(v18 - f32_round_trunc(v18));
        }
        *(uint32_u *)local_20 = (uint32_t)sub_140a2e1d0(v17, v1->f0x14_32);
        v4 = sub_14147e450(local_20);
        *(uint8_t *)a4 = v4;
        return (uint32_t)(v2 != (uint8_t)v4) + 1;
    case 8: case 9: case 10: case 11: case 12: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 30:
        return 0;
    case 14:
        v19 = a2 - 1;
        v4 = v3;
        if (v19 > 7) {
            return (uint32_t)(v2 != (uint8_t)v4) + 1;
        }
        switch (v19) {
        case 0:
            v4 = sub_141420820(a1);
            *(uint8_t *)a4 = v4;
            return (uint32_t)(v2 != (uint8_t)v4) + 1;
        case 1:
            v4 = sub_141420820(a1);
            *(uint8_t *)a4 = v4;
            return (uint32_t)(v2 != (uint8_t)v4) + 1;
        case 2: case 4: case 5: case 6:
            return (uint32_t)(v2 != (uint8_t)v4) + 1;
        case 3:
            v4 = sub_141420820(a1);
            *(uint8_t *)a4 = v4;
            return (uint32_t)(v2 != (uint8_t)v4) + 1;
        case 7:
            v4 = sub_141420820(a1);
            *(uint8_t *)a4 = v4;
            return (uint32_t)(v2 != (uint8_t)v4) + 1;
        default:
            __unreachable();
        }
        break;
    case 28:
        break;
    case 29: case 32:
        if (a1 == 0) {
            v20 = 0;
        } else {
            v20 = *(uint64_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v21 = v1->f0x4_32;
            if (v21 >= 1) {
                v20 = v20 % v21;
            }
        }
        *(uint64_u *)local_20 = v20;
        v22 = (uint64_t)local_20;
        v4 = sub_141420820(v22);
        *(uint8_t *)a4 = v4;
        return (uint32_t)(v2 != (uint8_t)v4) + 1;
    case 31:
        if (__builtin_expect(!!(a1 == 0), 0)) {
            v23 = 0;
        } else {
            v23 = *(uint64_u *)a1;
        }
        if (__builtin_expect(!!(v1->f0x10_32 == 1), 0)) {
            v24 = v1->f0x4_32;
            if (v24 >= 1) {
                v23 = v23 % v24;
            }
        }
        *(uint64_u *)local_20 = sub_141996230(v23, v1->f0x14_32);
        a1 = (uint64_t)local_20;
        break;
    case 33:
        if (__builtin_expect(!!(a1 == 0), 0)) {
            v25 = 0;
        } else if (v1->f0x10_32 != 2) {
            v25 = sub_1422e3160(*(uint64_u *)a1, v1->f0x8_32);
        } else {
            v26 = *(double_u *)a1;
            v25 = (uint128_t)as_u64(v26 - f64_round_trunc(v26));
        }
        *(uint64_u *)local_20 = (uint64_t)sub_1422e31b0(v25, v1->f0x14_32);
        v4 = sub_1422e33c0(local_20);
        *(uint8_t *)a4 = v4;
        return (uint32_t)(v2 != (uint8_t)v4) + 1;
    default:
        __unreachable();
    }
    v4 = sub_141420820(a1);
    *(uint8_t *)a4 = v4;
    return (uint32_t)(v2 != (uint8_t)v4) + 1;
}

int32_t sub_1422e3920(void *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    bool v1;
    uint32_t v2, v3;
    uint32_t local_44;
    uint8_t local_40[24];

    if (a2 == 0) {
        v1 = *(uint32_u *)a1 == 0;
        *(uint32_u *)a1 = 0;
        v2 = 2 - (uint32_t)v1;
    } else {
        sub_140592bd0(local_40);
        if ((uint32_t)sub_1411c6420(a2, a3, a4, &local_44, local_40) == 0) {
            v2 = 1;
        } else {
            v3 = local_44;
            if (*(uint32_u *)a1 == v3) {
                v2 = 1;
            } else {
                *(uint32_u *)a1 = v3;
                v2 = 2;
            }
        }
    }
    return v2;
}
