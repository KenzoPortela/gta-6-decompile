#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142f0deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0de00.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aadc0 *sub_142f0deb0(struct class_1463aadc0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    a1->vt = ((struct class_1463aadc0_vtbl *)((void *)&g_1463aadc0));
    if (a1->f0x4a_16 != 0) {
        v1 = a1->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->vt = ((struct class_1463aadc0_vtbl *)((void *)&g_1463aace0));
    if (a1->f0x3a_16 != 0) {
        v2 = a1->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v3 = a1->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    ((struct class_14639f3e0 *)((struct class_14639f3e0 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}
