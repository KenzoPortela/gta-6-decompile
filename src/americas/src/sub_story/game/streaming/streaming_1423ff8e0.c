#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_140c40d90.h"
#include "americas/src/sub_story/game/animation/animation_141116690.h"
#include "americas/src/sub_story/game/system/system_1412e5b50.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/audio/audio_141aeb1c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43980.h"
#include "americas/src/sub_story/game/audio/audio_1443b41b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3c50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"
#include "americas/src/sub_story/game/frontend/frontend_145807d30.h"
#include "americas/src/sub_story/game/audio/audio_14580e6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145832d20.h"
#include "americas/src/sub_story/game/streaming/streaming_145832fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145857fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145858130.h"
#include "americas/src/sub_story/game/streaming/streaming_145bec750.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"
#include "americas/src/sub_story/game/audio/audio_145e13910.h"
#include "americas/src/sub_story/game/system/system_145eb1400.h"

void sub_1423ff8e0(void)
{
    void *v1, *v5, *v6, *v7, *v9, *v10, *v11, *v13, *v14, *v15, *v17, *v18, *v19, *v21, *v22, *v23, *v25,
        *v26, *v27, *v29, *v30, *v31, *v33, *v34, *v35, *v37, *v38, *v39, *v41, *v42, *v43, *v45, *v46,
        *v47, *v49, *v50, *v51, *v53, *v54, *v55, *v57, *v58, *v59, *v61, *v62, *v63, *v65, *v66, *v67;
    uint32_t v2;
    uint64_t v3, v4, v8, v12, v16, v20, v24, v28, v32, v36, v40, v44, v48, v52, v56, v60, v64, v68;

    sub_1423ffea0();
    sub_142400120();
    v1 = *(ptr_u *)&g_14ab45c78;
    v2 = *(uint32_u *)&g_14ab45c70;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                v6 = v5 + 40;
                *(uint8_t *)v5 = 128;
                sub_142400130(v6);
                v7 = v5 + 48;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)v6 = 0;
                *(uint64_u *)v7 = 0;
            }
            v9 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                v10 = v5 + 80;
                *(uint8_t *)v9 = 128;
                sub_142400130(v10);
                v11 = v5 + 88;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v11 = 0;
            }
            v13 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                v14 = v5 + 120;
                *(uint8_t *)v13 = 128;
                sub_142400130(v14);
                v15 = v5 + 128;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)v14 = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                v18 = v5 + 160;
                *(uint8_t *)v17 = 128;
                sub_142400130(v18);
                v19 = v5 + 168;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)v18 = 0;
                *(uint64_u *)v19 = 0;
            }
            v21 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                v22 = v5 + 200;
                *(uint8_t *)v21 = 128;
                sub_142400130(v22);
                v23 = v5 + 208;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)v22 = 0;
                *(uint64_u *)v23 = 0;
            }
            v25 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                v26 = v5 + 240;
                *(uint8_t *)v25 = 128;
                sub_142400130(v26);
                v27 = v5 + 248;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)v26 = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                v30 = v5 + 280;
                *(uint8_t *)v29 = 128;
                sub_142400130(v30);
                v31 = v5 + 288;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)v30 = 0;
                *(uint64_u *)v31 = 0;
            }
            v33 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                v34 = v5 + 320;
                *(uint8_t *)v33 = 128;
                sub_142400130(v34);
                v35 = v5 + 328;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)v34 = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                v38 = v5 + 360;
                *(uint8_t *)v37 = 128;
                sub_142400130(v38);
                v39 = v5 + 368;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)v38 = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                v42 = v5 + 400;
                *(uint8_t *)v41 = 128;
                sub_142400130(v42);
                v43 = v5 + 408;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)v42 = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                v46 = v5 + 440;
                *(uint8_t *)v45 = 128;
                sub_142400130(v46);
                v47 = v5 + 448;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)v46 = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                v50 = v5 + 480;
                *(uint8_t *)v49 = 128;
                sub_142400130(v50);
                v51 = v5 + 488;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)v50 = 0;
                *(uint64_u *)v51 = 0;
            }
            v53 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                v54 = v5 + 520;
                *(uint8_t *)v53 = 128;
                sub_142400130(v54);
                v55 = v5 + 528;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)v54 = 0;
                *(uint64_u *)v55 = 0;
            }
            v57 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                v58 = v5 + 560;
                *(uint8_t *)v57 = 128;
                sub_142400130(v58);
                v59 = v5 + 568;
                v60 = *(uint64_u *)v59;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                *(uint32_u *)v58 = 0;
                *(uint64_u *)v59 = 0;
            }
            v61 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                v62 = v5 + 600;
                *(uint8_t *)v61 = 128;
                sub_142400130(v62);
                v63 = v5 + 608;
                v64 = *(uint64_u *)v63;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(uint32_u *)v62 = 0;
                *(uint64_u *)v63 = 0;
            }
            v65 = v5 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b66;
            v66 = v5 + 640;
            *(uint8_t *)v65 = 128;
            sub_142400130(v66);
            v67 = v5 + 648;
            v68 = *(uint64_u *)v67;
            if (v68 != 0) {
                sub_144d9c130(v68);
            }
            *(uint32_u *)v66 = 0;
            *(uint64_u *)v67 = 0;
        continue_b66:
            v4 = v4 + 656;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14ab45c78;
    }
    *(uint32_u *)&g_14ab45c74 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14ab45c70 = 0;
    *(uint64_u *)&g_14ab45c78 = 0;
    sub_1424004c0(&g_14ab45b00);
    sub_1424004c0(&g_14ab45a00);
    sub_1424004c0(&g_14ab45900);
    sub_1424004c0(&g_14ab45800);
    sub_1424004c0(&g_14ab45700);
    sub_1424004c0(&g_14ab45600);
    sub_1424004c0(&g_14ab45500);
    sub_1424004c0(&g_14ab45400);
    sub_1424004c0(&g_14ab45300);
    sub_1424004c0(&g_14ab45200);
    sub_1424004c0(&g_14ab45100);
    sub_1424004c0(&g_14ab45000);
    sub_1424004c0(&g_14ab44f00);
    sub_1424004c0(&g_14ab44e00);
    sub_1424004c0(&g_14ab44d00);
    sub_1424004c0(&g_14ab44c00);
    sub_1424004c0(&g_14ab44b00);
    sub_1424004c0(&g_14ab44a00);
    sub_1424004c0(&g_14ab44900);
    sub_1424004c0(&g_14ab44800);
    sub_1424004c0(&g_14ab44700);
    sub_1424004c0(&g_14ab44600);
    sub_1424004c0(&g_14ab44500); return;
}

