#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1f070.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1f140.h"

void sub_142f1f070(struct s_142f1f070_0 *a1)
{
    uint16_t v1, v12;
    void *v2, *v5;
    uint8_t v3;
    uint64_t v4, v9, v10, v13, v14;
    int8_t v6, v7;
    int64_t v8;
    int32_t v11, v15;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 < 2), 1)) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 1;
    v4 = 1;
    for (;;) {
        if ((v3 & 1) == 0) {
            v4 = v4 + 1;
            if (v4 != v1) {
                v3 = 0;
                continue;
            }
        } else {
            v5 = v2 + v4;
            v6 = *(uint8_t *)(v5 - 1);
            v7 = *(uint8_t *)v5;
            v4 = v4 + 1;
            if (v4 != v1) {
                v3 = v7 >= v6;
                continue;
            }
            if (v7 >= v6) {
                v8 = v1;
                break;
            }
        }
        qsort(v2, v1, 1, sub_142f1f140);
        v8 = v1;
        break;
    }
    for (;;) {
        v9 = v8 - 1;
        v10 = a1->f0x0_64 + v8;
        if (*(uint8_t *)(v10 - 1) != *(uint8_t *)(v10 - 2)) goto continue_142f1f0c1;
        v11 = (uint32_t)a1->f0x8_16 - 1;
        if (v11 <= (uint16_t)v9) {
            v12 = v11;
        } else {
            v13 = (uint16_t)v9;
            do {
                v14 = v13 + a1->f0x0_64;
                *(uint8_t *)v14 = *(uint8_t *)(v14 + 1);
                v13 = v13 + 1;
                v15 = (uint32_t)a1->f0x8_16 - 1;
            } while (v15 > (int32_t)v13);
            v12 = v15;
        }
        a1->f0x8_16 = v12;
    continue_142f1f0c1:
        if (v8 > 2) {
            v8 = v9;
        } else {
            break;
        }
    }
    return;
}
