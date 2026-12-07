#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142032280.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/task/ai_1452ec500.h"

void sub_142032280(struct s_142032280_0 *a1, struct s_142032280_1 *a2)
{
    uint64_t v1, v6, v7;
    void *v2;
    struct s_142032280_32 *v3;
    struct s_144e51960_0 *v4;
    int16_t v5;
    int16_t v8;

    if (a2->f0x14_32 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)((void *)a2 + (v1 << 3) + 24);
        if (v2 != NULL) {
            v3 = (struct s_142032280_32 *)VCALL(v2, 16)(v2);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = (struct s_144e51960_0 *)v3->f0x18_64;
                if ((uint8_t)sub_144e51960(v4) == 0) {
                    v5 = v3->f0x34_16;
                    if (v5 < 1) goto L_b7;
                    v6 = 34;
                    v7 = 0;
                    for (;;) {
                        v8 = *(uint16_u *)(v3->f0x20_64 + v6);
                        if (((v8 == 0xffff) | (v4 == NULL)) == 0) {
                            if ((uint8_t)sub_1452ec500((void *)v4 + (uint64_t)v8 * 272) != 0) {
                                a1->f0x125_8 = a1->f0x125_8 | 0x20;
                                return;
                            }
                        }
                        v7 = v7 + 1;
                        v6 = v6 + 112;
                        if (v7 >= (uint64_t)v5) goto L_b7;
                    }
                }
                if (v4 == NULL) goto L_b7;
            } else {
                v4 = (struct s_144e51960_0 *)VCALL(v2, 17)(v2, 0);
                if (v4 == NULL) goto L_b7;
            }
            if ((uint8_t)sub_1452ec500(v4) != 0) break;
        }
    L_b7:
        v1 = v1 + 1;
        if (v1 >= a2->f0x14_32) {
            return;
        }
    }
    a1->f0x125_8 = a1->f0x125_8 | 0x20;
    return;
}
