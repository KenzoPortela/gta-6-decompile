#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbc670.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141fbc670(struct s_140ee3110_0 *a1, uint32_t a2)
{
    struct s_141fbc670_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_141fbc670_32 *)sub_140ee3110(a1, a2);
    if (v1 == NULL) {
        v2 = 0x2e8ffceb;
    } else {
        v2 = v1->f0x48_32;
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
