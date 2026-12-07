#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144895330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/audio/audio_141cc2150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145757840.h"

uint64_t sub_144895330(void *a1, uint32_t a2, void *a3)
{
    struct s_144895330_32 *v1, *v18;
    uint32_t v2, v5, v6, v9, v11;
    uint64_t v3, v7, v8, v12, v13, v17;
    struct s_144895330_33 *v4;
    void *v10, *v14, *v15;
    struct s_145757840_0 *v16;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t local_40[17];

    v1 = *(ptr_u *)a3;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = v4->f0x0_64;
                    v8 = (uint32_t)v3 * v4->f0x8_32 + v7;
                    local_50 = v8;
                    if (v7 != 0) {
                        sub_141cc2150(a1 + ((uint32_t)(a2 != 0) << 4) + 264, local_40, &local_50);
                        v9 = *(uint32_u *)&local_40[12];
                        v10 = *(ptr_u *)local_40;
                        v11 = v9 & 0xf;
                        v12 = v9 >> 4;
                        if (*(uint8_t *)&local_40[16] != 1) {
                            v13 = v11 << 4;
                            v14 = v10 + v12 * 272;
                            sub_140644b10(local_48, 2);
                            v15 = v14 + v13 + 24;
                            v16 = *(ptr_u *)v15;
                            if (v16 != NULL) {
                                sub_145757840(v16);
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                            }
                            sub_140644920(local_48);
                        } else {
                            v17 = (v11 << 4) + ((uint64_t)v10 + v12 * 272);
                            *(uint64_u *)(v17 + 16) = v8;
                            v15 = (void *)(v17 + 24);
                        }
                        v1 = *(ptr_u *)a3;
                        *(ptr_u *)v15 = v1;
                        *(uint64_u *)a3 = 0;
                        return (uint64_t)v1;
                    }
                }
            }
        }
    }
    sub_140644b10(local_40, 2);
    v18 = *(ptr_u *)a3;
    if (v18 != NULL) {
        sub_145757840(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 24);
    }
    *(uint64_u *)a3 = 0;
    v1 = (struct s_144895330_32 *)sub_140644920(local_40);
    return (uint64_t)v1;
}
