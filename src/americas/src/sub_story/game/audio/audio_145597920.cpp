#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145597920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_14186af80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

int32_t class_1465fecf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145597920_32 *v1, *v3;
    uint64_t v2;
    struct s_140079270_0 *v4;
    uint32_t v5;

    v1 = (struct s_145597920_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = v1;
    } else {
        v4 = (struct s_140079270_0 *)sub_144d9f7c0(v1->f0x9c_32);
        v5 = this->f0x14_32;
        if (v5 > 4) {
            v2 = v5;
            return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)0);
        }
        v2 = *(int32_u *)(g_146767b50 + ((uint64_t)v5 << 2)) + (uint64_t)g_146767b50;
        switch ((uint64_t)v5) {
        case 0:
            if (v4 == NULL) {
                return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(((uint64_t)v4 & 0xffffffffffffff00) | 1));
            }
            v3 = (struct s_145597920_32 *)sub_144eea730(v4, this->f0x18_8, 0);
            return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
        case 1:
            if (v4 != NULL) {
                v3 = (struct s_145597920_32 *)sub_144e637a0(v4, this->f0x18_8);
                return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
            }
            break;
        case 2:
            if (v4 != NULL) {
                v3 = (struct s_145597920_32 *)sub_144e637b0(v4, this->f0x18_8);
                return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
            }
            break;
        case 3:
            if (v4 != NULL) {
                v3 = (struct s_145597920_32 *)sub_144e63790(v4, this->f0x18_8);
                return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
            }
            break;
        case 4:
            if (v4 != NULL) {
                v3 = (struct s_145597920_32 *)sub_144eea720(v4, this->f0x18_8, 0);
                return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
            }
            break;
        default:
            __unreachable();
        }
        v3 = NULL;
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}
