#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc25a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/camera/camera_1456cdcf0.h"

int32_t class_146289450::vf86(struct s_1400016d0_33 *a2)
{
    struct s_145cc25a0_32 *v1;
    struct s_145cc25a0_33 *v2;
    struct s_14089e730_0 *v3;
    uint32_t v4;

    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
        v1 = (struct s_145cc25a0_32 *)this->vf62();
        if (v1 != NULL) {
            v2 = (struct s_145cc25a0_33 *)sub_144da6540(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_14089e730_0 *)v2->f0x10a8_64;
                if (v3 != NULL) {
                    if ((uint8_t)sub_14089e730(v3, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) == 0) {
                        return 381;
                    }
                }
            }
        }
    }
    if (sub_145245780(((struct class_14626b050 *)(this))) == 0) {
        return 24;
    }
    if (((uint64_t)(this->vf62())) == (uint64_t)a2) {
        return 66;
    }
    v4 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    return v4 > 7 ? v4 : 1;
}
