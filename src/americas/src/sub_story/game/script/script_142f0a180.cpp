#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f0a180.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/script/script_142aff130.h"
#include "americas/src/sub_story/game/script/script_142f0a0f0.h"

int8_t class_1463a15e0::vf4(struct s_140151410_33 *a2)
{
    void *v1, *v3, *v4;
    struct s_142f0a180_32 *v2;
    uint32_t v5;
    uint8_t local_48[40];
    uint8_t local_20[8];

    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_1401416f0_33 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x128_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        sub_1407cc710(local_20);
        if ((uint8_t)sub_142aff130(*(uint32_u *)v4, ((struct s_14031bc70_0 *)(local_20))) != 0) {
            v5 = this->f0x10_32;
            if ((*(uint32_u *)(local_48 + ((uint64_t)(v5 >> 5) << 2) + 40) >> (v5 & 0x1f)) & 1) {
                return 1;
            }
        }
    }
    return 0;
}
