#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141500aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/vfx/vfx_143beb050.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"

void class_14633ee60::vf3(struct s_14000a5e0_0 *a2)
{
    struct s_141500aa0_32 *v1;
    struct s_141500bb0_0 *v2;
    uint64_t v3, v4, v8;
    uint8_t v5;
    uint32_t v6;
    struct s_141500aa0_33 *v7;
    void *v9;
    uint8_t local_38;

    v1 = (struct s_141500aa0_32 *)a2->f0x8_64;
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    if (this->f0xc_8 != 1) {
        v2 = (struct s_141500bb0_0 *)sub_140a0aa60(v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
        v3 = this->f0x8_32;
        local_38 = this->f0xd_8;
        v4 = 0;
    } else {
        v3 = this->f0x8_32;
        v5 = this->f0xd_8;
        v6 = v1->f0x9c_32;
        if ((uint8_t)sub_1451a3820(v6) == 0) {
            v7 = (struct s_141500aa0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 34, 0, 1, 5);
            if (v7 == NULL) {
                return;
            }
            v8 = v7->f0x70_64;
            v9 = (void *)(((uint64_t)v7 + 31) & 0xfffffffffffffff0);
            if (v8 != 0) {
                ((fn_t)v8)(v9);
            }
            if (v9 != NULL) {
                *(uint64_u *)v9 = ((uint64_t)v5 << 32) | v3;
                *(ptr_u *)(((char *)(v9)) + 8) = v1;
            }
            v7->f0x60_64 = (uint64_t)sub_143beb050;
            v7->f0x68_64 = (uint64_t)sub_1408d04c0;
            v7->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v2 = (struct s_141500bb0_0 *)sub_140a0aa60(v6);
        local_38 = v5;
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    }
    sub_141500bb0(v2, v3, v4, 1, local_38);
    return;
}
