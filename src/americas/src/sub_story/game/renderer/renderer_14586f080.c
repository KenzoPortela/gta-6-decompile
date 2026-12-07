#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14586f080.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_14586f080(struct s_14586f080_0 *a1)
{
    sub_14586f0b0(a1);
    if (a1->f0xa_16 == 0) {
        return;
    }
    sub_145507240(a1->f0x0_64); return;
}

void sub_14586f0b0(struct s_14586f0b0_0 *a1)
{
    uint16_t v1;
    void *v2, *v5, *v7;
    uint64_t v3, v4;
    struct s_1419e9bc0_0 *v6;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_b6;
        sub_1419e9bc0(v6);
        v7 = *(ptr_u *)v5;
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
        }
        *(uint64_u *)v5 = 0;
    continue_b6:
        v4 = v4 + 8;
    } while (v3 != v4);
    a1->f0x8_16 = 0;
    return;
}
