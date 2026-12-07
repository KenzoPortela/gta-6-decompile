#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3caa0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/frontend/frontend_1405e60b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/renderer/renderer_1420327b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_145b3caa0(struct s_1405f0ff0_0 *a1)
{
    uint8_t local_20[16];

    sub_145b3cad0(local_20);
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, *(uint64_u *)&local_20[8], *(uint64_u *)local_20);
}

void sub_145b3cad0(struct s_145b3cad0_0 *a1)
{
    struct class_146471ae0 *v1;
    void *v2;

    v1 = (struct class_146471ae0 *)sub_144d9c140(8, 20);
    v2 = (void *)v1 + 16;
    sub_1403df4b0(v2, 0);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = (void *)&g_146471ae0;
    }
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)v2;
    return;
}
