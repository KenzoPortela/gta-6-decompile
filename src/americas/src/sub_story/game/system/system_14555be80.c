#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555be80.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"

void sub_14555be80(struct s_14555be80_0 *a1)
{
    uint32_t v1, v2, v3, v8, v9, v12, v13, v17;
    void *v4, *v7, *v10, *v14, *v15, *v16;
    uint64_t v5, v6, v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x8_64;
        v5 = v2;
        v6 = v5 << 3;
        v7 = v4 + v6;
        v8 = *(uint32_u *)v7;
        if ((~v8 & 0x3fffff) == 0) {
            v9 = v3 - 1;
            if (v9 != v2) {
                v10 = v4 + ((uint64_t)v9 << 3);
                *(uint64_u *)v7 = *(uint64_u *)v10;
                v5 = a1->f0x4_32 - 1;
            }
        } else {
            v11 = sub_144f16110(v8);
            v12 = a1->f0x4_32;
            if ((uint8_t)v11 != 0) {
                v3 = v12;
                goto continue_b8;
            }
            v13 = v12 - 1;
            if (v13 != v2) {
                v14 = (void *)a1->f0x8_64;
                v15 = v14 + ((uint64_t)v13 << 3);
                v16 = v14 + v6;
                *(uint64_u *)v16 = *(uint64_u *)v15;
                v5 = a1->f0x4_32 - 1;
            }
        }
        a1->f0x4_32 = v5;
        v2 = v2 - 1;
        v3 = v5;
    continue_b8:
        v17 = v2 + 1;
        v2 = v17;
    } while (v2 < v3);
    return;
}