void sub_1423ffea0(void)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    struct s_1414ea9b0_0 *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_145857fa0(&g_14ab44500);
            sub_145857fa0(&g_14ab44600);
            sub_145857fa0(&g_14ab44700);
            sub_145857fa0(&g_14ab44800);
            sub_145857fa0(&g_14ab44900);
            sub_145857fa0(&g_14ab44a00);
            sub_145857fa0(&g_14ab44b00);
            sub_145857fa0(&g_14ab44c00);
            sub_145857fa0(&g_14ab44d00);
            sub_145857fa0(&g_14ab44e00);
            sub_145857fa0(&g_14ab44f00);
            sub_145857fa0(&g_14ab45000);
            sub_145857fa0(&g_14ab45100);
            sub_145857fa0(&g_14ab45200);
            sub_145857fa0(&g_14ab45300);
            sub_145857fa0(&g_14ab45400);
            sub_145857fa0(&g_14ab45500);
            sub_145857fa0(&g_14ab45600);
            sub_145857fa0(&g_14ab45700);
            sub_145857fa0(&g_14ab45800);
            sub_145857fa0(&g_14ab45900);
            sub_145857fa0(&g_14ab45a00);
            sub_145857fa0(&g_14ab45b00);
            v4 = *(ptr_u *)&g_14ab45c48;
            if (v4 != NULL) {
                sub_1414ea9b0(v4, 0);
                *(uint64_u *)&g_14ab45c48 = 0;
            }
            *(uint64_u *)&g_14ab45c00 = 0;
            *(uint64_u *)&g_14ab45c08 = 0xffffffff00000000;
            *(uint32_u *)&g_14ab45c10 = 0;
            *(uint64_u *)&g_14ab45c18 = 0;
            *(uint64_u *)&g_14ab45c20 = 0xffffffff00000000;
            *(uint32_u *)&g_14ab45c28 = 0;
            *(uint64_u *)&g_14ab45c30 = 0;
            *(uint64_u *)&g_14ab45c38 = 0xffffffff00000000;
            *(uint32_u *)&g_14ab45c40 = 0;
            sub_142402210();
            sub_140465670(&g_14ab45ca8); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_14ab45cb8;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_14ab45cb8;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b17;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_14ab45cb8;
        do {
            local_30 = v14;
            for (; v14 <= 4294967295; v14 = local_30) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_30) != 0) goto L_b17;
            }
            v15 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_30 != (uint64_t)v14);
    L_b17:
        v1 = v5;
    }
}

void sub_142400120(void)
{
    *(uint64_u *)&g_14ab45cc0 = 0;
    return;
}

void sub_142400130(struct s_142400130_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint64_t v3, v4;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 1296;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            v6 = v5 + 24;
            *(uint8_t *)v5 = 128;
            sub_145ca9850(v5 + 80);
            sub_1450268f0(v6);
        }
        v7 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            v8 = v5 + 104;
            *(uint8_t *)v7 = 128;
            sub_145ca9850(v5 + 160);
            sub_1450268f0(v8);
        }
        v9 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            v10 = v5 + 184;
            *(uint8_t *)v9 = 128;
            sub_145ca9850(v5 + 240);
            sub_1450268f0(v10);
        }
        v11 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            v12 = v5 + 264;
            *(uint8_t *)v11 = 128;
            sub_145ca9850(v5 + 320);
            sub_1450268f0(v12);
        }
        v13 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            v14 = v5 + 344;
            *(uint8_t *)v13 = 128;
            sub_145ca9850(v5 + 400);
            sub_1450268f0(v14);
        }
        v15 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            v16 = v5 + 424;
            *(uint8_t *)v15 = 128;
            sub_145ca9850(v5 + 480);
            sub_1450268f0(v16);
        }
        v17 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            v18 = v5 + 504;
            *(uint8_t *)v17 = 128;
            sub_145ca9850(v5 + 560);
            sub_1450268f0(v18);
        }
        v19 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            v20 = v5 + 584;
            *(uint8_t *)v19 = 128;
            sub_145ca9850(v5 + 640);
            sub_1450268f0(v20);
        }
        v21 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            v22 = v5 + 664;
            *(uint8_t *)v21 = 128;
            sub_145ca9850(v5 + 720);
            sub_1450268f0(v22);
        }
        v23 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            v24 = v5 + 744;
            *(uint8_t *)v23 = 128;
            sub_145ca9850(v5 + 800);
            sub_1450268f0(v24);
        }
        v25 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            v26 = v5 + 824;
            *(uint8_t *)v25 = 128;
            sub_145ca9850(v5 + 880);
            sub_1450268f0(v26);
        }
        v27 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            v28 = v5 + 904;
            *(uint8_t *)v27 = 128;
            sub_145ca9850(v5 + 960);
            sub_1450268f0(v28);
        }
        v29 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            v30 = v5 + 984;
            *(uint8_t *)v29 = 128;
            sub_145ca9850(v5 + 1040);
            sub_1450268f0(v30);
        }
        v31 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            v32 = v5 + 1064;
            *(uint8_t *)v31 = 128;
            sub_145ca9850(v5 + 1120);
            sub_1450268f0(v32);
        }
        v33 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            v34 = v5 + 1144;
            *(uint8_t *)v33 = 128;
            sub_145ca9850(v5 + 1200);
            sub_1450268f0(v34);
        }
        v35 = v5 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            v36 = v5 + 1224;
            *(uint8_t *)v35 = 128;
            sub_145ca9850(v5 + 1280);
            sub_1450268f0(v36);
        }
        v4 = v4 + 1296;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

void sub_1424004c0(struct s_1424004c0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint16_t v2;
    uint32_t v3, v5;
    uint64_t v4, v8;
    struct s_1424004c0_32 *v6, *v7;

    sub_145857fa0(a1);
    v1 = (struct s_1450cb0e0_0 *)a1->f0xc8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 200);
    }
    a1->f0xc8_64 = 0;
    v2 = a1->f0xc2_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_145858130(a1->f0xb8_64, v2);
    }
    v3 = a1->f0xa8_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(a1->f0xa0_64 + (v4 << 3));
            if (v6 == NULL) goto continue_b8;
            do {
                v7 = (struct s_1424004c0_32 *)v6->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
                v6 = v7;
            } while (v6 != NULL);
            v5 = a1->f0xa8_32;
        continue_b8:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v8 = a1->f0xa0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0xa0_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xa8_32 = 0;
    sub_142400590(a1); return;
}

void sub_142400590(struct s_142400590_0 *a1)
{
    uint64_t v1, v2;

    sub_141b43980(a1);
    sub_145026b00((void *)a1 + 128);
    sub_145026b00((void *)a1 + 124);
    if (a1->f0x6a_16 != 0) {
        v1 = a1->f0x60_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v2 = a1->f0x50_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_1424005f0(struct s_1424005f0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    v2 = a1->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 48) = 0;
    return;
}

void sub_142400670(struct s_142400670_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v19, v21, v22, v25, v27, v28, v29, v30, v31;
    void *v2, *v9, *v12, *v18, *v20, *v23, *v26;
    uint128_t v5, v6, v10, v24;
    bool v16;
    uint64_t v17;

    sub_140004b40(&g_14ab45c50);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_14ab45c50); return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = a2 >> 7;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 1296;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + v14 * 80) != a2) goto continue_1424006ff;
                v15 = (v8 << 4) | v14;
                v16 = v15 != -1;
                v17 = v16 ? (v14 & 0xf) * 80 + ((uint64_t)v2 + (uint64_t)(v15 >> 4) * 1296) + 16 : 0;
                if (!v16) {
                    sub_144d9dab0(&g_14ab45c50); return;
                }
                v18 = (void *)(v17 + 8);
                sub_145832d20(v18, a3);
                if (*(uint32_u *)(v17 + 68) != 0) {
                    sub_144d9dab0(&g_14ab45c50); return;
                }
                sub_145ca9830(v18);
                v19 = a1->f0x10_32;
                if (v19 == 0) {
                    sub_144d9dab0(&g_14ab45c50); return;
                }
                v20 = (void *)a1->f0x18_64;
                v21 = v19 - 1;
                for (;;) {
                    v22 = v4 & v21;
                    v23 = v20 + (uint64_t)v22 * 1296;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v6));
                    if (v25 != 0) {
                        v26 = v23 + 16;
                        v27 = (uint16_t)v25;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(v26 + v28 * 80) != a2) goto continue_1424007ce;
                            v29 = v28 | (v22 << 4);
                            if (v29 == -1) {
                                sub_144d9dab0(&g_14ab45c50); return;
                            }
                            sub_142401000((void *)a1 + 16, v29);
                            sub_144d9dab0(&g_14ab45c50); return;
                        continue_1424007ce:
                            v30 = (v27 - 1) & v27;
                            v27 = v30;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                        sub_144d9dab0(&g_14ab45c50); return;
                    }
                    v4 = v22 + 1;
                }
            continue_1424006ff:
                v31 = (v13 - 1) & v13;
                v13 = v31;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(&g_14ab45c50); return;
}

