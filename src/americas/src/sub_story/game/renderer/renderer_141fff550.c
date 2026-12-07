#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff550.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

int32_t sub_141fff550(struct s_141fff550_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (void *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1 + 3620;
    sub_144eda510(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40);
    if ((*(uint8_t *)(v1 + 73) & 0x18) != 0) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)&local_20 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v1 + 1116) != 0);
    }
    sub_144eda530(g_14ab73240 + (int64_t)*(int8_t *)v2 * 40);
    return v3;
}
