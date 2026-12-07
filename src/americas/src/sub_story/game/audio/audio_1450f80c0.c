#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"

void *sub_1450f80c0(uint32_t a1)
{
    struct s_1450f80c0_32 *v1;
    uint32_t v2;
    struct s_1450f80c0_33 *v3;

    v1 = *(ptr_u *)&g_1492d8270;
    v2 = v1->f0x18_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return NULL;
    }
    v3 = *(ptr_u *)(v1->f0x10_64 + ((uint64_t)(a1 % v2) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_1450f80c0_33 *)v3->f0x10_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return NULL;
        }
    }
    return (void *)v3->f0x8_64;
}
