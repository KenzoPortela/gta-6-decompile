#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436fc2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14077d170.h"
#include "americas/src/sub_story/game/renderer/renderer_140cae420.h"
#include "americas/src/sub_story/game/network/network_1441c0530.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

uint64_t class_1464ca9d0::vf60()
{
    struct s_1436fc2a0_32 *v1;
    uint64_t v2;

    sub_1441c0530();
    this->f0x980_8 = 1;
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1436fc2a0_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144f14c70(*(uint32_u *)(((char *)((void *)v1)) + 20), 1);
        if ((uint8_t)v2 == 0) {
            v1 = (struct s_1436fc2a0_32 *)v2;
        } else {
            v1 = (struct s_1436fc2a0_32 *)((int32_t (*)(FD_ANYARGS))sub_14077d170)(v1, 1);
            if ((uint8_t)(uint64_t)v1 == 0) {
                this->f0x980_8 = 0;
            }
        }
    }
    return (uint64_t)v1;
}
