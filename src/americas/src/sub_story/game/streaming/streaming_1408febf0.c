#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408febf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"

void *sub_1408febf0(struct s_1408febf0_0 *a1)
{
    struct s_1408febf0_32 *v1;
    struct s_1408febf0_33 *v2;
    void *v3, *v4;
    uint64_t v5, v6;

    if (a1->f0x80_64 != 0) {
        return (void *)a1->f0x80_64;
    }
    v1 = (struct s_1408febf0_32 *)a1->f0x88_64;
    v2 = (struct s_1408febf0_33 *)sub_1445efd90((void *)v1 + ((uint64_t)v1->f0x6d_8 << 2));
    if (v2 == NULL) {
        v3 = (void *)a1 + 128;
    } else {
        v4 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
        v5 = *(uint64_u *)(v4 + 16);
        if (v5 == 0) {
            v5 = *(uint64_u *)(v4 + 8);
        }
        v6 = ((uint8_t)v5 & 1) == 0 ? v5 : v5 - 1;
        v3 = (void *)(v6 != 0 ? v6 + 128 : (uint64_t)&a1->f0x80_64);
    }
    return *(ptr_u *)v3;
}
