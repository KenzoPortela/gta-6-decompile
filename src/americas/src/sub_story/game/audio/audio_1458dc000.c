#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458dc000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"

void sub_1458dc000(struct class_1465f48b0 *a1)
{
    sub_1458dc010((void *)a1 + 0x3ced0); return;
}

void sub_1458dc010(struct s_1458dc010_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a1->f0x40_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 1280);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            VCALL(v4, 6)(v4);
            v3 = a1->f0x40_32;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}
