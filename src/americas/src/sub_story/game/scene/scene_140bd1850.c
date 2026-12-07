#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140bd1850.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1408b6dc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int8_t sub_140bd1850(uint32_t a1, void *a2)
{
    struct s_140bd1850_32 *v1;
    uint32_t v2, v6, v9;
    struct s_140bd1850_34 *v3;
    uint64_t v4, v11;
    struct s_140bd1850_35 *v5;
    struct s_140bd1850_36 *v7;
    struct s_140bd1850_37 *v8;
    struct s_140bd1850_38 *v10;
    uint8_t v12;

    v1 = (struct s_140bd1850_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        if ((*(uint8_t *)(v1->f0x580_64 + 198) & 8) != 0) {
            v2 = 47;
            *(uint32_u *)a2 = v2;
            return 0;
        }
        v3 = (struct s_140bd1850_34 *)sub_144f3ea40(v1->f0x650_64, 1);
        if (v3 != NULL) {
            if ((~v3->f0x500_32 & 0x104) == 0 && (v3->f0x510_32 & 0x100001) == 0) {
                v2 = 47;
                *(uint32_u *)a2 = v2;
                return 0;
            }
        }
    }
    v4 = sub_144ef6280(a1);
    if (v4 != 0) {
        if (*(int8_t *)(v4 + 32) < 0 || *(int8_t *)(v4 + 172) < 0) {
            v2 = 47;
            *(uint32_u *)a2 = v2;
            return 0;
        }
        if ((*(uint8_t *)(v4 + 44) & 0x20) != 0 || (*(uint8_t *)(v4 + 184) & 0x20) != 0) {
            v2 = 47;
            *(uint32_u *)a2 = v2;
            return 0;
        }
    }
    v5 = (struct s_140bd1850_35 *)sub_144fa1860(a1);
    if (v5 != NULL) {
        v6 = v5->f0xe48_64;
        if ((v6 >> 26) & 1) {
            v2 = 47;
            *(uint32_u *)a2 = v2;
            return 0;
        }
        if ((v6 >> 22) & 1) {
            v2 = 29;
            *(uint32_u *)a2 = v2;
            return 0;
        }
    }
    v7 = (struct s_140bd1850_36 *)sub_144e63d10(a1);
    if (v7 != NULL && (v7->f0x234_8 & 0x40) != 0) {
        v2 = 45;
        *(uint32_u *)a2 = v2;
        return 0;
    }
    v8 = (struct s_140bd1850_37 *)sub_144d9f7c0(a1);
    if (v8 != NULL) {
        v9 = v8->f0x14_32;
        if ((uint8_t)sub_144f14c70(v9, 0) == 0) {
            v2 = 262;
            *(uint32_u *)a2 = v2;
            return 0;
        }
        if ((uint8_t)sub_144f87190(((uint64_t)v9 & 0xffffffffffffff00) | v8->f0xf45_8, 0) != 0) {
            v2 = 262;
            *(uint32_u *)a2 = v2;
            return 0;
        }
    }
    v10 = (struct s_140bd1850_38 *)sub_1450f21c0(a1);
    if (v10 != NULL) {
        if ((uint8_t)sub_144ead4e0(v10->f0x8_64, v10->f0x28_64) != 0) {
            v2 = 21;
            *(uint32_u *)a2 = v2;
            return 0;
        }
    }
    v11 = sub_144db7b20(a1);
    if ((uint8_t)v11 != 0) {
        v2 = 9;
        *(uint32_u *)a2 = v2;
        v12 = 0;
    } else {
        v12 = 1;
    }
    return v12;
}
