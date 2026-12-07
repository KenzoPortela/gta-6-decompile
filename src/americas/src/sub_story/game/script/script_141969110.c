#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141969110.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"

void sub_141969110(struct s_141969110_0 *a1)
{
    struct s_141969110_32 *v1;
    void *v2, *v4, *v16;
    uint64_t v3, v12, v14, v15;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    int32_t v13;

    v1 = (struct s_141969110_32 *)sub_144d9fa60(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = v2 + v3;
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(v4 + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = *(uint64_u *)(v2 + ((uint64_t)v7 << 3) + 160);
    if (v12 != 0) {
        v13 = a1->f0x170_32;
        if (v13 != 0) {
            v14 = (int64_t)v13 << 3;
            v15 = 0;
            do {
                v16 = *(ptr_u *)((void *)a1 + v15 + 112);
                VCALL(v16, 7)(v16, v12, 1.0f);
                v15 = v15 + 8;
            } while (v14 != v15);
        }
    }
    return;
}
