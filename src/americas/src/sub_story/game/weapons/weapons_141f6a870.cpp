#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a870.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/camera/camera_14420d2f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14420ee70.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

int32_t class_14619c610::vf7()
{
    uint32_t v1, v3;
    struct s_141f6a870_32 *v2;
    uint64_t v4;
    struct s_14420ee70_0 *v5;

    if (*(uint8_t *)&g_149a62df8 != 1) {
        v1 = 0;
    } else {
        v2 = (struct s_141f6a870_32 *)sub_145073c10();
        v3 = this->f0x8_32;
        if (v3 == 7) {
            return sub_144f92d40(v2, 0, 0);
        }
        if (v3 > 12) {
            return 0;
        }
        switch ((uint64_t)v3) {
        case 0:
            v1 = (v2->f0xbdc_8 ^ 1) & v2->f0xbdb_8;
            break;
        case 1:
            return sub_144eb9ab0(v2);
        case 2:
            return sub_14420ee70(((struct s_14420d760_39 *)(v2->f0x910_64)));
        case 3:
            v4 = sub_140890a40(((void *)(v2->f0x910_64)));
            if ((uint8_t)v4 == 0) {
                v5 = (struct s_14420ee70_0 *)v2->f0x910_64;
                return sub_1450c5670(v5);
            }
            v1 = (v4 & 0xffffffffffffff00) | 1;
            break;
        case 4:
            return sub_140890a40(((void *)(v2->f0x910_64)));
        case 5:
            v5 = (struct s_14420ee70_0 *)v2->f0x910_64;
            return sub_1450c5670(v5);
        case 6:
            return sub_140ba41e0(v2);
        case 7: case 8:
            v1 = 0;
            break;
        case 9:
            v1 = v2->f0xbeb_8;
            break;
        case 10:
            v1 = v2->f0xbec_8;
            break;
        case 11:
            v1 = v2->f0xbed_8;
            break;
        case 12:
            v1 = v2->f0xbf3_8;
            break;
        default:
            __unreachable();
        }
    }
    return v1;
}
