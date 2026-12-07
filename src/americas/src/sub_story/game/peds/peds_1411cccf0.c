#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1411cccf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_1411cccf0(struct s_1411cccf0_0 *a1)
{
    uint32_t v1, v4, v6, v7;
    struct s_1411cccf0_32 *v2;
    struct s_1411cccf0_33 *v3;
    struct s_1411cccf0_34 *v5;
    void *v8;
    struct s_140392f60_0 *v9;
    v256_t v10;
    uint8_t local_48[52];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1411cccf0_32 *)sub_1450e1520(v1);
    if (v2 != NULL) {
        v3 = (struct s_1411cccf0_33 *)v2->f0x88_64;
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14abbe2e8;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            if ((*(uint8_t *)(v8 + v6 * v5->f0x8_32 + 256) & 0x10) == 0) {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_140392f60_0 *)sub_144f664d0(v1);
    if (v9 == NULL) {
        return;
    }
    v10 = *(v256_u *)((void *)v9 + 36);
    *(v256_u *)&local_48[20] = *(v256_u *)((void *)v9 + 56);
    *(v256_u *)local_48 = v10;
    sub_14062fb70(local_48, a1);
    sub_14062fb00(v9, 0, 1, local_48);
    return;
}
