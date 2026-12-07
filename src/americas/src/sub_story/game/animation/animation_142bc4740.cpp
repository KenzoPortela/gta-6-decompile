#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc4740.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"

void *class_14633a4f0::vf5(void *a2, uint8_t a3)
{
    struct s_142bc4740_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 == 1), 1)) {
        v1 = ((struct s_142bc4740_32 *)(*(ptr_u *)(this->f0x18_64 + 64)));
        if (v1 == NULL) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    } else {
        if (a3 != 0) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v1 = (struct s_142bc4740_32 *)this->f0x18_64;
    }
    v2 = v1->f0x1c_32;
    *(uint32_u *)a2 = v2;
    return a2;
}
