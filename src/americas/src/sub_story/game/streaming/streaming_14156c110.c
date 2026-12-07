#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14156c110.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"

void sub_14156c110(struct class_14667a960 *a1)
{
    uint8_t v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = a1->f0x38_8;
    a1->f0x38_8 = v1 & 0xfe;
    v2 = a1->f0x30_16;
    v3 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        a1->f0x38_8 = v1 | 1;
        ((void (*)(FD_ANYARGS))sub_14156c170)(v3, v2, __noarg); return;
    }
    v4 = (uint64_t)((uint32_t)v2 << 4) * 3;
    v5 = 0;
    for (;;) {
        v6 = v3 + v5;
        if (*(uint32_u *)v6 == -1 || *(uint32_u *)(v6 + 40) == 0 || *(uint8_t *)(v6 + 44) != 0) break;
        v5 = v5 + 48;
        if (v4 == v5) {
            a1->f0x38_8 = v1 | 1;
            ((void (*)(FD_ANYARGS))sub_14156c170)(v3, v2, __noarg); return;
        }
    }
    return;
}

void sub_14156c170(void *a1, uint16_t a2)
{
    qsort(a1, a2, 48, sub_1447a8f30); return;
}
