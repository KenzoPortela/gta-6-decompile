#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140376550.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

uint64_t sub_140376550(uint32_t a1)
{
    return sub_140376560(a1);
}

uint64_t sub_140376560(uint32_t a1)
{
    struct s_140376560_32 *v1;

    v1 = (struct s_140376560_32 *)sub_140376590(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 116);
}

void *sub_140376590(uint32_t a1)
{
    struct s_140376590_32 *v1;
    void *v2;
    uint32_t v3, v4, v7, v9, v11;
    bool v5, v8, v13, v17;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_40;

    v1 = (struct s_140376590_32 *)sub_144fdf400(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = v1->f0x6820_32;
        for (;;) {
            if ((v3 & 0x1ff0000) == 0) {
                v4 = atomic_cas32((uint64_t)&v1->f0x6820_32, v3, v3 + 1);
                v5 = v3 == v4;
                if (v3 == v4) {
                    v2 = (void *)sub_144f1f810(v1->f0x6810_32);
                    sub_140323580((void *)v1 + 0x6820);
                    break;
                }
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)&v1->f0x6820_32, v3, v3 + 256);
                v8 = v3 == v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = ((uint32_t)v1->f0x6828_64 >> 7) & 0xffffff;
                if (v9 != 0) {
                    v10 = v1->f0x6828_64;
                    v11 = v9;
                    for (;;) {
                        if (v10 < 4294967296) {
                            pause();
                            v10 = v1->f0x6828_64;
                        } else {
                            v12 = atomic_cas64((uint64_t)&v1->f0x6828_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                            v13 = v10 == v12;
                            v14 = v13 ? v10 : v12;
                            if (v10 == v14) goto L_b18;
                            v10 = v14;
                        }
                        if (v11 == 1) break;
                        v11 = v11 - 1;
                    }
                }
                v15 = v1->f0x6828_64;
                do {
                    local_40 = v15;
                    for (; v15 <= 4294967295; v15 = local_40) {
                        if ((uint8_t)sub_140006180((void *)v1 + 0x6828, 1, &local_40) != 0) goto L_b18;
                    }
                    v16 = atomic_cas64((uint64_t)&v1->f0x6828_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (local_40 != (uint64_t)v15);
            L_b18:
                v3 = v6;
            }
        }
    }
    return v2;
}
