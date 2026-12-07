#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b1ba0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1459b1ba0(void *a1)
{
    int16_t v1;

    if (a1 != NULL) {
        v1 = (uint16_t)sub_14064d200(a1);
        if (v1 != -1) {
            return sub_1459b1be0(g_147bb53c0 + (int64_t)v1 * 72);
        }
    }
    return 0;
}

int8_t sub_1459b1be0(struct s_1459b1be0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = (void *)a1 + 40;
        sub_140004b40(v2);
        a1->f0x10_32 = a1->f0x10_32 + 1;
        sub_144d9dab0(v2);
    }
    return v1 != 0;
}
