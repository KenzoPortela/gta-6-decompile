#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443f93b0.h"
#include "americas/src/sub_story/game/text/text_1426f9930.h"

int8_t class_146618910::vf4(struct s_1443f93b0_1 *a2)
{
    struct s_1443f93b0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1443f93b0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x10_32 == 9) {
        v2 = this->f0x14_32;
        if (v2 == 0 || v2 == v1->f0xc4_32) {
            v3 = v1->f0xc0_32;
            return v3 == this->f0x10_32;
        }
    }
    return 0;
}
