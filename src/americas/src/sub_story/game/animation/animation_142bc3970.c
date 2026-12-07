#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc3970.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e6d5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd4b0.h"

void sub_142bc3970(struct s_142bc3970_0 *a1, void *a2, void *a3)
{
    uint16_t v1, v3, v8;
    void *v2, *v4, *v10;
    uint64_t v5, v11, v12;
    uint32_t v6, v7, v9;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = v1;
        v4 = v2;
        do {
            v5 = sub_1404deae0(*(uint32_u *)v2);
            if (v5 == 0) goto continue_b5;
            sub_142bc3970(v5, &local_40, a3);
            v6 = local_40;
            if (v6 != 0) {
                v7 = v6;
                *(uint32_u *)a2 = v7;
                return;
            }
            v3 = a1->f0x8_16;
            v4 = (void *)a1->f0x0_64;
        continue_b5:
            v2 = v2 + 4;
        } while ((uint64_t)v2 != (uint64_t)v4 + ((uint64_t)v3 << 2));
    }
    v8 = a1->f0x38_16;
    if (v8 != 0) {
        v9 = *(uint32_u *)a3;
        v10 = (void *)a1->f0x30_64;
        v11 = v8;
        do {
            if (*(uint32_u *)v10 == v9) {
                v7 = *(uint32_u *)(v10 + 8);
                *(uint32_u *)a2 = v7;
                return;
            }
            v10 = v10 + 48;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v12 = sub_1454cd4b0(a1);
    if (v12 == 0) {
        v7 = 0;
        *(uint32_u *)a2 = v7;
        return;
    }
    sub_142bc3970(v12, &local_3c, a3);
    v7 = local_3c;
    *(uint32_u *)a2 = v7;
    return;
}
