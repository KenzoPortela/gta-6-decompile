#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b97f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/scene/scene_141dac950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b97f60(void)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = sub_144d9c140(4, 0x2800);
    v2 = *(uint32_u *)&g_14926a98c;
    v3 = *(ptr_u *)&g_14926a990;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                *(uint32_u *)v6 = *(uint32_u *)(v3 + v5);
            }
            v5 = v5 + 4;
        } while (v4 != v5);
        v3 = *(ptr_u *)&g_14926a990;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14926a990 = v1;
    *(uint32_u *)&g_14926a988 = 2560;
    return;
}
