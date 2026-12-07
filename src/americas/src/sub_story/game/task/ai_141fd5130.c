#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fd5130.h"
#include "americas/src/sub_story/game/audio/audio_140058b10.h"
#include "americas/src/sub_story/game/peds/peds_14143e1c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

int32_t sub_141fd5130(struct s_141fd5130_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6;
    uint8_t v7, v8, v9, v10, v11, v12, v13;

    v1 = a1->f0x35c_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_149099b10 << 1) * 3;
    v4 = 0;
    for (;;) {
        if (*(uint8_t *)((void *)a1 + v4 + 864) != 1) goto continue_b5;
        v5 = sub_144d9fa40(*(uint32_u *)(*(uint64_u *)((void *)a1 + (v4 << 3) + 56) + 156));
        v6 = (void *)(v5 + v3);
        v7 = *(uint8_t *)(v6 + 24);
        if (v7 == 30) {
            v8 = *(uint8_t *)(v6 + 25);
            if (v8 != 30) {
                v9 = v8;
            } else {
                v10 = *(uint8_t *)(v6 + 26);
                if (v10 != 30) {
                    v9 = v10;
                } else {
                    v11 = *(uint8_t *)(v6 + 27);
                    if (v11 != 30) {
                        v9 = v11;
                    } else {
                        v12 = *(uint8_t *)(v6 + 28);
                        if (v12 != 30) {
                            v9 = v12;
                        } else {
                            v13 = *(uint8_t *)(v6 + 29);
                            if (v13 == 30) break;
                            v9 = v13;
                        }
                    }
                }
            }
        } else {
            v9 = v7;
        }
        if (*(uint64_u *)(v5 + ((uint64_t)v9 << 3) + 160) == 0) break;
    continue_b5:
        v4 = v4 + 1;
        if (v4 >= v1) {
            return v2;
        }
    }
    return 0;
}
