#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d550.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/camera/camera_1406bc8a0.h"

void sub_14151d550(uint32_t a1)
{
    sub_1406bc8a0(sub_14151d570(a1)); return;
}

void *sub_14151d570(uint32_t a1)
{
    struct s_14151d570_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;
    struct s_14151d570_33 *v5;
    struct s_14151d570_34 *v6;

    v1 = *(ptr_u *)&g_1492def88;
    v2 = v1->f0x14_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        v6 = (struct s_14151d570_34 *)v5->f0x8_64;
        if (v6 != NULL && v6->f0x14_32 == a1) {
            return (void *)v5;
        }
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    return NULL;
}
