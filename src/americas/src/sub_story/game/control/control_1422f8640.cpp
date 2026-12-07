#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f8640.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_1422f8a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146625350 *sub_1422f8640(void *a1, uint32_t a2)
{
    struct class_146625350 *v1;
    void *v2, *v3, *v4, *v6;
    uint16_t v5;
    struct s_1422f8640_32 *v7;
    uint32_t v8, v11;
    uint64_t v9, v10;

    v1 = ((struct class_146625350 *)(((char *)(a1)) - 48));
    v1->vt = ((struct class_146625350_vtbl *)((void *)&g_146625320));
    v2 = ((char *)(a1)) - 8;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    *(uint64_u *)v2 = 0;
    for (;;) {
        v4 = ((char *)(a1)) - 16;
        v5 = *(uint16_u *)v4;
        if (v5 == 0) break;
        v6 = ((char *)(a1)) - 24;
        v7 = ((struct s_140705c60_3 *)(*(ptr_u *)*(uint64_u *)v6));
        if (v7 == NULL) continue;
        v8 = (uint32_t)v5 - 1;
        if (v5 != 1) {
            v9 = 0;
            do {
                v10 = *(uint64_u *)v6 + (v9 << 3);
                *(uint64_u *)v10 = *(uint64_u *)(v10 + 8);
                v9 = v9 + 1;
            } while (v8 != v9);
        }
        *(uint16_u *)v4 = v8;
        v1->vt->vf3(v1, v7);
        v7->f0x10_64 = 0;
        v11 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    ((struct class_146625350 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    return v1;
}
