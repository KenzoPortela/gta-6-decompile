#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d539c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"

void sub_145d539c0(struct s_145d539c0_0 *a1)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2, v5, v9;
    struct s_1400b2470_0 *v7;
    uint16_t v8, v10;

    v1 = (void *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)v1;
        if (v2 == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
            a1->f0x100_64 = 0;
        } else {
            sub_144d9c130(v2);
            v3 = (void *)a1->f0x100_64;
            if (v3 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
            }
            a1->f0x100_64 = 0;
        }
    }
    v4 = (void *)a1->f0x108_64;
    if (v4 != NULL) {
        v5 = *(uint64_u *)v4;
        if (v5 == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
            a1->f0x108_64 = 0;
        } else {
            sub_144d9c130(v5);
            v6 = (void *)a1->f0x108_64;
            if (v6 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
            }
            a1->f0x108_64 = 0;
        }
    }
    v7 = (struct s_1400b2470_0 *)sub_144fab510();
    v8 = a1->f0xfc_16;
    if (v8 < 8964) {
        v9 = ((uint64_t)v8 << 1) + (uint64_t)g_149e4a210;
        v10 = atomic_add16(v9, 0xffff);
        if (v10 == 1) {
            sub_1400b2470(v7, v8);
        }
    }
    a1->f0xfc_16 = 0xffff;
    sub_141804c90((void *)a1 + 528); return;
}
