#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422a37e0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1422a37e0(void)
{
    struct class_1461ac380 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct class_1461ac380 *)(*(ptr_u *)&g_1474f79a0));
    v2 = *(uint32_u *)&g_1474f7994;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            ((struct class_1461ac380 *)(v1))->dtor();
            v1 = ((struct class_1461ac380 *)(((char *)((void *)v1)) + 48));
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = ((struct class_1461ac380 *)(*(ptr_u *)&g_1474f79a0));
    }
    *(uint32_u *)&g_1474f7994 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_1474f79b0)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1474f7990 = 64;
    *(uint64_u *)&g_1474f79a0 = 0;
    return;
}
