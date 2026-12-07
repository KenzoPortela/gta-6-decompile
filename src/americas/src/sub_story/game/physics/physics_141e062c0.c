#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140095b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b4480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44b0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_1401f26d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff220.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/task/ai_1403d8af0.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cb880.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/audio/audio_140969c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/control/control_140bb8ac0.h"
#include "americas/src/sub_story/game/physics/physics_140c146b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c71ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c88c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c88f00.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/peds/peds_140fc5ae0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/control/control_141034920.h"
#include "americas/src/sub_story/game/animation/animation_1411030c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412807b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ecb30.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf540.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/system/system_14204d070.h"
#include "americas/src/sub_story/game/renderer/renderer_143742510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/physics/physics_14557c370.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef820.h"
#include "americas/src/sub_story/game/renderer/renderer_145b63db0.h"
#include "americas/src/sub_story/game/script/script_145bfc3a0.h"
#include "americas/src/sub_story/game/script/script_145bfc540.h"
#include "americas/src/sub_story/game/task/ai_145c19020.h"
#include "americas/src/sub_story/game/task/ai_145c19040.h"
#include "americas/src/sub_story/game/task/ai_145c191f0.h"
#include "americas/src/sub_story/game/task/ai_145c19250.h"
#include "americas/src/sub_story/game/task/ai_145c192d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8c550.h"
#include "americas/src/sub_story/game/renderer/renderer_145eef130.h"

