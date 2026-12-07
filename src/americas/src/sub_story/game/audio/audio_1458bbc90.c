#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bbc90.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"

void sub_1458bbc90(void *a1, struct s_1458bbc90_1 *a2, void *a3)
{
    uint64_t r9;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    uint8_t v5;
    uint8_t local_18[8];

    if (a2 == NULL) {
        *(uint8_t *)a1 = 0;
        return;
    }
    v1 = a2->f0x20_32;
    if (v1 == 0) {
        *(uint8_t *)a1 = 0;
        return;
    }
    v2 = (void *)a2->f0x0_64;
    if ((uint8_t)(*(uint8_t *)v2 - 48) > 9) {
        *(uint8_t *)a1 = 0;
        return;
    }
    if (v1 != 1) {
        v3 = 1 - (uint64_t)v1;
        v4 = 2;
        for (;;) {
            v5 = *(uint8_t *)(v2 + v4 - 1);
            if ((uint8_t)(((r9 & 0xffffffffffffff00) | v5) - 48) > 9) {
                if (v5 != 46) {
                    *(uint8_t *)a1 = 0;
                    return;
                }
                for (;;) {
                    if (v4 >= v1) goto break_1458bbcbb;
                    if (*(uint8_t *)(v2 + v4) != 48) {
                        *(uint8_t *)a1 = 0;
                        return;
                    }
                    v4 = v4 + 1;
                }
            }
            v6 = v3 + v4;
            r9 = v6 + 1;
            v4 = v4 + 1;
            if (v6 == 1) break;
        }
    }
break_1458bbcbb:
    *(uint64_u *)a3 = (uint64_t)strtod(v2, local_18);
    *(uint8_t *)a1 = 1;
    return;
}
