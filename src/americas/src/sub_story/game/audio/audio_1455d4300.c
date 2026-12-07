#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d4300.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"

void sub_1455d4300(struct s_1455d4300_0 *a1, float a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1455d4300_32 *v4;

    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) {
            v4->f0xc_32 = as_u32(a2);
        }
        v3 = v3 + 1;
        if (v1 == v3) break;
    }
    return;
}
