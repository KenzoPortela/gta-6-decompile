#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417f9670.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/audio/audio_143347050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1457b8010.h"

void sub_1417f9670(struct class_146308290 *a1)
{
    struct s_1417f96d0_0 *v1;

    v1 = (struct s_1417f96d0_0 *)sub_1417f9690();
    sub_1417f96d0(v1, a1->f0x348_32); return;
}

void *sub_1417f9690(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14856e340;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (void *)sub_144f97130(32);
        if (v1 != NULL) {
            sub_1457b8010(v1);
        }
        *(ptr_u *)&g_14856e340 = v1;
    }
    return v1;
}

void sub_1417f96d0(struct s_1417f96d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    void *v6, *v10;
    uint128_t v7, v11;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x18_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a2) goto continue_1417f9752;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                sub_143347050(a1, a2, *(uint32_u *)(v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20)); return;
            continue_1417f9752:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
