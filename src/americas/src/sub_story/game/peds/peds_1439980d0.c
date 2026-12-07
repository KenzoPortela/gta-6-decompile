#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439980d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/peds/peds_141fcaa70.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"

void sub_1439980d0(uint64_t a1, struct s_14153c960_0 *a2, void *a3)
{
    struct s_1439980d0_32 *v1;
    uint32_t v2, v9;
    void *v3, *v7, *v10;
    uint64_t v4, v5, v6, v11;
    struct s_1439980d0_33 *v8;

    v1 = (struct s_1439980d0_32 *)sub_142bdec40(*(uint32_u *)a3);
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x8_64;
            v4 = a1 + 168;
            v5 = (uint64_t)v2 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v3 + v6);
                VCALL(v7, 2)(v7, v4);
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    }
    if (a2 == NULL) {
        return;
    }
    v8 = (struct s_1439980d0_33 *)sub_142bded10(*(uint32_u *)a3);
    if (v8 != NULL) {
        v9 = v8->f0x4_32;
        if (v9 != 0) {
            v10 = (void *)v8->f0x8_64;
            v11 = ((uint64_t)v9 << 5) + (uint64_t)v10;
            do {
                sub_141fcaa70(*(uint32_u *)v10, *(uint32_u *)(v10 + 4), a2);
                v10 = v10 + 32;
            } while ((uint64_t)v10 != v11);
        }
    }
    return;
}
