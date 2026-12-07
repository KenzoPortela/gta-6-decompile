#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143130330.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"

int32_t sub_143130330(struct s_143130330_0 *a1, struct s_143130330_1 *a2)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2;
    struct s_143130330_32 *v3;
    uint64_t v4;
    struct s_143130330_33 *v5;

    v1 = (void *)a1->f0x8_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint64_u *)v1 != 0) {
        return v2;
    }
    v3 = (struct s_143130330_32 *)a2->f0x20_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x60_64;
    }
    v5 = (struct s_143130330_33 *)sub_1400bf810(v4, 0, 0);
    if (v5 != NULL && v5->f0x68_32 == a1->f0x0_32) {
        *(ptr_u *)v1 = a2;
        v2 = 0;
    }
    return v2;
}