void sub_142400810(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v23, v24, v25, v36, v44, v46, v48;
    uint64_t v4, v6, v14, v16, v22, v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v42, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v62;
    void *v5, *v7, *v17, *v18, *v19, *v20, *v21, *v38, *v39, *v40, *v41, *v43, *v45, *v47, *v59, *v60,
        *v61;
    uint128_t v8, v35;
    struct s_142400810_32 *v13;
    uint32_t local_5c;

    v2 = a1 >> 4;
    v1 = a1 & 0xf;
    local_5c = v1;
    v3 = v2;
    for (;;) {
        v4 = v2;
        v5 = *(ptr_u *)&g_14ab45c78;
        v6 = v4 * 656;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v2 != v3), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14ab45c70;
            v12 = v11 + 0x1ffffff;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, v3 - v15 + (v3 < v15 ? v11 : 0) > (v2 < v15 ? v11 : 0) + (v2 - v15))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 1)) {
                    v16 = v10;
                    goto L_b32;
                }
                v13 = (void *)v13 + 40;
            }
            v17 = v5 + (uint64_t)v3 * 656;
            *(uint8_t *)(v17 + v1) = *(uint8_t *)(v7 + v14);
            v18 = v17 + (uint64_t)v1 * 40;
            v19 = v18 + 16;
            *(uint32_u *)v19 = v13->f0x0_32;
            *(uint128_u *)(v18 + 24) = *(uint128_u *)((void *)v13 + 8);
            if (__builtin_expect(!!(v13 != v19), 1)) {
                v20 = v18 + 40;
                sub_142400130(v20);
                v21 = v18 + 48;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)v20 = 0;
                v23 = v13->f0x1c_32;
                v24 = v13->f0x18_32;
                if ((((v24 & 0xfffffff) == 0) & (v23 != 0)) != 1) {
                    *(uint32_u *)v20 = v24;
                    *(uint32_u *)(v18 + 44) = v23;
                    v13->f0x1c_32 = 0;
                    *(uint64_u *)v21 = v13->f0x20_64;
                    *(uint64_u *)v21 = 0;
                    v13->f0x20_64 = 0;
                    v13->f0x18_32 = 0;
                } else {
                    if (v23 < 14) {
                        v25 = 1;
                    } else {
                        v26 = mulhi_u64((uint64_t)v23 * 100 + 86, 0x2f149902f149903) - 1;
                        v27 = (v26 >> 1) | v26;
                        v28 = (v27 >> 2) | v27;
                        v29 = (v28 >> 4) | v28;
                        v30 = (v29 >> 8) | v29;
                        v31 = (v30 >> 16) | v30;
                        v25 = (((v31 >> 32) | v31) + 1) >> 4;
                    }
                    *(uint32_u *)v20 = 0;
                    *(uint64_u *)v21 = 0;
                    v32 = (uint64_t)v25 * 1296;
                    v33 = sub_144d9c140(16, v32);
                    *(uint64_u *)v21 = v33;
                    if (v33 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v20 = v25;
                    v34 = 0;
                    do {
                        *(uint64_u *)(v33 + v34) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v33 + v34) + 8) = 0x8080808080808080;
                        v34 = v34 + 1296;
                    } while (v32 != v34);
                    sub_142400c80(v20, (void *)v13 + 24);
                }
            }
            v7 = (void *)(*(uint64_u *)&g_14ab45c78 + v6);
            v35 = *(uint128_t *)v7;
            v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
            v16 = v36 == 0 ? 16 : ctz32(v36);
        } else {
            v16 = v10;
            v14 = v1;
        }
        v1 = v16 - 1;
        if (v1 != (uint32_t)v14) {
            local_5c = v1;
            v37 = (uint32_t)v14;
            v38 = v7 + v37 * 40;
            v39 = v38 + 40;
            *(uint8_t *)(v7 + v37) = *(uint8_t *)(v7 + v1);
            v40 = v7 + (uint64_t)v1 * 40;
            *(uint32_u *)(v38 + 16) = *(uint32_u *)(v40 + 16);
            *(uint128_u *)(v38 + 24) = *(uint128_u *)(v40 + 24);
            sub_142400130(v39);
            v41 = v38 + 48;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            *(uint32_u *)v39 = 0;
            v43 = v40 + 44;
            v44 = *(uint32_u *)v43;
            v45 = v40 + 40;
            v46 = *(uint32_u *)v45;
            if (!((((v46 & 0xfffffff) == 0) & (v44 != 0)) != 1)) {
                if (v44 < 14) {
                    v48 = 1;
                } else {
                    v49 = mulhi_u64((uint64_t)v44 * 100 + 86, 0x2f149902f149903) - 1;
                    v50 = (v49 >> 1) | v49;
                    v51 = (v50 >> 2) | v50;
                    v52 = (v51 >> 4) | v51;
                    v53 = (v52 >> 8) | v52;
                    v54 = (v53 >> 16) | v53;
                    v48 = (((v54 >> 32) | v54) + 1) >> 4;
                }
                *(uint64_u *)v41 = 0;
                *(uint32_u *)v39 = 0;
                v55 = (uint64_t)v48 * 1296;
                v56 = sub_144d9c140(16, v55);
                *(uint64_u *)v41 = v56;
                if (__builtin_expect(!!(v56 == 0), 1)) {
                    __trap("bp");
                }
                *(uint32_u *)v39 = v48;
                v57 = 0;
                do {
                    *(uint64_u *)(v56 + v57) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v56 + v57) + 8) = 0x8080808080808080;
                    v57 = v57 + 1296;
                } while (v55 != v57);
                sub_142400c80(v39, v45);
                v3 = v4;
            } else {
                *(uint32_u *)v39 = v46;
                *(uint32_u *)(v38 + 44) = v44;
                *(uint32_u *)v43 = 0;
                *(uint64_u *)v41 = 0;
                v47 = v40 + 48;
                *(uint64_u *)v41 = *(uint64_u *)v47;
                *(uint64_u *)v47 = 0;
                *(uint32_u *)v45 = 0;
                v3 = v4;
            }
        } else {
            local_5c = v14;
            v3 = v4;
            v1 = v14;
        }
    L_b32:
        if ((uint32_t)v16 != 16) {
            v5 = *(ptr_u *)&g_14ab45c78;
            break;
        }
        v2 = (v2 + 1) & (*(uint32_u *)&g_14ab45c70 - 1);
    }
    v58 = (uint64_t)v3 * 656 + (uint64_t)v5;
    *(uint8_t *)(v1 + v58) = 128;
    v59 = (void *)(v58 + (uint64_t)v1 * 40);
    v60 = v59 + 40;
    sub_142400130(v60);
    v61 = v59 + 48;
    v62 = *(uint64_u *)v61;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)v60 = 0;
    *(uint64_u *)v61 = 0;
    *(uint32_u *)&g_14ab45c74 = *(uint32_u *)&g_14ab45c74 - 1;
    return;
}

