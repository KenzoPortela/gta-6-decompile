#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14186faa0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/peds/peds_1412d6c70.h"
#include "americas/src/sub_story/game/network/network_14186fc50.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

uint64_t class_146722680::vf17()
{
    struct s_14186faa0_34 *v1;
    uint8_t v2, v4, v6, v8;
    uint64_t v3;
    struct s_14186faa0_33 *v5;
    struct s_14186faa0_32 *v7;
    uint32_t v9;
    uint128_t v10;
    uint8_t local_19;

    v1 = (struct s_14186faa0_34 *)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x65_8);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    sub_144f97b70(((void *)(sub_144d9fa40(*(uint32_u *)(this->f0x50_64 + 156)))), &local_19);
    this->f0x64_8 = local_19;
    if ((uint8_t)sub_14186fc10(this) != 0) {
        v2 = 0;
        this->f0x64_8 = v2;
    } else if (this->f0x64_8 != 0) {
        v3 = sub_145146220(((struct s_1400c9040_32 *)(this->f0x50_64)), 0);
        if ((uint8_t)v3 == 0) {
            v4 = 255;
            this->f0x64_8 = v4;
        }
    }
    v5 = (struct s_14186faa0_33 *)this->f0x40_64;
    v1 = (struct s_14186faa0_34 *)sub_144ee2e60(v5, 12);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_14186faa0_34 *)sub_14529a9c0(v5->f0x5b4_32, 12);
        v6 = (uint8_t)(uint64_t)v1;
    } else {
        v6 = 0;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        v1 = (struct s_14186faa0_34 *)sub_144f7b6a0();
        if ((uint8_t)(uint64_t)v1 == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v7 = (struct s_14186faa0_32 *)this->f0x50_64;
            v8 = (v7->f0xe8_8 & 1) == 0;
            if ((~v6 & v8) != 0) {
                v9 = v7->f0x9c_32;
                v1 = (struct s_14186faa0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v9, 12);
                if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0) {
                    return (uint64_t)v1;
                }
                v1 = (struct s_14186faa0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v9, 12);
                if (v1 == NULL) {
                    this->f0x64_8 = 255;
                    return (uint64_t)v1;
                }
                if ((uint8_t)sub_145146220(v7, 0) != 0) {
                    v10 = 0x40000000;
                } else {
                    v10 = 0x501502f9;
                }
                return ((uint64_t)(sub_14186fc50(((struct s_14186fc50_0 *)(v1)), 0.25f, v10, 0.7853982f)));
            }
            v1 = (struct s_14186faa0_34 *)(((uint64_t)v1 & 0xffffffffffffff00) | v8);
        }
    }
    if (v6 != 0) {
        this->f0x64_8 = 255;
    }
    return (uint64_t)v1;
}

int8_t sub_14186fc10(struct class_146722680 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14186fc10_33 *v3;

    v1 = sub_1451461e0(((struct s_1400c9040_32 *)(a1->f0x50_64)));
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_14186fc10_33 *)sub_144f12500(*(uint32_u *)(a1->f0x50_64 + 156));
        v2 = v3->f0x216_8 & 1;
    }
    return v2;
}
