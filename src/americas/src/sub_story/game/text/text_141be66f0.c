#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be66f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/text/text_141be67e0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

void sub_141be66f0(struct s_141be66f0_0 *a1, struct s_141be6750_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    if ((uint8_t)sub_140299090(a1->f0x1530_64) == 0) {
        sub_141be6750(&local_1c, a2);
        v1 = local_1c;
        if (v1 != 0) {
            sub_141be67e0((void *)a1 + 5424, v1, 0xffffffff, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
        }
    }
    return;
}

void sub_141be6750(void *a1, struct s_141be6750_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_141be6750_32 *v12;

    if (a2 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = sub_144d9fa40(a2->f0x9c_32);
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            v1 = 0;
                            *(uint32_u *)a1 = v1;
                            return;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 == NULL) {
        v1 = 0;
    } else {
        v1 = v12->f0x28_32;
    }
    *(uint32_u *)a1 = v1;
    return;
}
