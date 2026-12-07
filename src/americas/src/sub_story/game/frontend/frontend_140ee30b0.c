#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee30b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140ee30b0(struct s_140ee3110_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_140004b40(&g_149df78b0);
    if (a2 == -1) {
        v1 = 0;
    } else {
        v2 = sub_140ee3110(a1, a2);
        if (v2 == 0) {
            v1 = 1;
        } else if (a3 == NULL) {
            v1 = 2;
        } else {
            *(uint64_u *)a3 = v2;
            v1 = 2;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    return v1;
}
