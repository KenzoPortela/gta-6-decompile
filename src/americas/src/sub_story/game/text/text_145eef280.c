#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145eef280.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int32_t sub_145eef280(struct s_145eef280_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0xc_32;
    if (v1 == 3) {
        return v1;
    }
    if ((int32_t)v1 < 1) {
        a1->f0xc_32 = 3;
        v2 = v1;
        v3 = 0x3f800000;
    } else {
        v3 = *(uint32_u *)((void *)a1 + ((uint64_t)(v1 - 1) << 2));
        a1->f0xc_32 = 3;
        if (v1 >= 3) {
            return v1;
        }
        v2 = v1;
    }
    for (;;) {
        v4 = v2 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2)) = v3;
        if (v2 != 2) {
            v2 = v4;
        } else {
            break;
        }
    }
    return v4;
}
