#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14081be30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/system/system_14081bc40.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"

void sub_14081be30(struct s_14081be30_0 *a1)
{
    sub_140004b40(&g_149099840);
    sub_14081be70(a1->f0x8_64, a1->f0x1888_64);
    sub_144d9dab0(&g_149099840); return;
}

void sub_14081be70(uint64_t a1, struct s_142e829d0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14081bf10(a2, a1 & 0xfffffffffffffff0); return;
    }
    return;
}

void sub_14081be90(struct s_14081be90_0 *a1)
{
    struct s_14081bef0_0 *v1, *v2;

    v1 = (struct s_14081bef0_0 *)a1->f0x1880_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_14081bef0(v1);
    if (a1->f0x1880_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_14081bef0_0 *)a1->f0x1880_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 6272);
        }
        a1->f0x1880_64 = 0;
        sub_144d9dab0(&g_14abbf350); return;
    }
    return;
}

void sub_14081bef0(struct s_14081bef0_0 *a1)
{
    uint8_t v1;

    v1 = atomic_add8((uint64_t)&a1->f0x2a094_8, 255);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        a1->f0x2a080_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_14081bf10(struct s_142e829d0_0 *a1, struct s_14081bf10_1 *a2)
{
    int32_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (uint32_t)sub_142e829d0(a1, a2);
    if (v1 >= 0) {
        v2 = (uint64_t)a1 + (uint64_t)(uint32_t)v1 * 40 + 5354;
        v3 = *(uint8_t *)v2;
        if ((v3 & 1) != 0) {
            *(uint8_t *)v2 = v3 & 0xfe;
            v4 = sub_145449c70(a2->f0x9c_32);
            *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xf7) | ((uint8_t)v4 << 3);
        }
    }
    return;
}
