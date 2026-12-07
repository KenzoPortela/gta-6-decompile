#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455c7000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"

void sub_1455c7000(struct class_14655ce30 *a1)
{
    void *v1, *v5;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_1455c7000_32 *v6;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = v1 + (v3 << 3);
        v6 = *(ptr_u *)v5;
        if (v6 != NULL && v6->f0x30_8 == 4 && (int8_t)v6->f0x102_8 <= -1) {
            sub_142bf8690(v6);
            *(uint64_u *)v5 = 0;
            v4 = a1->f0x10_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
