#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459af8f0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/peds/peds_1427d2840.h"
#include "americas/src/sub_story/game/network/network_1440330f0.h"

void class_1462f2250::vf8(void *a2)
{
    struct s_1459af8f0_32 *v1;
    uint8_t local_1c[4];

    this->f0x17f_16 = 0;
    if (a2 != NULL) {
        v1 = (struct s_1459af8f0_32 *)sub_1427d4160(a2);
        if (v1 == NULL) {
            sub_1440330f0(local_1c);
            this->f0x17f_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, local_1c);
        } else {
            this->f0x180_8 = v1->f0x10_8;
        }
    }
    this->f0x181_8 = 0;
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941);
    return;
}
