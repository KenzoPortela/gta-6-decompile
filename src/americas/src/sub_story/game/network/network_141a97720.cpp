#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a97720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/network/network_141a987a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/script/script_14594c730.h"

void sub_141a97720(struct s_141a97720_0 *a1, uint8_t a2, uint8_t a3)
{
    uint16_t v1, v3, v18;
    int64_t v2, v4;
    uint32_t v5, v7, v8, v10;
    struct s_141a97720_32 *v6;
    struct s_141a987a0_0 *v9;
    struct class_1462b03e0 *v11;
    uint64_t v12, v14;
    int32_t v13, v16, v17;
    void *v15;
    uint32_t local_13c;
    uint8_t local_138[36];
    uint8_t local_110[208];

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = (uint64_t)v1 - 1;
    for (;;) {
        v4 = v2 - 1;
        v5 = *(uint32_u *)(a1->f0x20_64 + v2 * 24 - 8);
        if (v5 != 0x1ffff) {
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((~v7 & v6->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    if (v6->f0x0_64 != 0) {
                        v8 = *(uint32_u *)(((char *)(sub_144f3a220(v5))) + 156);
                        v9 = (struct s_141a987a0_0 *)sub_140de5ee0(v8);
                        if (v9 == NULL) {
                            v10 = v5;
                        } else {
                            sub_141a987a0(v9, a3);
                            v10 = *(uint32_u *)(a1->f0x20_64 + v4 * 24 + 16);
                        }
                        *(v256_u *)local_138 = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_138[32] = 1;
                        ((struct class_146248880 *)((struct class_146248880 *)local_110))->ctor(((struct s_14003aff0_32 *)(local_138)), sub_144f3a220(v10), a1);
                        v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                        v11->vt->vf1(v11, local_110, 0);
                        ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
                    }
                }
            }
        }
        v12 = v3;
        if (a2 == 0) {
            sub_1419bac20(((struct s_1400ff690_0 *)(v4 * 24 + a1->f0x20_64)), 0);
        } else {
            v13 = (uint32_t)a1->f0x28_16 - 1;
            if (v13 > (uint16_t)v4) {
                local_13c = v3;
                v14 = (v12 << 3) + (v12 << 4);
                for (;;) {
                    v15 = (void *)(a1->f0x20_64 + v14);
                    sub_140baa9f0(((struct s_1400ff690_0 *)(v15)), ((struct s_1401b6170_1 *)(((char *)(v15)) + 24)));
                    v14 = v14 + 24;
                    v16 = local_13c + 1;
                    v17 = (uint32_t)a1->f0x28_16 - 1;
                    local_13c = v16;
                    if (v17 <= v16) {
                        v18 = v17;
                        break;
                    }
                }
            } else {
                v18 = v13;
            }
            a1->f0x28_16 = v18;
        }
        if (v2 > 1) {
            v2 = v4;
            v3 = (uint32_t)v3 - 1;
        } else {
            break;
        }
    }
    return;
}
