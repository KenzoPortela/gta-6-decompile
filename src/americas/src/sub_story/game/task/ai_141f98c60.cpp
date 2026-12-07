#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f98c60.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_1462a1bd0::vf8()
{
    struct s_141f98c60_32 *v1;
    uint32_t v2;

    v1 = (struct s_141f98c60_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_141f98c60_32 *)sub_144dd7540(v2);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if ((v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_141f98c60_32 *)sub_14501bf10(v1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_141f98c60_32 *)sub_144da6540(v2);
    if (v1 != NULL) {
        v1 = (struct s_141f98c60_32 *)v1->f0x10a0_64;
        if (v1 != NULL && (v1->f0x3b58_8 & 1) == 0) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
