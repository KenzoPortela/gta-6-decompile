#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c1ebe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/audio/audio_142c07d60.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"

void sub_144c1ebe0(struct s_144c1ebe0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144c1ebe0_32 *v3;
    struct s_144c1ebe0_33 *v4;
    int32_t v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c1ebe0_32 *)sub_14133bbd0(local_28);
        if (v3 != NULL) {
            v4 = (struct s_144c1ebe0_33 *)sub_144eea0c0(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = v4->f0xcc8_32;
                if (v5 >= 1) {
                    sub_142c07d60((uint32_t)v5, (uint32_t)((uint32_t)v5 + (uint64_t)v4->f0xcc0_32 - 1));
                }
            }
        }
    }
    return;
}