void sub_142400c80(struct s_142400c80_0 *a1, struct s_142400c80_1 *a2)
{
    uint32_t v1, v9, v10, v12, v16, v17, v22, v24, v27, v28, v35;
    void *v2, *v4, *v6, *v7, *v8, *v18, *v20, *v21, *v23, *v26, *v33, *v34;
    uint64_t v3, v5, v13, v14, v30, v32, v37, v38;
    uint8_t v11;
    uint128_t v15;
    v256_t v19;
    struct s_142400fa0_0 *v25;
    struct s_142400fa0_1 *v29, *v31;
    struct s_145832fc0_0 *v36;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 1296 + (uint64_t)v2;
        do {
            v4 = v2 + 16;
            v5 = 0;
            do {
                v6 = v2 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b4;
                v7 = v4 + v5 * 80;
                v9 = a1->f0x0_32;
                v8 = v7 + 8;
                v10 = *(uint32_u *)v7;
                v11 = (uint8_t)v10 & 0x7f;
                v12 = (v9 - 1) & (v10 >> 7);
                v13 = v9;
                do {
                    v14 = a1->f0x8_64 + (uint64_t)v12 * 1296;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v16 == 0) goto continue_b12;
                    v17 = ctz32(v16);
                    *(uint8_t *)(v14 + v17) = v11;
                    v18 = (void *)(v14 + v17 * 80);
                    *(uint32_u *)(v18 + 16) = *(uint32_u *)v7;
                    sub_1443b41b0(v18 + 24, v8);
                    v19 = *(v256_u *)(v7 + 28);
                    *(v256_u *)(v18 + 28) = *(v256_u *)(v7 + 12);
                    *(v256_u *)(v18 + 44) = v19;
                    v20 = v18 + 80;
                    *(uint128_u *)v20 = 0;
                    v21 = v7 + 68;
                    v22 = *(uint32_u *)v21;
                    v23 = v7 + 64;
                    v24 = *(uint32_u *)v23;
                    if (((v24 != 0) | (v22 == 0)) != 1) {
                        v25 = (struct s_142400fa0_0 *)sub_144d9c140(8, ((uint64_t)v22 << 4) + ((uint64_t)v22 << 5));
                        v26 = v18 + 88;
                        *(ptr_u *)v26 = v25;
                        if (v25 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v20 = v22;
                        v27 = *(uint32_u *)v21;
                        if (__builtin_expect(!!(v27 == 0), 0)) {
                            v28 = 0;
                        } else {
                            v29 = *(ptr_u *)(v7 + 72);
                            v30 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 5);
                            v31 = v29;
                            v32 = v30;
                            do {
                                if (v25 != NULL) {
                                    sub_142400fa0(v25, v31);
                                }
                                v25 = (void *)v25 + 48;
                                v31 = (void *)v31 + 48;
                                v32 = v32 - 48;
                            } while (v32 != 0);
                            do {
                                sub_145832fc0(v29);
                                v29 = (void *)v29 + 48;
                                v30 = v30 - 48;
                            } while (v30 != 0);
                            v28 = *(uint32_u *)v21;
                            v25 = *(ptr_u *)v26;
                        }
                        *(uint32_u *)v23 = 0;
                        *(uint32_u *)v20 = *(uint32_u *)v23;
                        *(uint32_u *)(v18 + 84) = v28;
                        *(uint32_u *)v21 = 0;
                        if (__builtin_expect(!!(v25 != NULL), 0)) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 0);
                        }
                    } else {
                        *(uint32_u *)v20 = v24;
                        *(uint32_u *)(v18 + 84) = v22;
                        *(uint32_u *)v21 = 0;
                    }
                    v33 = v18 + 88;
                    *(uint64_u *)v33 = 0;
                    v34 = v7 + 72;
                    *(uint64_u *)v34 = 0;
                    *(uint64_u *)v33 = *(uint64_u *)v34;
                    *(uint32_u *)v23 = 0;
                    *(uint8_t *)v6 = 128;
                    v35 = *(uint32_u *)v21;
                    if (v35 != 0) {
                        v36 = NULL;
                        v37 = ((uint64_t)v35 << 4) + ((uint64_t)v35 << 5);
                        do {
                            sub_145832fc0(v36);
                            v36 = (void *)v36 + 48;
                            v37 = v37 - 48;
                        } while (v37 != 0);
                        v38 = *(uint64_u *)v34;
                        *(uint32_u *)v21 = 0;
                        if (v38 != 0) {
                            sub_144d9c130(v38);
                        }
                    }
                    *(uint32_u *)v23 = 0;
                    *(uint64_u *)v34 = 0;
                    sub_1450268f0(v8);
                    v13 = a1->f0x0_32;
                continue_b12:
                    v12 = (v12 + 1) & (uint32_t)(v13 - 1);
                } while ((uint16_t)v16 == 0);
            continue_b4:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = v2 + 1296;
        } while ((uint64_t)v2 != v3);
    }
    a2->f0x4_32 = 0;
    a1->f0x4_32 = a2->f0x4_32;
    return;
}

struct s_142400fa0_0 *sub_142400fa0(struct s_142400fa0_0 *a1, struct s_142400fa0_1 *a2)
{
    *(v256_u *)a1 = *(v256_u *)a2;
    sub_140c40d20((void *)a1 + 32, (void *)a2 + 32);
    sub_140c40d20((void *)a1 + 34, (void *)a2 + 34);
    a1->f0x24_64 = a2->f0x24_64;
    a1->f0x2c_8 = a2->f0x2c_8;
    a1->f0x2d_8 = a2->f0x2d_8;
    a1->f0x2e_8 = a2->f0x2e_8;
    return a1;
}

void sub_142401000(struct s_142401000_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v22, v23;
    uint64_t v4, v6, v14, v16, v17, v19, v24, v29, v30, v31;
    void *v5, *v7, *v18, *v25, *v26, *v27, *v32;
    uint128_t v8, v21;
    struct s_142401000_32 *v13;
    v256_t v20, v28;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1296;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = v7 + 16;
            v14 = 0;
            for (;;) {
                v15 = (v13->f0x0_32 >> 7) & v12;
                if (v2 - v15 + (v2 < v15 ? v11 : 0) <= (v1 < v15 ? v11 : 0) + (v1 - v15)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b10;
                }
                v13 = (void *)v13 + 80;
            }
            v17 = v3;
            v18 = v5 + (uint64_t)v2 * 1296;
            v19 = v17 * 80 + (uint64_t)v18;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v14);
            *(uint32_u *)(v19 + 16) = v13->f0x0_32;
            sub_145e13910(v19 + 24, v13->f0x8_16);
            v20 = *(v256_u *)((void *)v13 + 28);
            *(v256_u *)(v19 + 28) = *(v256_u *)((void *)v13 + 12);
            *(v256_u *)(v19 + 44) = v20;
            sub_145bec750(v19 + 80, (void *)v13 + 64);
            v7 = (void *)(a1->f0x8_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v16 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v23 = v16 - 1;
        if (v23 != (uint32_t)v14) {
            v24 = (uint32_t)v14;
            v25 = v7 + (uint64_t)v23 * 80;
            v26 = v25 + 80;
            v27 = v7 + v24 * 80;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v25 + 16);
            sub_145e13910(v27 + 24, *(uint16_u *)(v25 + 24));
            v28 = *(v256_u *)(v25 + 44);
            *(v256_u *)(v27 + 28) = *(v256_u *)(v25 + 28);
            *(v256_u *)(v27 + 44) = v28;
            sub_145bec750(v27 + 80, v26);
            v2 = v4;
            v3 = v23;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b10:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v29 = v3;
    v30 = (uint64_t)v2 * 1296 + (uint64_t)v5;
    *(uint8_t *)(v29 + v30) = 128;
    v31 = v29 * 80 + v30;
    v32 = (void *)(v31 + 24);
    sub_145ca9850(v31 + 80);
    sub_1450268f0(v32);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_142401230(struct s_142401230_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(8, (v2 << 4) + (v2 << 5));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_142401290(struct s_142401290_0 *a1)
{
    int64_t v1;
    struct s_142401340_0 *v2;
    uint64_t v3, v4, v6;
    uint8_t v5;
    void *v7;

    sub_140004b40(&g_14ab45c50);
    v1 = a1->f0x3c_32;
    v2 = (struct s_142401340_0 *)a1->f0x40_64;
    sub_142401340(v2, (void *)v2 + v1 * 48, v1);
    if (a1->f0x3c_32 == 0) {
        sub_144d9dab0(&g_14ab45c50); return;
    }
    v3 = 0;
    v4 = __clobbered_rcx;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (void *)(a1->f0x40_64 + v3);
        v4 = (v4 & 0xffffffffffffff00) | *(uint8_t *)(v7 + 45);
        if (((~(uint8_t)sub_1457c2690(v4) | v5) & 1) != 0) goto continue_b6;
        sub_142401ca0(a1, v7);
        v4 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v7 + 44);
        if ((uint8_t)sub_140005970(v4) == 0) {
            v5 = 0;
        } else {
            a1->f0x2c_64 = ((uint64_t)*(uint32_u *)(v7 + 36) << 32) + 1;
            v5 = 1;
        }
    continue_b6:
        v6 = v6 + 1;
        v3 = v3 + 48;
    } while (v6 < a1->f0x3c_32);
    sub_144d9dab0(&g_14ab45c50); return;
}

