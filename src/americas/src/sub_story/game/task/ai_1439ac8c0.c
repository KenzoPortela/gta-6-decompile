#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1439ac8c0.h"
#include "americas/src/sub_story/game/peds/peds_14143e1c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

int8_t sub_1439ac8c0(struct s_1439ac8c0_0 *a1, uint8_t a2)
{
    void *rax;
    uint64_t v1;
    void *v2;
    uint8_t v3, v4, v5, v6, v7, v8, v9;

    if (a2 == 0) {
        a1->f0x60_8 = a2;
        return 1;
    }
    rax = (void *)sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (rax == NULL) {
        return 0;
    }
    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b10 << 1) * 3;
    v2 = rax + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (v3 != 30) {
        v4 = v3;
    } else {
        v5 = *(uint8_t *)(v2 + 25);
        if (v5 != 30) {
            v4 = v5;
        } else {
            v6 = *(uint8_t *)(v2 + 26);
            if (v6 != 30) {
                v4 = v6;
            } else {
                v7 = *(uint8_t *)(v2 + 27);
                if (v7 != 30) {
                    v4 = v7;
                } else {
                    v8 = *(uint8_t *)(v2 + 28);
                    if (v8 != 30) {
                        v4 = v8;
                    } else {
                        v9 = *(uint8_t *)(v2 + 29);
                        if (v9 == 30) {
                            return 0;
                        }
                        v4 = v9;
                    }
                }
            }
        }
    }
    if (*(uint64_u *)(rax + ((uint64_t)v4 << 3) + 160) != 0) {
        a1->f0x60_8 = a2;
        return 1;
    }
    return 0;
}
