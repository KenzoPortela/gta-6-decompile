#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ea90.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"

int8_t sub_14113ea90(struct s_14113ea90_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = 4;
        if ((a1->f0xb26e_8 & 4) != 0) {
            v2 = (a1->f0xb26e_8 & 0xfb) | v1;
            a1->f0xb26e_8 = v2;
            return v2;
        }
        if ((int32_t)a1->f0xaca4_32 <= 2) {
            v3 = a1->f0xaca8_8;
            if ((v3 & 8) == 0 && (v3 & 1) == 0) {
                v2 = (a1->f0xb26e_8 & 0xfb) | v1;
                a1->f0xb26e_8 = v2;
                return v2;
            }
        }
        sub_145bb9d70(a1, 0);
    }
    v2 = (a1->f0xb26e_8 & 0xfb) | v1;
    a1->f0xb26e_8 = v2;
    return v2;
}
