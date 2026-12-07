#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408ac640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de4b0.h"

void sub_1408ac640(struct s_1408ac640_0 *a1, uint64_t a2)
{
    int32_t v1, v11;
    uint64_t v2, v13;
    void *v3, *v4, *v9, *v10, *v12;
    uint32_t v5, v7, v8;
    struct s_1408ac640_32 *v6;

    v1 = a1->f0x5a0_32;
    if (v1 <= 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = (void *)a1 + (v2 << 3);
        v4 = v3 + 1304;
        v5 = *(uint32_u *)v4;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v7 * v6->f0x8_32;
                        if ((uint8_t)a2 != 0) {
                            if ((uint8_t)sub_1456de4b0(v10) == 0) goto L_1408ac702;
                        }
                        sub_1409ea7e0(v10, 0);
                        v11 = a1->f0x5a0_32;
                        a1->f0x5a0_32 = v11 - 1;
                        v12 = (void *)a1 + ((int64_t)v11 << 3);
                        *(uint32_u *)v4 = *(uint32_u *)(v12 + 1304);
                        *(uint8_t *)(v3 + 1308) = *(uint8_t *)(v12 + 1308);
                    }
                }
            }
        }
    L_1408ac702:
        v13 = v2 - 1;
        if (v2 < 2) break;
        a2 = (uint32_t)a2;
        v2 = v13;
    }
    return;
}
