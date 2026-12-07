#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1409633b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14002c8b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14542e710.h"

void sub_1409633b0(void)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_14542e710_0 *v5;

    sub_140004b40(&g_1499aa808);
    v1 = *(uint16_u *)&g_1499aa7d8;
    if (v1 == 0) {
        sub_144d9dab0(&g_1499aa808); return;
    }
    v2 = *(ptr_u *)&g_1499aa7d0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(v2 + (v3 << 3));
        if (v5 != NULL) {
            sub_14542e710(v5);
            v4 = *(uint16_u *)&g_1499aa7d8;
            v2 = *(ptr_u *)&g_1499aa7d0;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    sub_144d9dab0(&g_1499aa808); return;
}
