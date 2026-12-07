#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145310f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"

uint64_t sub_145310f90(void *a1, struct s_145310f90_1 *a2)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_145310f90_32 *v4;

    if (a2 == NULL) {
        if (a1 == NULL) {
            return 0xffffffffffffffff;
        }
        return *(uint64_u *)(a1 + 72);
    }
    v1 = (void *)a2->f0x0_64;
    if (v1 == NULL) {
        if (a1 == NULL) {
            return 0xffffffffffffffff;
        }
        return *(uint64_u *)(a1 + 72);
    }
    v2 = a2->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
        return *(uint64_u *)v1;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 != NULL) {
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6) && v4->f0x0_64 != 0) {
            return *(uint64_u *)v1;
        }
    }
    if (a1 == NULL) {
        return 0xffffffffffffffff;
    }
    return *(uint64_u *)(a1 + 72);
}
