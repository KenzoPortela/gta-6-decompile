#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/network/network_141bc1cd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_14574e220(struct s_14574e220_0 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2;
    struct s_14574e220_32 *v3;

    v1 = sub_141bc1f10(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_14574e220_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x898_64;
        if (v4 != 0) {
            if (a2 == NULL) {
                return v2;
            }
            *(uint64_u *)a2 = v4;
            return v2;
        }
    }
    return 0;
}
