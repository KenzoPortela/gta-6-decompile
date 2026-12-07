#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145972620.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/network/network_141c86af0.h"
#include "americas/src/sub_story/game/network/network_141c86b00.h"
#include "americas/src/sub_story/game/weapons/weapons_141d825c0.h"
#include "americas/src/sub_story/game/peds/peds_142104f70.h"
#include "americas/src/sub_story/game/camera/camera_143ddc1d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

int8_t class_1465cc220::vf5()
{
    struct s_145972620_32 *v1, *v2, *v13, *v14, *v15, *v16;
    uint32_t v3, v5, v8;
    struct s_145972620_33 *v4;
    struct s_145972620_34 *v6;
    struct s_145972620_35 *v7;
    uint64_t v9, v10;
    struct s_145972620_39 *v11;
    struct s_141c86af0_0 *v12;
    struct s_14154c5b0_0 *v17;
    uint32_t local_2c;

    v1 = (struct s_145972620_32 *)this->f0x10_64;
    v2 = (struct s_145972620_32 *)sub_144db7a60(((struct s_140214df0_32 *)(v1)));
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_145972620_33 *)sub_144da6540(v3);
    if (v4 != NULL) {
        v4->f0xb90_32 = 0;
        v5 = v2->f0x9c_32;
    } else {
        v5 = v3;
    }
    v6 = (struct s_145972620_34 *)sub_144e63d10(v5);
    if (v6 != NULL) {
        v6->f0x234_32 = v6->f0x234_32 & 0xfbffffdf;
        v6->f0x222_8 = v6->f0x222_8 | 0x40;
        v6->f0x9b0_32 = 0xc9742400;
        v5 = v2->f0x9c_32;
    }
    v7 = (struct s_145972620_35 *)sub_144d9f7c0(v5);
    v8 = *(uint32_u *)(((char *)(sub_14523f8e0(v1))) + 76);
    if (0.25f >= as_f32((uint32_t)sub_1406d1ee0(v8))) {
        v7->f0x172_8 = v7->f0x172_8 & 0xf7;
    }
    v9 = sub_144fa1860(v2->f0x9c_32) + 3685;
    *(uint8_t *)v9 = *(uint8_t *)v9 | 8;
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
        sub_143ddc1d0();
    }
    v7->f0x16c_32 = v7->f0x16c_32 | 0x200200;
    v10 = sub_144e63d10(v2->f0x9c_32) + 544;
    *(uint8_t *)v10 = *(uint8_t *)v10 | 0x40;
    v11 = (struct s_145972620_39 *)sub_144da10f0(v2->f0x9c_32);
    if (v11 != NULL) {
        v12 = (struct s_141c86af0_0 *)sub_144eb7510(((struct class_146628a10 *)(v11->f0x668_64)), 267);
        if (v12 != NULL) {
            sub_141c86af0(v12);
        }
    }
    v13 = (struct s_145972620_32 *)this->f0x10_64;
    if (v13 == NULL) {
        return v2 != NULL;
    }
    v14 = (struct s_145972620_32 *)sub_141c86b00(((struct s_140212fd0_33 *)(v13->f0x20_64)));
    if (v14 == NULL) {
        return v2 != NULL;
    }
    v15 = (struct s_145972620_32 *)sub_140b961e0(v14->f0x8c_32);
    if (v15 != NULL) {
        v16 = (struct s_145972620_32 *)sub_1450f21c0(v2->f0x9c_32);
        if (v16 != NULL) {
            v17 = (struct s_14154c5b0_0 *)sub_144f59270(v16);
            sub_14154c5a0(&local_2c);
            if (sub_14154c5b0(v17, local_2c) == 0) {
                sub_141d825c0(v2, v15, 0, 0, 0, 1);
            }
        }
    }
    return v2 != NULL;
}
