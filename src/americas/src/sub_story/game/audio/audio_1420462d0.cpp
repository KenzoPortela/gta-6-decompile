#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420462d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/script/script_14089b2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b808a0.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/task/ai_145923980.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"

int8_t class_1464f9650::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420462d0_32 *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v19;
    bool v2, v14, v20;
    struct s_1420462d0_33 *v3;
    uint32_t v10, v15;
    uint8_t v11, v12, v13, v18, v23;
    struct s_1420462d0_34 *v16;
    uint64_t v17, v21, v22;

    v1 = (struct s_1420462d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v3 = (struct s_1420462d0_33 *)sub_144dd7540(v1->f0x9c_32);
    v4 = (struct s_1420462d0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v4 == NULL) {
        if (v3 == NULL) {
            v1 = v4;
            v2 = this->f0x15_8 == 0;
            return v2;
        }
        v4 = (struct s_1420462d0_32 *)sub_1453fb7b0(v3);
        if (v4 == NULL) {
            v1 = v4;
            v2 = this->f0x15_8 == 0;
            return v2;
        }
    }
    v5 = (struct s_1420462d0_32 *)sub_1450572a0(v4->f0x9c_32);
    if (v5 == NULL) {
        v1 = v5;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    if ((v5->f0x10_8 & 4) != 0) {
        v1 = v5;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v6 = (struct s_1420462d0_32 *)sub_140603290(v5, ((struct s_1400016d0_33 *)(v1)));
    if ((uint8_t)(uint64_t)v6 == 0) {
        v1 = v6;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v7 = (struct s_1420462d0_32 *)sub_145923980(v4, ((struct s_1400016d0_33 *)(v1)));
    if ((uint8_t)(uint64_t)v7 != 0) {
        v1 = v7;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v8 = (struct s_1420462d0_32 *)sub_140e8c730(((struct s_1400016d0_33 *)(v4)));
    if ((uint8_t)(uint64_t)v8 == 0) {
        v1 = v8;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    if (this->f0x14_8 == 0) {
        v9 = (struct s_1420462d0_32 *)sub_14089b2f0(v1, v4->f0x9c_32, 1);
        if ((uint8_t)(uint64_t)v9 != 0) {
            v1 = v9;
            v2 = this->f0x15_8 == 0;
            return v2;
        }
    }
    if (v3 != NULL) {
        v10 = v3->f0x10_32;
        if ((v10 >> 23) & 1) {
            v11 = v5->f0x10_32;
            if ((v11 & 0x10) == 0) {
                v12 = this->f0x15_8;
                if (!((v10 >> 25) & 1)) {
                    return v12;
                }
                v13 = (v11 >> 3) & 1;
                v14 = v12 == v13;
                return v14;
            }
        }
    }
    v15 = v1->f0x9c_32;
    v16 = (struct s_1420462d0_34 *)sub_144f3a1d0(v15);
    if (v16 != NULL) {
        if ((uint8_t)sub_140b808a0(v16->f0x8_64, 0) == 0) {
            v17 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v18 = this->f0x15_8;
            v19 = (struct s_1420462d0_32 *)sub_145d97350(v4, v17);
            v20 = v18 == (uint8_t)(uint64_t)v19;
            return v20;
        }
    }
    v21 = sub_144f3aef0(v15);
    if (v21 != 0) {
        v21 = sub_1450e52e0(((void *)(v21 + 16)), 151);
        if ((uint32_t)v21 != 0) {
            v22 = 0;
            v23 = this->f0x15_8;
            v19 = (struct s_1420462d0_32 *)sub_145d97350(v4, v22);
            v20 = v23 == (uint8_t)(uint64_t)v19;
            return v20;
        }
    }
    return this->f0x15_8;
}
