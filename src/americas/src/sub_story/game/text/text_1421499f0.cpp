#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1421499f0.h"
#include "americas/src/sub_story/game/text/text_1418a2790.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_14670ca10::vf13()
{
    struct s_1421499f0_33 *v1;
    uint64_t local_10;

    if ((this->f0x88_8 & 8) == 0) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 176) == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_10);
        v1 = (struct s_1421499f0_33 *)local_10;
        if (v1 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 4) {
                v1->f0x420_8 = v1->f0x420_8 | 0x20;
            }
        }
    }
    return;
}
