#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"

void *sub_1451e6d40(struct s_1451e6d40_0 *a1, uint64_t a2)
{
    struct s_1451e6d40_33 *v1;

    if (a1 == NULL) {
        return (void *)a2;
    }
    a2 = *(uint64_u *)(a1->f0x100_64 + 416);
    if (a2 != 0) {
        return (void *)a2;
    }
    v1 = (struct s_1451e6d40_33 *)a1->f0x468_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_1451e6d40_33 *)a1->f0x4a0_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    a2 = *(uint64_u *)(v1->f0x100_64 + 416);
    return (void *)a2;
}
