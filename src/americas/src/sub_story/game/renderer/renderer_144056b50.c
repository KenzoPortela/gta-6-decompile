#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144056b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/renderer/renderer_143a260b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144056b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_144056b50(struct s_144056b50_0 *a1)
{
    uint16_t v1, v5, v7;
    void *v2, *v6, *v12;
    uint64_t v3, v10, v11;
    uint32_t v4, v8;
    struct s_144056b50_32 *v9;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        qsort(0, 0, 8, sub_144056b40);
        v2 = NULL;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        v7 = v1;
        do {
            v8 = *(uint32_u *)(a1->f0x8_64 + (v3 << 2));
            v9 = (struct s_144056b50_32 *)sub_143a26660(v8);
            if (v9 == NULL) goto continue_b9;
            if ((uint8_t)sub_140c34df0(((uint64_t)v8 & 0xffffffffffffff00) | v9->f0x20_8) == 0) goto continue_b9;
            v10 = (uint16_t)v4;
            if (__builtin_expect(!!((uint16_t)v4 == v5), 1)) {
                v11 = v10 << 3;
                v12 = (void *)sub_144d9c140(8, v11 + 128);
                memcpy(v12, v6, v11);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                v6 = v12;
                v7 = a1->f0x10_16;
                v5 = v10 + 16;
            }
            *(ptr_u *)(v6 + (v10 << 3)) = v9;
            v4 = v4 + 1;
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < v7);
        qsort(v6, (uint16_t)v4, 8, sub_144056b40);
        if ((uint16_t)v4 == 0) {
            v2 = NULL;
        } else {
            v2 = *(ptr_u *)v6;
        }
        if (v5 != 0 && v6 != NULL) {
            sub_144d9c130(v6);
        }
    }
    return v2;
}
