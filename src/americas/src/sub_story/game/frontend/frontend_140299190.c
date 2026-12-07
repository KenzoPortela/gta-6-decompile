#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140299190.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/physics/physics_14507a120.h"
#include "americas/src/sub_story/game/camera/camera_1451621d0.h"

void sub_140299190(struct s_144ede720_0 *a1, struct s_140299190_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint32_t local_c;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_1402991d0(v1, local_c); return;
        }
    }
    return;
}

uint64_t sub_1402991d0(void *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = a1 + 96;
    v2 = (uint8_t)sub_14507a120(a2);
    return ((uint64_t (*)(FD_ANYARGS))sub_1451621d0)(v1, v2);
}
