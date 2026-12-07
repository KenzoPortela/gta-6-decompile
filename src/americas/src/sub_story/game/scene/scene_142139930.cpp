#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_144a62610.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1456b5530.h"

uint64_t class_1466cd2f0::vf4()
{
    uint32_t v1, v5;
    struct s_1402f1ec0_0 *v2;
    struct s_142139930_32 *v3;
    struct s_142139930_33 *v4;
    struct s_14006c4f0_0 *v6;
    uint8_t local_78[104];

    v1 = this->f0x34_32;
    this->f0x38_32 = v1;
    if (v1 < 6) {
        switch ((uint64_t)v1) {
        case 0: case 1:
            sub_1403796e0(this);
            break;
        case 2:
            sub_144a62810(this);
            break;
        case 3:
            sub_140379760(this);
            break;
        case 4:
            sub_1456b5530(this);
            break;
        case 5:
            sub_144a628c0(this);
            break;
        default:
            __unreachable();
        }
    }
    v2 = (struct s_1402f1ec0_0 *)sub_144dc2c90(this->f0x18_32, ((struct s_1414e0810_1 *)(this->f0x20_64)));
    if (v2 != NULL) {
        sub_1402f1ec0(v2);
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)this)) + 24)));
    }
    if (this->f0x40_8 != 255) {
        this->f0x40_8 = 255;
    }
    v3 = (struct s_142139930_32 *)this->f0x8_64;
    v4 = (struct s_142139930_33 *)sub_144e24670(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x14_32;
        if ((v5 >> 11) & 1) {
            v4->f0x14_32 = v5 & 0xfffff7ff;
            if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
                ((fn_t)v4->f0x38_64)(((char *)((void *)v4)) + 32, 43);
                v3 = (struct s_142139930_32 *)this->f0x8_64;
            }
        }
    }
    v6 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v3->f0x9c_32);
    if (v6 != NULL) {
        *(uint128_u *)&local_78[80] = 0;
        *(uint64_u *)&local_78[96] = 0;
        sub_14006be10(v6, ((void *)(&g_146700b80)), 5, 0, 0, 0, ((uint64_t)(local_78)));
    }
    sub_140376b80(this);
    this->f0x30_16 = 0;
    this->f0x32_8 = 0;
    this->f0x48_64 = 0xbf800000;
    this->f0x3c_32 = 0x1ffff;
    this->f0x34_32 = 8;
    return 0xbf800000;
}