void sub_142401340(struct s_142401340_0 *a1, struct s_142401340_1 *a2, int64_t a3)
{
    uint64_t v1, v3, v4, v6, v15, v18, v19, v20, v22, v23, v56, v58, v64;
    struct s_142401340_1 *v2, *v13, *v24, *v25, *v28, *v34, *v35, *v37;
    struct s_142400fa0_1 *v5;
    uint64_t v7, v9;
    void *v8, *v10, *v12, *v21, *v39, *v40, *v41, *v42, *v43, *v46, *v47, *v48, *v49, *v50, *v52, *v53,
        *v54, *v55;
    struct s_142401340_34 *v11;
    struct s_142401ff0_1 *v14, *v17;
    struct s_142401340_0 *v16, *v26, *v27, *v51, *v57, *v61, *v62;
    double v29, v30, v32, v33, v60;
    struct s_142401340_32 *v31;
    bool v36;
    v256_t v38, v45;
    struct s_142400fa0_1 *v44;
    struct s_142401340_33 *v59, *v63, *v65;
    uint64_t local_98;
    uint8_t local_90[80];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1584) {
        v2 = a2;
        do {
            local_98 = (uint64_t)a2;
            v3 = v1 / 96;
            if (__builtin_expect(!!(a3 < 1), 1)) {
                v4 = v1 / 48;
                v5 = (void *)a1 + v3 * 48 - 48;
                v6 = v3 + 1;
                do {
                    v7 = v6 - 2;
                    sub_142400fa0(local_90, v5);
                    sub_142401df0(a1, v7, v4, local_90);
                    sub_145832fc0(local_90);
                    v6 = v6 - 1;
                    v5 = (void *)v5 - 48;
                } while (v6 > 1);
                v8 = (void *)local_98;
                v9 = (uint64_t)v8 - (uint64_t)a1;
                if (__builtin_expect(!!(v9 < 49), 0)) {
                    return;
                }
                v10 = (void *)a1 + 36;
                v11 = v8 - 48;
                for (;;) {
                    sub_142400fa0(local_90, v11);
                    *(v256_u *)v11 = *(v256_u *)a1;
                    sub_144ddb0e0((void *)v11 + 32, a1->f0x20_16);
                    sub_144ddb0e0((void *)v11 + 34, a1->f0x22_16);
                    v9 = v9 - 48;
                    v11->f0x24_64 = *(uint64_u *)v10;
                    v11->f0x2b_32 = a1->f0x2b_32;
                    sub_142401df0(a1, 0, (v9 >> 4) * -6148914691236517205, local_90);
                    sub_145832fc0(local_90);
                    if (v9 <= 48) {
                        return;
                    }
                    v11 = (void *)v11 - 48;
                }
            }
            v12 = (void *)local_98;
            *(uint64_u *)&local_90[72] = a3;
            *(ptr_u *)&local_90[64] = v2;
            v13 = (void *)a1 + v3 * 48;
            v14 = v12 - 48;
            v15 = (uint64_t)v14 - (uint64_t)a1;
            if ((int64_t)v15 < 1921) {
                v16 = a1;
                v17 = v14;
            } else {
                v18 = ((v15 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v19 = v18 << 1;
                v20 = (v18 << 4) + (v18 << 5);
                v21 = (void *)a1 + v20;
                *(ptr_u *)&local_90[48] = v21;
                sub_142401ff0(a1, v21, (void *)a1 + v18 * 96);
                v22 = -v18;
                v23 = (v22 << 4) + (v22 << 5);
                sub_142401ff0((void *)v13 + v23, v13, (void *)v13 + v20);
                v17 = (void *)v14 + v23;
                sub_142401ff0((void *)v14 + (((-v19 << 1) - v19) << 4), v17, v14);
                v16 = *(ptr_u *)&local_90[48];
            }
            sub_142401ff0(v16, v13, v17);
            v2 = (struct s_142401340_1 *)local_98;
            v24 = v13;
            while ((uint64_t)v24 > (uint64_t)a1) {
                v25 = (void *)v24 - 48;
                if (f64_lessgreater(v25->f0x0_f64, v24->f0x0_f64)) break;
                v24 = v25;
            }
            v26 = (void *)v13 + 48;
            while ((uint64_t)v26 < (uint64_t)v2) {
                if (f64_lessgreater(v26->f0x0_f64, v24->f0x0_f64)) break;
                v26 = (void *)v26 + 48;
            }
            v27 = v26;
            v28 = v24;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v26 < (uint64_t)v2), 1)) {
                    v29 = v24->f0x0_f64;
                    v30 = v26->f0x0_f64;
                    if (__builtin_expect(!!(!(v30 > v29)), 0)) {
                        if (v29 > v30) goto L_b19;
                        if (v26 != v27) {
                            sub_142400fa0(local_90, v27);
                            *(v256_u *)v27 = *(v256_u *)v26;
                            sub_144ddb0e0((void *)v27 + 32, v26->f0x20_16);
                            sub_144ddb0e0((void *)v27 + 34, v26->f0x22_16);
                            v27->f0x24_64 = v26->f0x24_64;
                            v27->f0x2b_32 = v26->f0x2b_32;
                            *(v256_u *)v26 = *(v256_u *)local_90;
                            sub_144ddb0e0((void *)v26 + 32, *(uint16_u *)&local_90[32]);
                            sub_144ddb0e0((void *)v26 + 34, *(uint16_u *)&local_90[34]);
                            v26->f0x24_64 = *(uint64_u *)&local_90[36];
                            v26->f0x2b_32 = *(uint32_u *)&local_90[43];
                            sub_145832fc0(local_90);
                        }
                        v27 = (void *)v27 + 48;
                    }
                    v26 = (void *)v26 + 48;
                    continue;
                }
            L_b19:
                if ((uint64_t)v28 <= (uint64_t)a1) {
                    a2 = v24;
                } else {
                    v31 = (void *)v28 - 16;
                    for (;;) {
                        v28 = (void *)v31 - 32;
                        v32 = v28->f0x0_f64;
                        v33 = v24->f0x0_f64;
                        if (v33 > v32) goto continue_b25;
                        v34 = (void *)v31 + 16;
                        if (v32 > v33) {
                            v28 = v34;
                            break;
                        }
                        v35 = (void *)v24 - 48;
                        if (v34 != v24) {
                            sub_142400fa0(local_90, v35);
                            *(v256_u *)v35 = *(v256_u *)v28;
                            sub_144ddb0e0((void *)v24 - 16, v31->f0x0_16);
                            sub_144ddb0e0((void *)v24 - 14, v31->f0x2_16);
                            *(uint32_u *)((void *)v24 - 5) = v31->f0xb_32;
                            *(uint64_u *)((void *)v24 - 12) = v31->f0x4_64;
                            *(v256_u *)v28 = *(v256_u *)local_90;
                            sub_144ddb0e0(v31, *(uint16_u *)&local_90[32]);
                            sub_144ddb0e0((void *)v31 + 2, *(uint16_u *)&local_90[34]);
                            v31->f0x4_64 = *(uint64_u *)&local_90[36];
                            v31->f0xb_32 = *(uint32_u *)&local_90[43];
                            sub_145832fc0(local_90);
                        }
                        v24 = v35;
                    continue_b25:
                        if ((uint64_t)v28 <= (uint64_t)a1) break;
                        v31 = (void *)v31 - 48;
                    }
                    v2 = (struct s_142401340_1 *)local_98;
                    a2 = v24;
                }
                v36 = (void *)v26 != v2;
                if (!v36 && (void *)v28 == a1) break;
                if ((void *)v28 != a1) {
                    v37 = (void *)v28 - 48;
                    if (v36) {
                        sub_142400fa0(local_90, v26);
                        v38 = *(v256_u *)v37;
                        v39 = (void *)v28 - 16;
                        *(ptr_u *)&local_90[48] = v39;
                        *(v256_u *)v26 = v38;
                        sub_144ddb0e0((void *)v26 + 32, *(uint16_u *)v39);
                        v40 = (void *)v28 - 14;
                        sub_144ddb0e0((void *)v26 + 34, *(uint16_u *)v40);
                        v41 = (void *)v28 - 5;
                        v42 = *(ptr_u *)&local_90[48];
                        v26->f0x2b_32 = *(uint32_u *)v41;
                        v43 = (void *)v28 - 12;
                        v26->f0x24_64 = *(uint64_u *)v43;
                        *(v256_u *)v37 = *(v256_u *)local_90;
                        sub_144ddb0e0(v42, *(uint16_u *)&local_90[32]);
                        sub_144ddb0e0(v40, *(uint16_u *)&local_90[34]);
                        *(uint64_u *)v43 = *(uint64_u *)&local_90[36];
                        *(uint32_u *)v41 = *(uint32_u *)&local_90[43];
                        sub_145832fc0(local_90);
                        v26 = (void *)v26 + 48;
                        v24 = a2;
                        v28 = v37;
                    } else {
                        v24 = (void *)a2 - 48;
                        *(ptr_u *)&local_90[48] = v37;
                        if (v28 != a2) {
                            v44 = *(ptr_u *)&local_90[48];
                            sub_142400fa0(local_90, v44);
                            v45 = *(v256_u *)v24;
                            v46 = (void *)a2 - 16;
                            *(ptr_u *)&local_90[56] = v46;
                            *(v256_u *)v44 = v45;
                            sub_144ddb0e0((void *)v28 - 16, *(uint16_u *)v46);
                            v47 = (void *)a2 - 14;
                            sub_144ddb0e0((void *)v28 - 14, *(uint16_u *)v47);
                            v48 = (void *)a2 - 5;
                            v49 = *(ptr_u *)&local_90[56];
                            *(uint32_u *)((void *)v28 - 5) = *(uint32_u *)v48;
                            v50 = (void *)a2 - 12;
                            *(uint64_u *)((void *)v28 - 12) = *(uint64_u *)v50;
                            *(v256_u *)v24 = *(v256_u *)local_90;
                            sub_144ddb0e0(v49, *(uint16_u *)&local_90[32]);
                            sub_144ddb0e0(v47, *(uint16_u *)&local_90[34]);
                            *(uint64_u *)v50 = *(uint64_u *)&local_90[36];
                            *(uint32_u *)v48 = *(uint32_u *)&local_90[43];
                            sub_145832fc0(local_90);
                        }
                        v51 = (void *)v27 - 48;
                        sub_142400fa0(local_90, v24);
                        v52 = (void *)v27 - 16;
                        *(v256_u *)v24 = *(v256_u *)v51;
                        sub_144ddb0e0((void *)a2 - 16, *(uint16_u *)v52);
                        v53 = (void *)v27 - 14;
                        sub_144ddb0e0((void *)a2 - 14, *(uint16_u *)v53);
                        v54 = (void *)v27 - 12;
                        *(uint64_u *)((void *)a2 - 12) = *(uint64_u *)v54;
                        v55 = (void *)v27 - 5;
                        *(uint32_u *)((void *)a2 - 5) = *(uint32_u *)v55;
                        *(v256_u *)v51 = *(v256_u *)local_90;
                        sub_144ddb0e0(v52, *(uint16_u *)&local_90[32]);
                        sub_144ddb0e0(v53, *(uint16_u *)&local_90[34]);
                        *(uint64_u *)v54 = *(uint64_u *)&local_90[36];
                        *(uint32_u *)v55 = *(uint32_u *)&local_90[43];
                        sub_145832fc0(local_90);
                        v2 = (struct s_142401340_1 *)local_98;
                        v27 = v51;
                        v28 = *(ptr_u *)&local_90[48];
                    }
                } else {
                    if (v27 != v26) {
                        sub_142400fa0(local_90, a2);
                        *(v256_u *)a2 = *(v256_u *)v27;
                        sub_144ddb0e0((void *)a2 + 32, v27->f0x20_16);
                        sub_144ddb0e0((void *)a2 + 34, v27->f0x22_16);
                        a2->f0x24_64 = v27->f0x24_64;
                        a2->f0x2b_32 = v27->f0x2b_32;
                        *(v256_u *)v27 = *(v256_u *)local_90;
                        sub_144ddb0e0((void *)v27 + 32, *(uint16_u *)&local_90[32]);
                        sub_144ddb0e0((void *)v27 + 34, *(uint16_u *)&local_90[34]);
                        v27->f0x24_64 = *(uint64_u *)&local_90[36];
                        v27->f0x2b_32 = *(uint32_u *)&local_90[43];
                        sub_145832fc0(local_90);
                    }
                    v27 = (void *)v27 + 48;
                    sub_142400fa0(local_90, a2);
                    *(v256_u *)a2 = *(v256_u *)v26;
                    sub_144ddb0e0((void *)a2 + 32, v26->f0x20_16);
                    sub_144ddb0e0((void *)a2 + 34, v26->f0x22_16);
                    a2->f0x24_64 = v26->f0x24_64;
                    a2->f0x2b_32 = v26->f0x2b_32;
                    *(v256_u *)v26 = *(v256_u *)local_90;
                    sub_144ddb0e0((void *)v26 + 32, *(uint16_u *)&local_90[32]);
                    sub_144ddb0e0((void *)v26 + 34, *(uint16_u *)&local_90[34]);
                    v26->f0x24_64 = *(uint64_u *)&local_90[36];
                    v26->f0x2b_32 = *(uint32_u *)&local_90[43];
                    sub_145832fc0(local_90);
                    v24 = (void *)a2 + 48;
                    v26 = (void *)v26 + 48;
                }
            }
            v56 = *(uint64_u *)&local_90[72];
            a3 = (v56 >> 2) + (v56 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_90[64] - (uint64_t)v27)), 0)) {
                sub_142401340(v27, v2, a3);
                v2 = a2;
                v27 = a1;
            } else {
                sub_142401340(a1, a2, a3);
                a1 = v27;
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1583);
        a1 = v27;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v57 = (void *)a1 + 48;
    if ((void *)v57 == a2) {
        return;
    }
    local_98 = (uint64_t)a2;
    v58 = 0xffffffffffffffd0;
    v59 = (void *)a1 + 80;
    do {
        sub_142400fa0(local_90, v57);
        v60 = *(double_u *)local_90;
        if (!(a1->f0x0_f64 > v60)) {
            if (!(*(double_u *)((void *)v57 - 48) > v60)) {
                v61 = v57;
            } else {
                v62 = v57;
                for (;;) {
                    v61 = (void *)v62 - 48;
                    *(v256_u *)v62 = *(v256_u *)v61;
                    sub_144ddb0e0((void *)v62 + 32, *(uint16_u *)((void *)v62 - 16));
                    sub_144ddb0e0((void *)v62 + 34, *(uint16_u *)((void *)v62 - 14));
                    v62->f0x2b_32 = *(uint32_u *)((void *)v62 - 5);
                    v62->f0x24_64 = *(uint64_u *)((void *)v62 - 12);
                    if (*(double_u *)((void *)v62 - 96) > *(double_u *)local_90) {
                        v62 = v61;
                    } else {
                        break;
                    }
                }
            }
            *(v256_u *)v61 = *(v256_u *)local_90;
        } else {
            v63 = v59;
            v64 = v58;
            do {
                v65 = (void *)v63 - 48;
                *(v256_u *)((void *)v63 - 32) = *(v256_u *)((void *)v63 - 80);
                sub_144ddb0e0(v63, *(uint16_u *)v65);
                sub_144ddb0e0((void *)v63 + 2, *(uint16_u *)((void *)v63 - 46));
                v63->f0x4_64 = *(uint64_u *)((void *)v63 - 44);
                v63->f0xb_32 = *(uint32_u *)((void *)v63 - 37);
                v63 = v65;
                v64 = v64 + 48;
            } while (v64 != 0);
            *(v256_u *)a1 = *(v256_u *)local_90;
            v61 = a1;
        }
        sub_144ddb0e0((void *)v61 + 32, *(uint16_u *)&local_90[32]);
        sub_144ddb0e0((void *)v61 + 34, *(uint16_u *)&local_90[34]);
        v61->f0x24_64 = *(uint64_u *)&local_90[36];
        v61->f0x2b_32 = *(uint32_u *)&local_90[43];
        sub_145832fc0(local_90);
        v57 = (void *)v57 + 48;
        v58 = v58 - 48;
        v59 = (void *)v59 + 48;
    } while ((uint64_t)v57 != local_98);
    return;
}

