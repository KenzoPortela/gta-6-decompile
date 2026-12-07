#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142071780.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/system/system_1454e8bd0.h"

int8_t sub_142071780(struct s_142071780_0 *a1, uint64_t a2, struct s_142071780_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(*(uint64_u *)a6 + 356);
    v2 = sub_1454e8bd0(v1, (uint8_t)a1->f0x8_32, a1->f0x18_32);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v2 = sub_1454e8bd0(v1, (uint8_t)a3->f0x8_32, a3->f0x18_32);
        if ((uint8_t)v2 != 0) {
            return 0;
        }
    }
    return 1;
}
