#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145414d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"

void sub_145414d30(void *a1, struct s_1408e3500_0 *a2)
{
    struct s_145414d30_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    *(v256_u *)(a1 + 8) = v256(0, 0, 0, 0);
    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 5;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v5 + 16);
        if (v6 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xa2b562e8)   != 0) {
                sub_1408e3500(a2, v6);
            }
        }
        v5 = v5 + 32;
        if (v4 == v5) break;
    }
    return;
}
