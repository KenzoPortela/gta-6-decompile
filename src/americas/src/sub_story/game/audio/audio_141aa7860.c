#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141aa7860.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/script/script_145741b00.h"
#include "americas/src/sub_story/game/audio/audio_145821dc0.h"

int8_t sub_141aa7860(struct s_141aa7860_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9;
    uint8_t v2, v11;
    void *v3, *v7;
    uint32_t v4, v6;
    struct s_141aa7860_32 *v10;

    v1 = sub_145821dc0(a1->f0x60_32, a1->f0x68_64, a2);
    if ((uint32_t)v1 != -1) {
        v2 = 1;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint32_t)sub_145741b00(a1->f0x0_32, v3, a2);
        if (v4 == -1) {
            return 0 & 1;
        }
        v5 = (uint64_t)v3 + (uint64_t)(v4 >> 4) * 400 + (uint64_t)(v4 & 0xf) * 24;
        v6 = *(uint32_u *)(v5 + 28);
        if (v6 != 0) {
            v7 = *(ptr_u *)(v5 + 32);
            v8 = ((uint64_t)v6 << 3) - 8;
            v9 = 0;
            for (;;) {
                v10 = *(ptr_u *)(v7 + v9);
                v11 = v10->f0xc7_8;
                v2 = v11;
                if ((v11 & 1) != 0) {
                    return v2 & 1;
                }
                if (v8 == v9) {
                    return v2 & 1;
                }
                v9 = v9 + 8;
            }
        }
        v2 = 0;
    }
    return v2 & 1;
}
