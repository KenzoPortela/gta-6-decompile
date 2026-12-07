#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274be50.h"

uint64_t sub_1458d0a80(uint64_t a1, struct class_146302060 *a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = a2->f0x58_64;
    if (v1 == 0) {
        v2 = a2->f0x68_64;
        a2->vt = (void *)&g_146302060;
        if (v2 != 0) {
            return ((fn_t)v2)(((uint64_t)a2 + 23) & 0xfffffffffffffff0, a2);
        }
    } else {
        v3 = (void *)(((uint64_t)a2 + 23) & 0xfffffffffffffff0);
        ((fn_t)v1)(v3);
        v4 = a2->f0x68_64;
        if (v4 != 0) {
            ((fn_t)v4)(v3);
        }
        a2->f0x68_64 = 0;
        *(uint128_u *)&a2->f0x58_64 = 0;
        a2->vt = (void *)&g_146302060;
        v2 = (uint64_t)&g_146302060;
    }
    return v2;
}
