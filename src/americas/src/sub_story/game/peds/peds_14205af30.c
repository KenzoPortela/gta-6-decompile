#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205af30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_143be3180.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"

void sub_14205af30(struct s_14205af30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v4, *v6, *v8, *v10, *v14, *v16;
    uint8_t v2, v5, v9, v11, v12, v17;
    uint64_t v7, v13, v15;
    struct s_14205af30_32 *v18;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (a1->f0xfd_8 != 0) {
        v2 = a1->f0x102_8;
        if ((v2 & 1) == 0) {
            a1->f0x102_8 = v2 | 1;
            v3 = v1 + 48;
            if (((uint32_t)28 >> (*(uint32_u *)v3 & 0x1f)) & 1 && *(uint64_u *)(v1 + 224) == 0) {
                v4 = v1 + 49;
                v5 = ((a1->f0x103_8 & 0xfe) | ((*(uint8_t *)v4 >> 1) & 1)) ^ 1;
                a1->f0x103_8 = v5;
                a1->f0x103_8 = (v5 & 0xfd) | ((*(uint8_t *)v4 >> 1) & 2);
                VCALL(v1, 41)(v1, 1, 1, 1);
                v6 = v1 + 238;
                *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
                if (*(uint8_t *)v3 == 3) {
                    v7 = sub_144e63d10(*(uint32_u *)(v1 + 156));
                    if (v7 != 0) {
                        v8 = (void *)(v7 + 566);
                        *(uint8_t *)v8 = *(uint8_t *)v8 | 0x80;
                    }
                }
            }
        }
    }
    if (a1->f0xfe_8 != 0) {
        v9 = a1->f0x102_8;
        if ((v9 & 2) == 0) {
            a1->f0x102_8 = v9 | 2;
            if (((uint32_t)28 >> (*(uint32_u *)(v1 + 48) & 0x1f)) & 1) {
                v10 = v1 + 236;
                a1->f0x103_8 = (a1->f0x103_8 & 0xfb) | ((*(uint8_t *)v10 << 2) & 4);
                *(uint8_t *)v10 = *(uint8_t *)v10 | 1;
            }
        }
    }
    if (a1->f0xff_8 != 0) {
        v11 = a1->f0x102_8;
        if ((v11 & 4) == 0) {
            a1->f0x102_8 = v11 | 4;
            v12 = *(uint8_t *)(v1 + 48);
            if (__builtin_expect(!!(v12 != 3), 0)) {
                if (v12 == 2) {
                    v13 = sub_14502b780(*(uint32_u *)(v1 + 156));
                    if (v13 != 0) {
                        v14 = (void *)(v13 + 600);
                        *(uint8_t *)v14 = 1;
                        a1->f0x103_8 = (a1->f0x103_8 & 0xf7) | (*(uint8_t *)v14 << 3);
                    }
                }
            } else {
                v15 = sub_14528ee90(*(uint32_u *)(v1 + 156));
                if (v15 != 0) {
                    v16 = (void *)(v15 + 480);
                    a1->f0x103_8 = (a1->f0x103_8 & 0xf7) | (*(uint8_t *)v16 << 3);
                    *(uint8_t *)v16 = 1;
                }
            }
        }
    }
    if (a1->f0x100_8 != 0) {
        v17 = a1->f0x102_8;
        if ((v17 & 8) == 0) {
            a1->f0x102_8 = v17 | 8;
            v18 = (struct s_14205af30_32 *)sub_1450bb780(*(uint32_u *)(v1 + 156));
            if (v18 != NULL) {
                sub_143be3180(v18->f0x8_64, 1); return;
            }
        }
    }
    return;
}
