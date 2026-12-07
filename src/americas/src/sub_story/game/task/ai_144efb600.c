#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144efb600.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

void sub_144efb600(struct s_144efb600_0 *a1, struct s_1400854e0_1 *a2)
{
    void *v1;
    struct s_144efb600_32 *v2;
    struct s_144efb670_1 *v3;

    if (a2 == NULL) {
        sub_144ff6b90(a1); return;
    }
    v1 = (void *)a1 + 16;
    sub_1400854e0(v1, a2);
    v2 = (struct s_144efb600_32 *)sub_144eae720(v1);
    a1->f0x40_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v3 = (struct s_144efb670_1 *)sub_1451c6b80(v2->f0x0_64, v2->f0x10_32);
        if (v3 != NULL) {
            sub_144efb670(a1, v3); return;
        }
    }
    v3 = NULL;
    sub_144efb670(a1, v3); return;
}

void sub_144efb670(struct s_144efb670_0 *a1, struct s_144efb670_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v8, v9, v10;
    uint16_t v4;
    uint32_t v5, v6;
    uint8_t v7;

    if (a2 != NULL) {
        if (a2->f0x130_16 != 0xffff) {
            v1 = (void *)a2 + 32;
            if (sub_144eae720(v1) != 0 && a2->f0x130_16 != 0xffff) {
                if (sub_144eae720(v1) == 0) {
                    a1->f0x8_32 = 0;
                    v2 = 0;
                    v3 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xc_8;
                } else {
                    v4 = a2->f0x130_16;
                    if (v4 != 0xffff) {
                        v5 = (uint32_t)sub_1400854d0(v4) & 0xfff;
                        a1->f0x8_32 = (a1->f0x8_32 & 0xfffff000) | v5;
                        v6 = (a2->f0x124_32 << 12) | v5;
                        a1->f0x8_32 = v6;
                        v7 = a2->f0x130_16 != 0xffff;
                        a1->f0xc_8 = v7;
                        v8 = v6;
                        v9 = (__clobbered_rdx & 0xffffffffffffff00) | v7;
                        v10 = sub_144eae6c0(v8, v9);
                        a1->f0x38_64 = v10;
                        return;
                    }
                    a1->f0x8_32 = 0;
                    v2 = 0;
                    v3 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xc_8;
                }
                v10 = sub_144eae6c0(v2, v3);
                a1->f0x38_64 = v10;
                return;
            }
        }
    }
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    v10 = 0;
    a1->f0x38_64 = v10;
    return;
}