uint64_t sub_141e062c0(void)
{
    uint64_t v1, v4, v7, v8, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v33, v34, v35, v36, v37, v39, v40, v41, v43, v46, v47, v48;
    void *v2, *v45, *v50, *v52;
    struct s_141e062c0_33 *v3;
    uint8_t v5, v10, v16, v21, v27, v32, v38, v42, v44, v49;
    uint32_t v6;
    v256_t v51;

    *(uint64_u *)&g_148f02df0 = 127;
    *(uint64_u *)&g_148f02de8 = 0xffffffff00000000;
    *(uint32_u *)&g_148f02df8 = 0;
    *(uint64_u *)&g_148f02e04 = 0x3e8000003e8;
    *(uint32_u *)&g_148f02e0c = 0;
    *(uint64_u *)&g_148f03db0 = 1000;
    *(uint64_u *)&g_148f04d58 = 1000;
    *(uint64_u *)&g_148f05d00 = 3;
    *(uint64_u *)&g_148f05d20 = 0;
    *(uint128_u *)&g_148f05d30 = 0;
    atexit(sub_143742510);
    *(uint8_t *)&g_148f05de7 = 0;
    *(uint128_u *)&g_148f05dd0 = 0;
    *(uint32_u *)&g_148f05de0 = 0;
    *(uint64_u *)&g_148f05db8 = 0x3dcccccd3dcccccd;
    atexit(sub_143742550);
    *(uint64_u *)&g_148f05df0 = 127;
    *(uint64_u *)&g_148f05de8 = 0xffffffff00000000;
    *(uint8_t *)&g_148f05e1f = 0;
    *(uint32_u *)&g_148f05df8 = 0;
    *(uint128_u *)&g_148f05e08 = 0;
    *(uint32_u *)&g_148f05e18 = 0;
    *(uint32_u *)&g_148f05e04 = 1000;
    atexit(sub_1437426c0);
    *(uint64_u *)&g_148f05e28 = 127;
    *(uint64_u *)g_148f05e20 = 0xffffffff00000000;
    *(uint32_u *)g_148f05e30 = 0;
    *(uint32_u *)&g_148f05e3c = 1000;
    v1 = 32;
    do {
        *(uint64_u *)(g_148f05e40 + v1) = 0;
        *(uint128_u *)(g_148f05e20 + v1) = 0;
        *(uint32_u *)(g_148f05e30 + v1) = 0;
        v1 = v1 + 60;
    } while (v1 != 0x2f00);
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(ptr_u *)v2;
    *(uint32_u *)&g_148f08d20 = 0;
    v4 = *(uint32_u *)&g_146e08b2c;
    v5 = *(uint8_t *)(*(uint64_u *)(v2 + (v4 << 3)) + 8);
    v6 = (v4 & 0xffffffffffffff00) | v5;
    if (v5 != 0) {
        v7 = v3->f0x1448_64;
        v8 = 0;
        for (;;) {
            *(uint64_u *)(g_148f08d28 + v8) = 0;
            *(uint32_u *)(g_148f08d30 + v8) = 0;
            if (v7 == 0) {
                *(uint32_u *)(g_148f08d34 + v8) = 0;
            }
            *(uint8_t *)(g_148f08d38 + v8) = 0;
            v9 = v8 + 24;
            if (v8 != 4776) {
                v8 = v9;
            } else {
                break;
            }
        }
        v10 = 1;
    } else {
        v11 = 0;
        v10 = 0;
        v6 = 0;
        do {
            *(uint64_u *)(g_148f08d28 + v11) = 0;
            *(uint32_u *)(g_148f08d30 + v11) = 0;
            if (v10 == 0) {
                sub_1455db994();
                v12 = *(uint64_t __seg_gs *)0x58;
                v6 = (v12 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v10 = v6;
            }
            v7 = v3->f0x1448_64;
            if (v7 == 0) {
                *(uint32_u *)(g_148f08d34 + v11) = 0;
            }
            *(uint8_t *)(g_148f08d38 + v11) = 0;
            v11 = v11 + 24;
        } while (v11 != 4800);
    }
    *(uint32_u *)&g_148f09fe8 = 0;
    v13 = 0;
    do {
        *(uint64_u *)(g_148f0a010 + v13) = 0;
        *(uint128_u *)(g_148f09ff0 + v13) = 0;
        *(uint32_u *)(g_148f0a000 + v13) = 0;
        v13 = v13 + 60;
    } while (v13 != 0x2ee0);
    *(uint32_u *)&g_148f0ced0 = 0;
    if (v10 != 0) {
        v14 = 0;
        do {
            *(uint64_u *)(g_148f0ced8 + v14) = 0;
            *(uint32_u *)(g_148f0cee0 + v14) = 0;
            if (v7 == 0) {
                *(uint32_u *)(g_148f0cee4 + v14) = 0;
            }
            *(uint8_t *)(g_148f0cee8 + v14) = 0;
            v14 = v14 + 24;
        } while (v14 != 4800);
    } else {
        v15 = 0;
        v16 = 0;
        do {
            *(uint64_u *)(g_148f0ced8 + v15) = 0;
            *(uint32_u *)(g_148f0cee0 + v15) = 0;
            if (v16 == 0) {
                sub_1455db994();
                v17 = *(uint64_t __seg_gs *)0x58;
                v6 = (v17 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v7 = v3->f0x1448_64;
                v16 = v6;
            }
            if (v7 == 0) {
                *(uint32_u *)(g_148f0cee4 + v15) = 0;
            }
            *(uint8_t *)(g_148f0cee8 + v15) = 0;
            v15 = v15 + 24;
        } while (v15 != 4800);
    }
    *(uint32_u *)&g_148f0e198 = 0;
    v18 = 32;
    do {
        *(uint64_u *)(g_148f0e1a0 + v18) = 0;
        *(uint128_u *)(g_148f0e180 + v18) = 0;
        *(uint32_u *)(g_148f0e190 + v18) = 0;
        v18 = v18 + 60;
    } while (v18 != 0x2f00);
    *(uint32_u *)&g_148f11080 = 0;
    if ((uint8_t)v6 != 0) {
        v19 = 0;
        for (;;) {
            *(uint64_u *)(g_148f11088 + v19) = 0;
            *(uint32_u *)(g_148f11090 + v19) = 0;
            if (v7 == 0) {
                *(uint32_u *)(g_148f11094 + v19) = 0;
            }
            *(uint8_t *)(g_148f11098 + v19) = 0;
            v20 = v19 + 24;
            if (v19 != 4776) {
                v19 = v20;
            } else {
                break;
            }
        }
        v21 = 1;
    } else {
        v22 = 0;
        v21 = 0;
        v6 = 0;
        do {
            *(uint64_u *)(g_148f11088 + v22) = 0;
            *(uint32_u *)(g_148f11090 + v22) = 0;
            if (v21 == 0) {
                sub_1455db994();
                v23 = *(uint64_t __seg_gs *)0x58;
                v6 = (v23 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(v23 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v7 = v3->f0x1448_64;
                v21 = v6;
            }
            if (v7 == 0) {
                *(uint32_u *)(g_148f11094 + v22) = 0;
            }
            *(uint8_t *)(g_148f11098 + v22) = 0;
            v22 = v22 + 24;
        } while (v22 != 4800);
    }
    *(uint32_u *)&g_148f12348 = 0;
    v24 = 0;
    do {
        *(uint64_u *)(g_148f12370 + v24) = 0;
        *(uint128_u *)(g_148f12350 + v24) = 0;
        *(uint32_u *)(g_148f12360 + v24) = 0;
        v24 = v24 + 60;
    } while (v24 != 0x2ee0);
    *(uint32_u *)&g_148f15230 = 0;
    if (v21 != 0) {
        v25 = 0;
        do {
            *(uint64_u *)(g_148f15238 + v25) = 0;
            *(uint32_u *)(g_148f15240 + v25) = 0;
            if (v7 == 0) {
                *(uint32_u *)(g_148f15244 + v25) = 0;
            }
            *(uint8_t *)(g_148f15248 + v25) = 0;
            v25 = v25 + 24;
        } while (v25 != 4800);
    } else {
        v26 = 0;
        v27 = 0;
        do {
            *(uint64_u *)(g_148f15238 + v26) = 0;
            *(uint32_u *)(g_148f15240 + v26) = 0;
            if (v27 == 0) {
                sub_1455db994();
                v28 = *(uint64_t __seg_gs *)0x58;
                v6 = (v28 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v7 = v3->f0x1448_64;
                v27 = v6;
            }
            if (v7 == 0) {
                *(uint32_u *)(g_148f15244 + v26) = 0;
            }
            *(uint8_t *)(g_148f15248 + v26) = 0;
            v26 = v26 + 24;
        } while (v26 != 4800);
    }
    *(uint32_u *)g_148f164f8 = 0;
    v29 = 8;
    for (;;) {
        *(uint64_u *)(g_148f164f8 + v29) = 0;
        *(uint32_u *)(g_148f16500 + v29) = 0;
        v30 = v29 + 16;
        if (v29 != 1992) {
            v29 = v30;
        } else {
            break;
        }
    }
    *(uint32_u *)&g_148f16cd0 = 0;
    if ((uint8_t)v6 != 0) {
        v31 = 0;
        do {
            *(uint64_u *)(g_148f16cd8 + v31) = 0;
            *(uint32_u *)(g_148f16ce0 + v31) = 0;
            if (v7 == 0) {
                *(uint32_u *)(g_148f16ce4 + v31) = 0;
            }
            *(uint8_t *)(g_148f16ce8 + v31) = 0;
            v31 = v31 + 24;
        } while (v31 != 3000);
        v32 = 0;
    } else {
        v33 = 0;
        v6 = 0;
        do {
            *(uint64_u *)(g_148f16cd8 + v33) = 0;
            *(uint32_u *)(g_148f16ce0 + v33) = 0;
            if ((uint8_t)v6 == 0) {
                sub_1455db994();
                v34 = *(uint64_t __seg_gs *)0x58;
                v7 = v3->f0x1448_64;
                v6 = (v34 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(v34 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v30 = __clobbered_rdx;
            }
            if (v7 == 0) {
                *(uint32_u *)(g_148f16ce4 + v33) = 0;
            }
            *(uint8_t *)(g_148f16ce8 + v33) = 0;
            v33 = v33 + 24;
        } while (v33 != 3000);
        v32 = (uint8_t)v6 == 0;
    }
    *(uint32_u *)&g_148f17890 = 0;
    v35 = 0;
    do {
        *(uint64_u *)(g_148f17898 + v35) = 0;
        *(uint32_u *)(g_148f178a0 + v35) = 0;
        v35 = v35 + 16;
    } while (v35 != 2000);
    *(uint32_u *)&g_148f18068 = 0;
    if (v32 == 0) {
        v36 = 0;
        do {
            *(uint64_u *)(g_148f18070 + v36) = 0;
            *(uint32_u *)(g_148f18078 + v36) = 0;
            if (v7 == 0) {
                *(uint32_u *)(g_148f1807c + v36) = 0;
            }
            *(uint8_t *)(g_148f18080 + v36) = 0;
            v36 = v36 + 24;
        } while (v36 != 3000);
    } else {
        v37 = 0;
        v38 = 0;
        do {
            *(uint64_u *)(g_148f18070 + v37) = 0;
            *(uint32_u *)(g_148f18078 + v37) = 0;
            if (v38 == 0) {
                sub_1455db994();
                v39 = *(uint64_t __seg_gs *)0x58;
                v6 = (v39 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v7 = v3->f0x1448_64;
                v38 = v6;
            }
            if (v7 == 0) {
                *(uint32_u *)(g_148f1807c + v37) = 0;
            }
            *(uint8_t *)(g_148f18080 + v37) = 0;
            v37 = v37 + 24;
        } while (v37 != 3000);
    }
    *(uint32_u *)&g_148f18c28 = 0;
    v40 = 4;
    do {
        *(uint32_u *)(g_148f18c2c + v40) = 0xffffffff;
        *(v256_u *)(g_148f18c50 + v40) = v256(0, 0, 0, 0);
        *(v256_u *)(g_148f18c30 + v40) = v256(0, 0, 0, 0);
        *(v256_u *)(g_148f18c60 + v40) = v256(0, 0, 0, 0);
        v40 = v40 + 84;
    } while (v40 != 0x41a4);
    *(uint32_u *)&g_148f1cdd0 = 0;
    if ((uint8_t)v6 != 0) {
        v41 = 0;
        do {
            *(uint64_u *)(g_148f1cdd8 + v41) = 0;
            *(uint32_u *)(g_148f1cde0 + v41) = 0;
            if (v7 == 0) {
                *(uint32_u *)(g_148f1cde4 + v41) = 0;
            }
            *(uint8_t *)(g_148f1cde8 + v41) = 0;
            v41 = v41 + 24;
        } while (v41 != 4800);
        v42 = 0;
    } else {
        v43 = 0;
        v44 = 0;
        do {
            *(uint64_u *)(g_148f1cdd8 + v43) = 0;
            *(uint32_u *)(g_148f1cde0 + v43) = 0;
            if (v44 == 0) {
                sub_1455db994();
                v45 = (void *)*(uint64_t __seg_gs *)0x58;
                v7 = v3->f0x1448_64;
                v44 = *(uint8_t *)(*(uint64_u *)(v45 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            if (v7 == 0) {
                *(uint32_u *)(g_148f1cde4 + v43) = 0;
            }
            *(uint8_t *)(g_148f1cde8 + v43) = 0;
            v43 = v43 + 24;
        } while (v43 != 4800);
        v42 = v44 == 0;
    }
    *(uint32_u *)&g_148f1e098 = 0;
    v46 = 0;
    do {
        *(uint32_u *)(g_148f1e0a0 + v46) = 0xffffffff;
        *(v256_u *)(g_148f1e0c4 + v46) = v256(0, 0, 0, 0);
        *(v256_u *)(g_148f1e0a4 + v46) = v256(0, 0, 0, 0);
        *(v256_u *)(g_148f1e0d4 + v46) = v256(0, 0, 0, 0);
        v46 = v46 + 84;
    } while (v46 != 0x41a0);
    *(uint32_u *)&g_148f22240 = 0;
    if (v42 == 0) {
        v47 = 0;
        do {
            *(uint64_u *)(g_148f22248 + v47) = 0;
            *(uint32_u *)(g_148f22250 + v47) = 0;
            if (v7 == 0) {
                *(uint32_u *)(g_148f22254 + v47) = 0;
            }
            *(uint8_t *)(g_148f22258 + v47) = 0;
            v47 = v47 + 24;
        } while (v47 != 4800);
    } else {
        v48 = 0;
        v49 = 0;
        do {
            *(uint64_u *)(g_148f22248 + v48) = 0;
            *(uint32_u *)(g_148f22250 + v48) = 0;
            if (v49 == 0) {
                sub_1455db994();
                v50 = (void *)*(uint64_t __seg_gs *)0x58;
                v7 = v3->f0x1448_64;
                v49 = *(uint8_t *)(*(uint64_u *)(v50 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            if (v7 == 0) {
                *(uint32_u *)(g_148f22254 + v48) = 0;
            }
            *(uint8_t *)(g_148f22258 + v48) = 0;
            v48 = v48 + 24;
        } while (v48 != 4800);
    }
    *(uint32_u *)&g_148f23508 = 0;
    *(uint64_u *)&g_148f23600 = 24;
    atexit(sub_143742850);
    *(uint64_u *)&g_148f236c8 = 24;
    atexit(sub_143742860);
    *(uint64_u *)&g_148f23790 = 24;
    atexit(sub_143742870);
    *(uint64_u *)&g_148f237d8 = 127;
    *(uint64_u *)&g_148f237d0 = 0xffffffff00000000;
    *(uint32_u *)&g_148f237e0 = 0;
    *(uint32_u *)&g_148f23d34 = 0;
    *(v256_u *)&g_148f237f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23810 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23830 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23870 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23850 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23890 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148f23808 = (void *)sub_1456fe780;
    *(ptr_u *)&g_148f23820 = (void *)sub_1456fe8c0;
    *(v256_u *)&g_148f238b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f238d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f238f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23930 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23910 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23950 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23a10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f239f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f239d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f239b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23990 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23970 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23ad0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23ab0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23a90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23a70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23a50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23a30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23b90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23b70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23b50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23b30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23b10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23af0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23c50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23c30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23c10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23bf0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23bd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23bb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23d10 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23cf0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23cd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23cb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23c90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148f23c70 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_148f237ec = 1000;
    *(ptr_u *)&g_148f23840 = (void *)sub_1456fe730;
    *(ptr_u *)&g_148f23880 = (void *)sub_1459ef820;
    *(ptr_u *)&g_148f238c8 = (void *)sub_145bfc540;
    *(ptr_u *)&g_148f238e0 = (void *)sub_145d8c550;
    *(ptr_u *)&g_148f23900 = (void *)sub_145bfc3a0;
    *(ptr_u *)&g_148f23940 = (void *)sub_145b63db0;
    *(ptr_u *)&g_148f23988 = (void *)sub_143743060;
    *(ptr_u *)&g_148f239a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148f239c0 = (void *)sub_143743020;
    *(ptr_u *)&g_148f23a00 = (void *)sub_143743010;
    *(ptr_u *)&g_148f23a48 = (void *)sub_1456fe670;
    *(ptr_u *)&g_148f23a60 = (void *)sub_1456fe690;
    *(ptr_u *)&g_148f23a80 = (void *)sub_1456fe680;
    *(ptr_u *)&g_148f23ac0 = (void *)sub_145eef130;
    *(ptr_u *)&g_148f23b08 = (void *)sub_1403d0d70;
    *(ptr_u *)&g_148f23b20 = (void *)sub_1403d0d80;
    *(ptr_u *)&g_148f23b40 = (void *)sub_1403d0d60;
    *(ptr_u *)&g_148f23b80 = (void *)sub_140969c00;
    *(ptr_u *)&g_148f23bc8 = (void *)sub_1450cec30;
    *(ptr_u *)&g_148f23be0 = (void *)sub_1450cece0;
    *(ptr_u *)&g_148f23c00 = (void *)sub_14557c370;
    *(ptr_u *)&g_148f23c40 = (void *)sub_1450cebc0;
    *(ptr_u *)&g_148f23c88 = (void *)sub_1404729b0;
    *(ptr_u *)&g_148f23ca0 = (void *)sub_140472a40;
    *(ptr_u *)&g_148f23cc0 = (void *)sub_140472940;
    *(ptr_u *)&g_148f23d00 = (void *)sub_14204d070;
    *(uint32_u *)&g_148f23d30 = 0x9c40;
    *(uint32_u *)&g_148f4ae3c = 0;
    *(uint32_u *)&g_148f4ae38 = 0x9c40;
    atexit(sub_143742880);
    *(uint64_u *)&g_148f71f40 = 2;
    atexit(sub_1437428a0);
    *(uint64_u *)&g_148f71f50 = 0x9c40;
    *(uint64_u *)&g_148f99058 = 0x9c40;
    atexit(sub_1437428b0);
    *(uint64_u *)&g_148fc0160 = 2;
    atexit(sub_1437428d0);
    *(uint64_u *)&g_148fc01b0 = 0x4110000040c00000;
    *(uint64_u *)((void *)&g_148fc01b0 + 8) = 0x41a8000041a00000;
    *(uint64_u *)&g_148fc01d0 = 127;
    *(uint64_u *)&g_148fc01c8 = 0xffffffff00000000;
    *(uint32_u *)&g_148fc01d8 = 0;
    *(uint64_u *)&g_148fc01e4 = 0x3e8000003e8;
    *(uint32_u *)&g_148fc01ec = 0;
    *(uint64_u *)&g_148fc1190 = 1000;
    *(uint64_u *)&g_148fc2138 = 1000;
    *(uint64_u *)&g_148fc30e0 = 3;
    *(uint64_u *)&g_148fc3100 = 0;
    *(uint128_u *)&g_148fc3110 = 0;
    atexit(sub_1437428e0);
    sub_145c191f0();
    atexit(sub_143742920);
    *(uint64_u *)&g_148fc3198 = 127;
    *(uint64_u *)&g_148fc3190 = 0xffffffff00000000;
    *(uint32_u *)&g_148fc31a0 = 0;
    *(uint32_u *)&g_148fc31ac = 1000;
    *(uint128_u *)&g_148fc31b0 = 0;
    atexit(sub_143742930);
    *(uint128_u *)&g_148fc31c0 = 0;
    atexit(sub_143742970);
    *(uint64_u *)&g_148fc31d8 = 127;
    *(uint64_u *)&g_148fc31d0 = 0xffffffff00000000;
    *(uint32_u *)&g_148fc31e0 = 0;
    *(uint32_u *)&g_148fc31ec = 1000;
    *(uint64_u *)&g_148fc31f8 = 127;
    *(uint64_u *)&g_148fc31f0 = 0xffffffff00000000;
    *(uint32_u *)&g_148fc3200 = 0;
    *(uint32_u *)&g_148fc320c = 1000;
    *(v256_u *)&g_148fc3210 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fc3220 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_148fc3240 = 0x80000000;
    atexit(sub_1437429b0);
    sub_145c19250();
    atexit(sub_143742b10);
    sub_14002fc20(&g_148fc7140);
    atexit(sub_143742b50);
    *(uint128_u *)&g_148fc71b0 = 0;
    atexit(sub_143742bc0);
    *(uint128_u *)&g_148fc71c0 = 0;
    atexit(sub_143742c00);
    *(uint128_u *)&g_148fc71d0 = 0;
    atexit(sub_143742c40);
    *(uint64_u *)&g_148fc71e8 = 127;
    *(uint64_u *)&g_148fc71e0 = 0xffffffff00000000;
    *(uint32_u *)&g_148fc71f0 = 0;
    *(uint32_u *)&g_148fc71fc = 1000;
    *(uint64_u *)&g_148fc7208 = 127;
    *(uint64_u *)&g_148fc7200 = 0xffffffff00000000;
    *(uint32_u *)&g_148fc7210 = 0;
    *(uint32_u *)&g_148fc721c = 1000;
    *(uint64_u *)&g_148fc7228 = 127;
    *(uint64_u *)&g_148fc7220 = 0xffffffff00000000;
    *(uint32_u *)&g_148fc7230 = 0;
    *(uint32_u *)&g_148fc723c = 1000;
    *(uint64_u *)&g_148fc7240 = 0;
    *(uint64_u *)&g_148fc7260 = 127;
    *(uint64_u *)&g_148fc7258 = 0xffffffff00000000;
    *(uint32_u *)&g_148fc7268 = 0;
    *(uint32_u *)&g_148fc7274 = 1000;
    *(uint128_u *)&g_148fc7278 = 0;
    atexit(sub_143742c80);
    *(uint128_u *)&g_149003418 = 0;
    atexit(sub_143742cc0);
    *(v256_u *)&g_14908f058 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14908f068 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_148fc7290 = 127;
    *(uint64_u *)&g_148fc7288 = 0xffffffff00000000;
    *(uint32_u *)&g_148fc7298 = 0;
    *(uint32_u *)&g_148fc72a4 = 1000;
    *(uint128_u *)&g_148fc72a8 = 0;
    atexit(sub_143742d00);
    *(uint64_u *)&g_148fc72c8 = 127;
    *(uint64_u *)&g_148fc72c0 = 0xffffffff00000000;
    *(uint32_u *)&g_148fc72d0 = 0;
    *(uint64_u *)&g_148fc72dc = 0x3e8000003e8;
    *(uint32_u *)&g_148fc72e4 = 0;
    *(uint64_u *)&g_148fc8288 = 1000;
    *(uint64_u *)&g_148fc9230 = 1000;
    *(uint64_u *)&g_148fca1d8 = 3;
    *(uint64_u *)&g_148fca1f8 = 0;
    *(uint128_u *)&g_148fca208 = 0;
    atexit(sub_143742e40);
    *(uint64_u *)&g_148fca294 = 0;
    *(uint64_u *)&g_148fca314 = 0;
    *(uint64_u *)&g_148fca394 = 0;
    *(uint64_u *)&g_148fca414 = 0;
    *(uint64_u *)&g_148fca494 = 0;
    *(uint64_u *)&g_148fca514 = 0;
    *(v256_u *)&g_148fca220 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fca240 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fca2a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fca2c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fca320 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fca340 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fca3a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fca3c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fca420 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fca440 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fca4c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fca4a0 = v256(0, 0, 0, 0);
    memset(&g_148fca6c0, 0, 2040);
    sub_145c19040(&g_148fcaec0);
    sub_145c19040(&g_148fcb6bc);
    sub_145c19040(&g_148fcbeb8);
    sub_145c19040(&g_148fcc6b4);
    sub_145c19040(&g_148fcceb0);
    sub_145c19040(&g_148fcd6ac);
    memset(&g_148fcdeb0, 0, 448);
    *(v256_u *)&g_148fced50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fced70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fced90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcedb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcedd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcedf0 = v256(0, 0, 0, 0);
    memset(&g_148fce080, 0, 640);
    memset(&g_148fce310, 0, 640);
    memset(&g_148fce5a0, 0, 640);
    memset(&g_148fce830, 0, 640);
    memset(&g_148fceac0, 0, 640);
    *(uint32_u *)&g_148fcf818 = 0x80000000;
    *(v256_u *)&g_148fcf530 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf520 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf574 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf564 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf5b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf5a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf5fc = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf5ec = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf640 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf630 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf684 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcee60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcee80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fceea0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcef24 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fceec4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fceee4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcef04 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcef30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcef80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcefa0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcefc0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf044 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcefe4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf004 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf024 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf050 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf0e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf0c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf0a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf170 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf164 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf144 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf124 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf104 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf200 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf1e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf1c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf290 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf284 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf264 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf244 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf224 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf320 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf300 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf2e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf3a4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf344 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf364 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf384 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf3b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf440 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf420 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf400 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf4d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf4c4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf4a4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf484 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf464 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcf674 = v256(0, 0, 0, 0);
    atexit(sub_143742e80);
    *(uint32_u *)&g_148fcf81c = 0x80000000;
    atexit(sub_143742e90);
    *(uint128_u *)&g_148fcf820 = 0;
    sub_141e07720(&g_148fcf820, 1);
    *(uint64_u *)*(uint64_u *)&g_148fcf828 = 0x682239aa6044d0fa;
    *(uint32_u *)&g_148fcf824 = 1;
    atexit(sub_143742ea0);
    *(uint128_u *)&g_148fcf830 = 0;
    sub_141e07720(&g_148fcf830, 7);
    v51 = *(v256_u *)&g_146500d88;
    v52 = *(ptr_u *)&g_148fcf838;
    *(v256_u *)(v52 + 24) = *(v256_u *)&g_146500da0;
    *(v256_u *)v52 = v51;
    *(uint32_u *)&g_148fcf834 = 7;
    atexit(sub_143742ee0);
    *(uint32_u *)&g_148fcf8cc = 0xfffffff;
    atexit(sub_143742f20);
    sub_145c192d0();
    return sub_145c19020();
}