void sub_142401ca0(struct s_142401ca0_0 *a1, struct s_142401ca0_1 *a2)
{
    void *v1, *v4;
    uint128_t v2, v5;
    uint16_t v3, v6;
    uint8_t local_1058[48];
    uint8_t local_1028[4096];

    __chkstk();
    sub_144e52aa0(local_1058, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1028, 4096);
    sub_140004b40(&g_14ab45c50);
    if (__builtin_expect(!!(!(2.0833333110203966e-5 > a2->f0x8_f64 - a2->f0x0_f64)), 0)) {
        v1 = (void *)sub_145807d30(a2);
        sub_140c40cf0(v1);
        v2 = sub_145eb1400(a1, a2->f0x0_64);
        v3 = *(uint16_u *)(sub_1451d3c50(a1->f0x0_16) + 1118);
        sub_140c40d90(v3, *(uint16_u *)v1, v2);
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a2->f0x2c_8) == 0) {
            v4 = (void *)sub_14580e6a0(a2);
            sub_140c40cf0(v4);
            v5 = sub_145eb1400(a1, a2->f0x8_64);
            v6 = *(uint16_u *)(sub_1451d3c50(a1->f0x0_16) + 1118);
            sub_140c40d90(v6, *(uint16_u *)v4, v5);
        } else {
            a1->f0x2c_64 = ((uint64_t)a2->f0x24_32 << 32) + 1;
        }
    }
    sub_142401de0(a2, 0);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab45c50, 0);
    sub_144e529a0(local_1058);
    return;
}

