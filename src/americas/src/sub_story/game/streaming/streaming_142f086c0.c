#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f086c0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

uint64_t class_1463acb60__vf4(uint64_t a1, struct s_142f086c0_1 *a2)
{
    void *v1;
    struct s_142f086c0_32 *v2;
    struct s_142f086c0_33 *v3;
    uint32_t v4;

    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = (struct s_142f086c0_33 *)v2->f0x130_64;
        if (__builtin_expect(!!(v3 != NULL && v3->f0x10_32 != 0), 0)) {
            v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3));
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v4 & 7) == 0);
        }
    }
    return 0;
}
