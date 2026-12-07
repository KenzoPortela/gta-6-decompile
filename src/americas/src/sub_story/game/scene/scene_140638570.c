#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350fa0.h"

int32_t sub_140638570(struct s_1406385c0_0 *a1, uint32_t a2)
{
    struct s_140638570_32 *v1;
    uint32_t v2;

    sub_140004b40(&g_1478ac9a8);
    v1 = (struct s_140638570_32 *)sub_1406385c0(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
    } else {
        v2 = 0;
    }
    sub_144d9dab0(&g_1478ac9a8);
    return v2;
}

void *sub_1406385c0(struct s_1406385c0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    sub_140004b40(&g_1478ac9a8);
    v1 = (uint32_t)sub_145350fa0(a1, a2);
    v2 = (void *)(v1 != -1 ? ((uint64_t)v1 << 3) + a1->f0x1a8_64 : 0);
    sub_144d9dab0(&g_1478ac9a8);
    return v2;
}
