#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_1402ef800.h"
#include "americas/src/sub_story/game/peds/peds_1402ef830.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

void sub_1451b7e90(struct s_1451b7e90_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_1451b7e90_32 *v11;

    v1 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
        v3 = (void *)(v1 + v2);
        v4 = *(uint8_t *)(v3 + 24);
        if (v4 == 30) {
            v5 = *(uint8_t *)(v3 + 25);
            if (v5 != 30) {
                v6 = v5;
            } else {
                v7 = *(uint8_t *)(v3 + 26);
                if (v7 != 30) {
                    v6 = v7;
                } else {
                    v8 = *(uint8_t *)(v3 + 27);
                    if (v8 != 30) {
                        v6 = v8;
                    } else {
                        v9 = *(uint8_t *)(v3 + 28);
                        if (v9 != 30) {
                            v6 = v9;
                        } else {
                            v10 = *(uint8_t *)(v3 + 29);
                            if (v10 == 30) goto L_b4;
                            v6 = v10;
                        }
                    }
                }
            }
        } else {
            v6 = v4;
        }
        v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
        if (v11 != NULL) {
            sub_1402ef800(v11->f0x8_64);
        }
    }
L_b4:
    sub_1402ef830(a1);
    a1->f0x778_8 = 0;
    a1->f0x77c_64 = 0;
    return;
}