void sub_142401de0(struct s_142401de0_0 *a1, uint8_t a2)
{
    a1->f0x2d_8 = a2;
    return;
}

int32_t sub_142401df0(void *a1, int64_t a2, uint64_t a3, struct s_142401df0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v11;
    uint64_t v5;
    void *v7, *v8, *v9, *v10, *v12, *v13, *v14;
    uint32_t v15;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v3 = v5 + 1;
            v6 = v5 + 2;
            if (!(*(double_u *)(a1 + v3 * 48) > *(double_u *)(a1 + v6 * 48))) {
                v3 = v6;
            }
            v7 = a1 + v3 * 48;
            v8 = a1 + v4 * 48;
            *(v256_u *)v8 = *(v256_u *)v7;
            sub_144ddb0e0(v8 + 32, *(uint16_u *)(v7 + 32));
            sub_144ddb0e0(v8 + 34, *(uint16_u *)(v7 + 34));
            *(uint64_u *)(v8 + 36) = *(uint64_u *)(v7 + 36);
            *(uint32_u *)(v8 + 43) = *(uint32_u *)(v7 + 43);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v9 = a1 + v2 * 48;
        v10 = a1 + v1 * 48;
        *(v256_u *)v9 = *(v256_u *)v10;
        sub_144ddb0e0(v9 + 32, *(uint16_u *)(v10 + 32));
        sub_144ddb0e0(v9 + 34, *(uint16_u *)(v10 + 34));
        *(uint64_u *)(v9 + 36) = *(uint64_u *)(v10 + 36);
        *(uint32_u *)(v9 + 43) = *(uint32_u *)(v10 + 43);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v11 = (v3 - 1) >> 1;
            v12 = a1 + v11 * 48;
            if (!(a4->f0x0_f64 > *(double_u *)v12)) break;
            v13 = a1 + v3 * 48;
            *(v256_u *)v13 = *(v256_u *)v12;
            sub_144ddb0e0(v13 + 32, *(uint16_u *)(v12 + 32));
            sub_144ddb0e0(v13 + 34, *(uint16_u *)(v12 + 34));
            *(uint64_u *)(v13 + 36) = *(uint64_u *)(v12 + 36);
            *(uint32_u *)(v13 + 43) = *(uint32_u *)(v12 + 43);
            if (v11 <= a2) goto L_b13;
            v3 = v11;
        }
    }
    v11 = v3;
L_b13:
    v14 = a1 + v11 * 48;
    *(v256_u *)v14 = *(v256_u *)a4;
    sub_144ddb0e0(v14 + 32, a4->f0x20_16);
    sub_144ddb0e0(v14 + 34, a4->f0x22_16);
    *(uint64_u *)(v14 + 36) = a4->f0x24_64;
    v15 = a4->f0x2b_32;
    *(uint32_u *)(v14 + 43) = v15;
    return v15;
}

