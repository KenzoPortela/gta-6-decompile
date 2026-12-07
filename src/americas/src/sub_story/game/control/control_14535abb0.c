#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14535abb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/task/ai_14068e240.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

void *sub_14535abb0(uint32_t a1)
{
    struct s_14535abb0_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_14535abb0_33 *v3;

    v1 = (struct s_14535abb0_32 *)sub_144db6340(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = v1->f0x6ac_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_1498d79a8;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
            return NULL;
        }
        return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
    }
    return NULL;
}
