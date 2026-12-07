#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14006ff20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"

int32_t sub_14006ff20(struct s_14006ff20_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    *(uint64_u *)a2 = 0;
    v1 = sub_144e681d0(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint64_u *)a2 = v1 + 800;
        if (a3 == NULL) {
            v3 = 804;
        } else {
            v4 = v1 + 832;
            *(uint64_u *)a3 = v4;
            if (*(uint32_u *)(*(uint64_u *)a2 + 4) != 0) {
                return (v4 & 0xffffffffffffff00) | 1;
            }
            v3 = 836;
        }
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v1 + v3) != 0);
    }
    return v2;
}