void sub_142401ff0(struct s_142401ff0_0 *a1, struct s_142401ff0_1 *a2, struct s_142401ff0_2 *a3)
{
    double v1, v2;
    uint8_t local_60[47];

    v1 = a2->f0x0_f64;
    if (a1->f0x0_f64 > v1) {
        sub_142400fa0(local_60, a2);
        *(v256_u *)a2 = *(v256_u *)a1;
        sub_144ddb0e0((void *)a2 + 32, a1->f0x20_16);
        sub_144ddb0e0((void *)a2 + 34, a1->f0x22_16);
        a2->f0x24_64 = a1->f0x24_64;
        a2->f0x2b_32 = a1->f0x2b_32;
        *(v256_u *)a1 = *(v256_u *)local_60;
        sub_144ddb0e0((void *)a1 + 32, *(uint16_u *)&local_60[32]);
        sub_144ddb0e0((void *)a1 + 34, *(uint16_u *)&local_60[34]);
        a1->f0x24_64 = *(uint64_u *)&local_60[36];
        a1->f0x2b_32 = *(uint32_u *)&local_60[43];
        sub_145832fc0(local_60);
        v2 = a2->f0x0_f64;
    } else {
        v2 = v1;
    }
    if (v2 > a3->f0x0_f64) {
        sub_142400fa0(local_60, a3);
        *(v256_u *)a3 = *(v256_u *)a2;
        sub_144ddb0e0((void *)a3 + 32, a2->f0x20_16);
        sub_144ddb0e0((void *)a3 + 34, a2->f0x22_16);
        a3->f0x24_64 = a2->f0x24_64;
        a3->f0x2b_32 = a2->f0x2b_32;
        *(v256_u *)a2 = *(v256_u *)local_60;
        sub_144ddb0e0((void *)a2 + 32, *(uint16_u *)&local_60[32]);
        sub_144ddb0e0((void *)a2 + 34, *(uint16_u *)&local_60[34]);
        a2->f0x24_64 = *(uint64_u *)&local_60[36];
        a2->f0x2b_32 = *(uint32_u *)&local_60[43];
        sub_145832fc0(local_60);
        if (a1->f0x0_f64 > a2->f0x0_f64) {
            sub_142400fa0(local_60, a2);
            *(v256_u *)a2 = *(v256_u *)a1;
            sub_144ddb0e0((void *)a2 + 32, a1->f0x20_16);
            sub_144ddb0e0((void *)a2 + 34, a1->f0x22_16);
            a2->f0x24_64 = a1->f0x24_64;
            a2->f0x2b_32 = a1->f0x2b_32;
            *(v256_u *)a1 = *(v256_u *)local_60;
            sub_144ddb0e0((void *)a1 + 32, *(uint16_u *)&local_60[32]);
            sub_144ddb0e0((void *)a1 + 34, *(uint16_u *)&local_60[34]);
            a1->f0x24_64 = *(uint64_u *)&local_60[36];
            a1->f0x2b_32 = *(uint32_u *)&local_60[43];
            sub_145832fc0(local_60);
        }
    }
    return;
}

void sub_142402210(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v9, *v10, *v11, *v13, *v14, *v15, *v17, *v18, *v19, *v21, *v22, *v23, *v25,
        *v26, *v27, *v29, *v30, *v31, *v33, *v34, *v35, *v37, *v38, *v39, *v41, *v42, *v43, *v45, *v46,
        *v47, *v49, *v50, *v51, *v53, *v54, *v55, *v57, *v58, *v59, *v61, *v62, *v63, *v65, *v66, *v67;
    uint64_t v3, v4, v8, v12, v16, v20, v24, v28, v32, v36, v40, v44, v48, v52, v56, v60, v64, v68;

    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        *(uint32_u *)&g_14ab45c74 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = (uint64_t)v1 * 656;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            v6 = v5 + 40;
            *(uint8_t *)v5 = 128;
            sub_142400130(v6);
            v7 = v5 + 48;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v6 = 0;
            *(uint64_u *)v7 = 0;
        }
        v9 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            v10 = v5 + 80;
            *(uint8_t *)v9 = 128;
            sub_142400130(v10);
            v11 = v5 + 88;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v11 = 0;
        }
        v13 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            v14 = v5 + 120;
            *(uint8_t *)v13 = 128;
            sub_142400130(v14);
            v15 = v5 + 128;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)v14 = 0;
            *(uint64_u *)v15 = 0;
        }
        v17 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            v18 = v5 + 160;
            *(uint8_t *)v17 = 128;
            sub_142400130(v18);
            v19 = v5 + 168;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)v18 = 0;
            *(uint64_u *)v19 = 0;
        }
        v21 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            v22 = v5 + 200;
            *(uint8_t *)v21 = 128;
            sub_142400130(v22);
            v23 = v5 + 208;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)v22 = 0;
            *(uint64_u *)v23 = 0;
        }
        v25 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            v26 = v5 + 240;
            *(uint8_t *)v25 = 128;
            sub_142400130(v26);
            v27 = v5 + 248;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)v26 = 0;
            *(uint64_u *)v27 = 0;
        }
        v29 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            v30 = v5 + 280;
            *(uint8_t *)v29 = 128;
            sub_142400130(v30);
            v31 = v5 + 288;
            v32 = *(uint64_u *)v31;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(uint32_u *)v30 = 0;
            *(uint64_u *)v31 = 0;
        }
        v33 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            v34 = v5 + 320;
            *(uint8_t *)v33 = 128;
            sub_142400130(v34);
            v35 = v5 + 328;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)v34 = 0;
            *(uint64_u *)v35 = 0;
        }
        v37 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            v38 = v5 + 360;
            *(uint8_t *)v37 = 128;
            sub_142400130(v38);
            v39 = v5 + 368;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint32_u *)v38 = 0;
            *(uint64_u *)v39 = 0;
        }
        v41 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            v42 = v5 + 400;
            *(uint8_t *)v41 = 128;
            sub_142400130(v42);
            v43 = v5 + 408;
            v44 = *(uint64_u *)v43;
            if (v44 != 0) {
                sub_144d9c130(v44);
            }
            *(uint32_u *)v42 = 0;
            *(uint64_u *)v43 = 0;
        }
        v45 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            v46 = v5 + 440;
            *(uint8_t *)v45 = 128;
            sub_142400130(v46);
            v47 = v5 + 448;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            *(uint32_u *)v46 = 0;
            *(uint64_u *)v47 = 0;
        }
        v49 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            v50 = v5 + 480;
            *(uint8_t *)v49 = 128;
            sub_142400130(v50);
            v51 = v5 + 488;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)v50 = 0;
            *(uint64_u *)v51 = 0;
        }
        v53 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            v54 = v5 + 520;
            *(uint8_t *)v53 = 128;
            sub_142400130(v54);
            v55 = v5 + 528;
            v56 = *(uint64_u *)v55;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
            *(uint32_u *)v54 = 0;
            *(uint64_u *)v55 = 0;
        }
        v57 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            v58 = v5 + 560;
            *(uint8_t *)v57 = 128;
            sub_142400130(v58);
            v59 = v5 + 568;
            v60 = *(uint64_u *)v59;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            *(uint32_u *)v58 = 0;
            *(uint64_u *)v59 = 0;
        }
        v61 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            v62 = v5 + 600;
            *(uint8_t *)v61 = 128;
            sub_142400130(v62);
            v63 = v5 + 608;
            v64 = *(uint64_u *)v63;
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
            *(uint32_u *)v62 = 0;
            *(uint64_u *)v63 = 0;
        }
        v65 = v5 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b66;
        v66 = v5 + 640;
        *(uint8_t *)v65 = 128;
        sub_142400130(v66);
        v67 = v5 + 648;
        v68 = *(uint64_u *)v67;
        if (v68 != 0) {
            sub_144d9c130(v68);
        }
        *(uint32_u *)v66 = 0;
        *(uint64_u *)v67 = 0;
    continue_b66:
        v4 = v4 + 656;
    } while (v3 != v4);
    *(uint32_u *)&g_14ab45c74 = 0;
    return;
}
