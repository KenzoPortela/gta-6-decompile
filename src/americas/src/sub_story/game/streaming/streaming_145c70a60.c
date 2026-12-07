#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c70a60.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462140.h"
#include "americas/src/sub_story/game/streaming/streaming_140604f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406131f0.h"
#include "americas/src/sub_story/game/physics/physics_140651d90.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728bd0.h"
#include "americas/src/sub_story/game/stats/stats_141ab2a90.h"
#include "americas/src/sub_story/game/script/script_141b45050.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb8880.h"
#include "americas/src/sub_story/game/script/script_141f94230.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/network/network_1426551c0.h"
#include "americas/src/sub_story/game/network/network_142655240.h"
#include "americas/src/sub_story/game/camera/camera_142655480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c70a60(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t local_14[4];
    uint8_t local_10[8];

    v1 = *(uint32_u *)&g_14a9ec900;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9ec908;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
            if (v3 == v4) break;
        }
    }
    *(uint32_u *)&g_1476d47dc = 0;
    *(uint32_u *)&g_14a9ec904 = 0;
    v21 = *(uint64_u *)&g_1476d47e0;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&g_1476d47ec = 0;
    *(uint64_u *)&g_1476d47e0 = 0;
    *(uint32_u *)&g_1476d47d8 = 0;
    v22 = *(uint64_u *)&g_1476d47f0;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint64_u *)&g_1476d47f0 = 0;
    *(uint32_u *)&g_1476d47fc = 0;
    *(uint32_u *)&g_1476d47e8 = 0;
    v23 = *(uint64_u *)&g_1476d4800;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&g_1476d480c = 0;
    *(uint64_u *)&g_1476d4800 = 0;
    *(uint32_u *)&g_1476d47f8 = 0;
    v24 = *(uint64_u *)&g_1476d4810;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_1476d4810 = 0;
    *(uint32_u *)&g_1476d4808 = 0;
    sub_145c70e20();
    v25 = *(uint64_u *)&g_1476d4820;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint64_u *)&g_1476d4820 = 0;
    *(uint32_u *)&g_1476d482c = 0;
    *(uint32_u *)&g_1476d4818 = 0;
    v26 = *(uint64_u *)&g_1476d4830;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&g_1476d484c = 0;
    *(uint64_u *)&g_1476d4830 = 0;
    *(uint32_u *)&g_1476d4828 = 0;
    v27 = *(uint64_u *)&g_1476d4850;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint64_u *)&g_1476d4850 = 0;
    *(uint32_u *)&g_1476d483c = 0;
    *(uint32_u *)&g_1476d4848 = 0;
    v28 = *(uint64_u *)&g_1476d4840;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&g_1476d485c = 0;
    *(uint64_u *)&g_1476d4840 = 0;
    *(uint32_u *)&g_1476d4838 = 0;
    v29 = *(uint64_u *)&g_1476d4860;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint64_u *)&g_1476d4860 = 0;
    *(uint32_u *)&g_1476d486c = 0;
    *(uint32_u *)&g_1476d4858 = 0;
    v30 = *(uint64_u *)&g_1476d4870;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&g_1476d487c = 0;
    *(uint64_u *)&g_1476d4870 = 0;
    *(uint32_u *)&g_1476d4868 = 0;
    v31 = *(uint64_u *)&g_1476d4880;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint64_u *)&g_1476d4880 = 0;
    *(uint16_u *)&g_1476d488c = 0;
    *(uint32_u *)&g_1476d4878 = 0;
    *(uint16_u *)&g_1476d4888 = 0xffff;
    *(uint16_u *)&g_1476d488a = 0xffff;
    *(uint32_u *)&g_1476d4890 = 0;
    *(uint32_u *)&g_1476d4894 = 0;
    *(uint32_u *)&g_1476d4898 = 0;
    if (*(uint32_u *)&g_1476d48a0 != 0) {
        do {
        } while ((uint8_t)sub_1426551c0(local_10) != 0);
    }
    if (*(uint32_u *)&g_1476d4790 != 0) {
        do {
        } while ((uint8_t)sub_142655240(local_14) != 0);
    }
    return;
}

void sub_145c70e20(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = *(uint32_u *)&g_1476d4818;
    if (v1 == 0) {
        *(uint32_u *)&g_1476d481c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1476d4820;
    v3 = (uint64_t)v1 * 656;
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            *(uint32_u *)(v5 + 36) = 0;
            v6 = v5 + 40;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 32) = 0;
            *(uint64_u *)v6 = 0;
        }
        v8 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            *(uint32_u *)(v5 + 76) = 0;
            v9 = v5 + 80;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v5 + 72) = 0;
            *(uint64_u *)v9 = 0;
        }
        v11 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(v5 + 116) = 0;
            v12 = v5 + 120;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v5 + 112) = 0;
            *(uint64_u *)v12 = 0;
        }
        v14 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            *(uint32_u *)(v5 + 156) = 0;
            v15 = v5 + 160;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v5 + 152) = 0;
            *(uint64_u *)v15 = 0;
        }
        v17 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            *(uint32_u *)(v5 + 196) = 0;
            v18 = v5 + 200;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(v5 + 192) = 0;
            *(uint64_u *)v18 = 0;
        }
        v20 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            *(uint32_u *)(v5 + 236) = 0;
            v21 = v5 + 240;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(v5 + 232) = 0;
            *(uint64_u *)v21 = 0;
        }
        v23 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            *(uint32_u *)(v5 + 276) = 0;
            v24 = v5 + 280;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v5 + 272) = 0;
            *(uint64_u *)v24 = 0;
        }
        v26 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            *(uint32_u *)(v5 + 316) = 0;
            v27 = v5 + 320;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(v5 + 312) = 0;
            *(uint64_u *)v27 = 0;
        }
        v29 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            *(uint32_u *)(v5 + 356) = 0;
            v30 = v5 + 360;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)(v5 + 352) = 0;
            *(uint64_u *)v30 = 0;
        }
        v32 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            *(uint32_u *)(v5 + 396) = 0;
            v33 = v5 + 400;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)(v5 + 392) = 0;
            *(uint64_u *)v33 = 0;
        }
        v35 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            *(uint32_u *)(v5 + 436) = 0;
            v36 = v5 + 440;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)(v5 + 432) = 0;
            *(uint64_u *)v36 = 0;
        }
        v38 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            *(uint32_u *)(v5 + 476) = 0;
            v39 = v5 + 480;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint32_u *)(v5 + 472) = 0;
            *(uint64_u *)v39 = 0;
        }
        v41 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            *(uint32_u *)(v5 + 516) = 0;
            v42 = v5 + 520;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint32_u *)(v5 + 512) = 0;
            *(uint64_u *)v42 = 0;
        }
        v44 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
            *(uint32_u *)(v5 + 556) = 0;
            v45 = v5 + 560;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint32_u *)(v5 + 552) = 0;
            *(uint64_u *)v45 = 0;
        }
        v47 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
            *(uint32_u *)(v5 + 596) = 0;
            v48 = v5 + 600;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint32_u *)(v5 + 592) = 0;
            *(uint64_u *)v48 = 0;
        }
        v50 = v5 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
            *(uint32_u *)(v5 + 636) = 0;
            v51 = v5 + 640;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)(v5 + 632) = 0;
            *(uint64_u *)v51 = 0;
        }
        v4 = v4 + 656;
        if (v3 == v4) break;
    }
    *(uint32_u *)&g_1476d481c = 0;
    return;
}
