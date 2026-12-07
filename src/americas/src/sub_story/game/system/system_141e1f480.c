#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1f480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa90.h"
#include "americas/src/sub_story/game/audio/audio_141cc2ad0.h"
#include "americas/src/sub_story/game/system/system_1437edf80.h"
#include "americas/src/sub_story/game/system/system_143d33010.h"
#include "americas/src/sub_story/game/system/system_143d56b30.h"
#include "americas/src/sub_story/game/peds/peds_143d67940.h"
#include "americas/src/sub_story/game/system/system_143d6a780.h"
#include "americas/src/sub_story/game/system/system_143d6c7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d96d0.h"
#include "americas/src/sub_story/game/physics/physics_145a01980.h"
#include "americas/src/sub_story/game/system/system_145b512f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b64cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3c80.h"
#include "americas/src/sub_story/game/system/system_145daff80.h"
#include "americas/src/sub_story/game/system/system_145db09b0.h"

void sub_141e1f480(struct s_141e1f480_0 *a1)
{
    uint32_t v1, v3, v6, v8, v10, v15, v17, v19, v20;
    struct s_145db09b0_0 *v2;
    struct s_145daff80_0 *v4;
    struct s_145bd3c80_0 *v5;
    struct s_143d6a780_0 *v7;
    struct s_143d6c7c0_0 *v9, *v11;
    struct s_141e1f480_32 *v12;
    void *v13, *v18;
    uint64_t v14;
    struct s_141e1f480_34 *v16;
    struct s_145b51320_0 *v21;
    struct s_143d56b30_0 *v22;
    struct s_143d33010_0 *v23;
    struct s_141e1f480_33 *v24;
    struct s_145a01a30_0 *v25;
    struct s_143d68110_0 *v26;

    v1 = a1->f0x9c_32;
    v2 = (struct s_145db09b0_0 *)sub_14515d910(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_145db09b0(v2);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_145daff80_0 *)sub_144ec8c40(v3);
    if (v4 != NULL) {
        sub_145daff80(v4);
        v3 = a1->f0x9c_32;
    }
    v5 = (struct s_145bd3c80_0 *)sub_14502b780(v3);
    if (v5 != NULL) {
        sub_145bd3c80(v5);
    }
    sub_1458d96d0(a1);
    v6 = a1->f0x9c_32;
    v7 = (struct s_143d6a780_0 *)sub_144f80af0(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        sub_143d6a780(v7);
        v8 = a1->f0x9c_32;
    }
    v9 = (struct s_143d6c7c0_0 *)sub_14518cf10(v8);
    if (v9 == NULL) {
        if (sub_144eb3750(v8) != 0) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x30031, 1, 1, 1, 1, 5);
            v10 = a1->f0x9c_32;
            v11 = (struct s_143d6c7c0_0 *)sub_14518cf10(v10);
            if (v11 != NULL) {
                sub_143d6c7c0(v11);
                v8 = a1->f0x9c_32;
            } else {
                v8 = v10;
            }
        }
    } else {
        sub_143d6c7c0(v9);
        v8 = a1->f0x9c_32;
    }
    v12 = (struct s_141e1f480_32 *)sub_1400f7490(v8);
    if (v12 != NULL) {
        sub_145b64cb0(v12);
        v13 = (void *)v12 + 64;
        v14 = sub_144db6280(v12->f0x8_64);
        v15 = 0;
        for (;;) {
            if ((uint32_t)v14 == v15) break;
            v16 = (struct s_141e1f480_34 *)sub_144db6390(v13, v15);
            if (v16 == NULL) goto continue_141e1f688;
            v17 = v16->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v17) == 0) goto continue_141e1f688;
            v18 = (void *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(v17) + 1616), 156);
            if (v18 == NULL) break;
            VCALL(v18, 134)(v18, 0);
            break;
        continue_141e1f688:
            v15 = v15 + 1;
        }
    }
    v19 = a1->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v19) != 0) {
        v20 = v19;
    } else {
        v21 = (struct s_145b51320_0 *)sub_1450572a0(v19);
        if (v21 != NULL) {
            sub_145b51320(v21);
            v20 = a1->f0x9c_32;
        } else {
            v20 = v19;
        }
    }
    v22 = (struct s_143d56b30_0 *)sub_144ebbf10(v20);
    if (v22 != NULL) {
        sub_143d56b30(v22);
        v20 = a1->f0x9c_32;
    }
    v23 = (struct s_143d33010_0 *)sub_145299740(v20);
    if (v23 != NULL) {
        sub_143d33010(v23);
        v20 = a1->f0x9c_32;
    }
    v24 = (struct s_141e1f480_33 *)sub_144e98ba0(v20);
    if (v24 != NULL) {
        sub_1437edf80(v24->f0xa0_64);
        v20 = a1->f0x9c_32;
    }
    v25 = (struct s_145a01a30_0 *)sub_141cc2ad0(v20);
    if (v25 != NULL) {
        sub_145a019e0(v25);
        v20 = a1->f0x9c_32;
    }
    v26 = (struct s_143d68110_0 *)sub_144e4f2e0(v20);
    if (v26 == NULL) {
        return;
    }
    sub_143d68110(v26); return;
}
