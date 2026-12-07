#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142557070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6690.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_1451e7160.h"

void sub_142557070(void *a1, struct s_142557070_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7;
    struct s_142557070_32 *v2;
    struct s_142557070_33 *v4;
    void *v8;
    struct s_142557070_34 *v9;
    struct s_1406d4bc0_1 *v10;
    uint64_t v11, v12, v13;
    struct s_142557070_35 *v14;
    struct s_142557070_36 *v15;

    v1 = a2->f0x9c_32;
    v2 = *(ptr_u *)sub_1451e7160(v1, 0);
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14abbe2e8;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) == 0) {
                v7 = v6 & 0x7fe0000;
                if (v7 == (v3 & 0xfffe0000)) {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 != NULL) {
                        v9 = (struct s_142557070_34 *)sub_144eaa5a0(*(uint32_u *)(v8 + v5 * v4->f0x8_32 + 156));
                        if (v9 != NULL) {
                            v10 = (struct s_1406d4bc0_1 *)v9->f0x28_64;
                            if (v10 != NULL) {
                                v11 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v9->f0x11c8_8 & 0x40) >> 6);
                                sub_1406d4bc0(a1, v10, v11); return;
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = sub_144f3a1d0(v1);
    if (v12 != 0) {
        v13 = sub_144edcff0(v12 + 5136, 0);
        v10 = (struct s_1406d4bc0_1 *)sub_144f3e830(a2, (uint32_t)v13, 0);
        if (v10 != NULL) {
            v11 = 0;
            sub_1406d4bc0(a1, v10, v11); return;
        }
    }
    v14 = (struct s_142557070_35 *)sub_144ef6690(a2->f0x20_64);
    if (v14 != NULL) {
        v15 = (struct s_142557070_36 *)v14->f0x28_64;
        if (v15 != NULL) {
            *(uint32_u *)a1 = *(uint32_u *)(v15->f0x10_64 + 76);
            return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
