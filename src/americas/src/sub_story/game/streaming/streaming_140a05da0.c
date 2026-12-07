#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a05da0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/streaming/streaming_140556360.h"
#include "americas/src/sub_story/game/system/system_140faf780.h"
#include "americas/src/sub_story/game/audio/audio_145267140.h"

void *sub_140a05da0(uint64_t a1, struct s_140a05e00_1 *a2, void *a3)
{
    struct s_140a05da0_32 *v1;
    uint8_t local_120[264];

    if (a2 != NULL) {
        memcpy(local_120, a3, 264);
        v1 = (struct s_140a05da0_32 *)sub_140a05e00(a1, a2, local_120);
        if (v1 != NULL) {
            return (v1->f0x32_8 & 0x7e) == 0 ? (void *)v1 : NULL;
        }
    }
    return NULL;
}

void *sub_140a05e00(void *a1, struct s_140a05e00_1 *a2, uint64_t a3)
{
    uint8_t v1;
    void *v2, *v5, *v11, *v12;
    uint64_t v3, v4;
    uint32_t v6, v7, v8, v9;
    struct s_140a05e00_32 *v10;

    v1 = a2->f0x15d_8;
    if (v1 != 0) {
        v2 = (void *)a2->f0x140_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            v6 = *(uint32_u *)v5;
            if (v6 != 0) {
                v7 = *(uint32_u *)(v5 + 4);
                if (v7 != 0) {
                    v8 = *(uint32_u *)(v5 + 8);
                    if (v8 != 0) {
                        v9 = *(uint32_u *)(v5 + 12);
                        if (v9 != 0) {
                            v10 = *(ptr_u *)&g_149dc5d28;
                            v11 = (void *)sub_145267140(v10, v6, v7);
                            v12 = (void *)sub_140faf780(v10->f0x10_64, v10->f0x88_8, v8, v9);
                            if (v12 != a1 && v11 != NULL && v12 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 4))(v11, a3, __noarg, v9)   != 0) break;
                            }
                        }
                    }
                }
            }
            v4 = v4 + 16;
            if (v3 == v4) {
                v12 = NULL;
                break;
            }
        }
    } else {
        v12 = NULL;
    }
    return v12;
}
