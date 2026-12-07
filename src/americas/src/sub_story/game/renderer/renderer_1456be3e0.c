#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6af0.h"

uint64_t sub_1456be3e0(struct s_1456be3e0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1456be3e0_32 *v1;
    uint16_t v2;
    uint64_t v3;
    void *v4;

    sub_140004b40(&g_1478ac9a8);
    if ((uint8_t)sub_1456be4c0(a1, a2) != 0) {
        if ((uint32_t)sub_140638570(a1, a2) == a3) {
            return sub_144d9dab0(&g_1478ac9a8);
        }
    }
    v1 = (struct s_1456be3e0_32 *)sub_1406385c0(a1, a2);
    if (v1 != NULL) {
        v1->f0x4_32 = a3;
    } else {
        v2 = a1->f0x1b0_16;
        if (v2 == a1->f0x1b2_16) {
            sub_1457f6af0((void *)a1 + 424, (uint64_t)v2 + 16, v2);
            v3 = a1->f0x1b0_16;
        } else {
            v3 = v2;
        }
        v4 = (void *)a1->f0x1a8_64;
        a1->f0x1b0_16 = v3 + 1;
        *(uint32_u *)(v4 + ((uint64_t)(uint16_t)v3 << 3)) = a2;
        *(uint32_u *)(v4 + ((uint64_t)(uint16_t)v3 << 3) + 4) = a3;
    }
    a1->f0x25_8 = 1;
    sub_1456be4b0(a1);
    return sub_144d9dab0(&g_1478ac9a8);
}

void sub_1456be4b0(struct s_1456be4b0_0 *a1)
{
    if (a1->f0x25_8 == 1) {
        a1->f0x24_16 = 1;
    }
    return;
}

int8_t sub_1456be4c0(struct s_145350fa0_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_145350fa0(a1, a2) != -1;
    return v1;
}
