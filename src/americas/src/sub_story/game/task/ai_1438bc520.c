#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438bc520.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

void sub_1438bc520(struct s_1438bc520_0 *a1)
{
    uint64_t v1;
    struct s_1438bc520_32 *v2;
    int32_t v3, v5;
    struct s_1404a2380_0 *v4;
    struct s_1404a2380_0 *v6;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x60_64;
    }
    v2 = *(ptr_u *)&g_14a9ec8e0;
    v3 = (uint32_t)sub_1452afef0(v2, 0, *(uint32_u *)&g_14a9504a4);
    if (v3 >= 1) {
        v4 = *(ptr_u *)(v2->f0x20_64 + ((uint64_t)(uint32_t)v3 << 3));
        if (v4 != NULL) {
            if ((uint8_t)sub_1404a2380(v4, v1, 0) != 0) {
                return;
            }
            v2 = *(ptr_u *)&g_14a9ec8e0;
        }
    }
    v5 = (uint32_t)sub_1452afef0(v2, 0, *(uint32_u *)&g_14a9504ac);
    if (v5 >= 1) {
        v6 = *(ptr_u *)(v2->f0x20_64 + ((uint64_t)(uint32_t)v5 << 3));
        if (v6 != NULL) {
            if ((uint8_t)sub_1404a2380(v6, v1, 0) != 0) {
                return;
            }
        }
    }
    return;
}
