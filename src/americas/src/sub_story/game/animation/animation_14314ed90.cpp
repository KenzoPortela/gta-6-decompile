#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314ed90.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"

int8_t class_14671d9e0::vf2(struct s_14314ed90_1 *a2)
{
    struct s_14314ed90_32 *v1;
    struct s_14314ed90_33 *v2;

    v1 = (struct s_14314ed90_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14314ed90_33 *)v1->f0x90_64;
    if (v2 != NULL) {
        if (v2->f0x14_32 != 0 && v2->f0x24_32 != 0) {
            if (v1->f0xc8_32 == this->f0x10_32) {
                return 1;
            }
        }
    }
    return 0;
}
