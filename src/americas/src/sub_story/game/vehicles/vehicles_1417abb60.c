#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abb60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/audio/audio_14156d270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1417abb60(struct s_1417abb60_0 *a1, struct s_1417abb60_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v8, v9;
    void *v2, *v5, *v11;
    uint64_t v3, v4, v6, v7, v10;
    uint64_t local_48;

    if (a2->f0x4_32 != 0) {
        sub_140c30e50(a2);
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = a5;
        local_48 = 0;
        sub_1417abc50(v5, &local_48, a3, a4, v6);
        v7 = local_48;
        if (v7 != 0) {
            v8 = a2->f0x4_32;
            if (v8 == a2->f0x0_32) {
                v9 = v8 >> 1;
                ((void (*)(FD_ANYARGS))sub_14256fa00)(a2, (v8 > 1 ? v9 : 1) + v8, (uint8_t)v9);
                v10 = a2->f0x4_32;
            } else {
                v10 = v8;
            }
            v11 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v10 + 1;
            *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v7;
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    return;
}

void sub_1417abc50(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    struct s_1417abc50_32 *v2;

    v1 = (void *)a5;
    if (a1 == NULL) {
        return;
    }
    if (*(uint64_u *)a2 != 0) {
        sub_140c31030(a2);
    }
    sub_140004b40(&g_1480122e8);
    v2 = *(ptr_u *)&g_148011fd8;
    if (v2->f0xc_32 != v2->f0x10_32) {
        *(uint64_u *)a2 = VCALL(a1, 2)(a1, a3, a4, *(uint64_u *)v1);
    }
    sub_144d9dab0(&g_1480122e8); return;
}
