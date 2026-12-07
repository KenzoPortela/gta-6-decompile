#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14411b450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"

void sub_14411b450(struct s_14411b450_0 *a1, int8_t a2, uint8_t a3)
{
    int8_t v1;
    void *v2;
    struct s_14411b450_32 *v3;
    struct s_14411b450_33 *v4;
    uint32_t v5, v8;
    struct s_14411b450_34 *v6;
    struct s_14411b450_35 *v7;

    v1 = a1->f0x40_8;
    if (v1 == a2) {
        return;
    }
    a1->f0x40_8 = a2;
    if (a3 != 0) {
        v2 = (void *)sub_144e688c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v2 != NULL) {
            VCALL(v2, 35)(v2, 255);
        }
    }
    v3 = (struct s_14411b450_32 *)sub_144db6390((void *)a1 + 64, (uint32_t)v1);
    if (v3 != NULL) {
        v4 = (struct s_14411b450_33 *)sub_144dd7540(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = v4->f0x14_32;
            if ((v5 >> 13) & 1) {
                v4->f0x14_32 = v5 & 0xffffdfff;
                if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
                    ((fn_t)v4->f0x30_64)((void *)v4 + 24, 45);
                }
            }
        }
    }
    v6 = (struct s_14411b450_34 *)sub_144db6390((void *)a1 + 64, (uint32_t)a2);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14411b450_35 *)sub_144dd7540(v6->f0x9c_32);
    if (v7 != NULL) {
        v8 = v7->f0x14_32;
        if (!((v8 >> 13) & 1)) {
            v7->f0x14_32 = v8 | 0x2000;
            if ((v7->f0x28_64 | v7->f0x18_64) != 0) {
                ((fn_t)v7->f0x30_64)((void *)v7 + 24, 45); return;
            }
        }
    }
    return;
}
