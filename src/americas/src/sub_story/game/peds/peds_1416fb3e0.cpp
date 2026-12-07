#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fb3e0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1463339b0::vf29()
{
    struct s_1416fb420_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1416fb420_0 *)sub_14165dcf0(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct class_146333980 *)(this->f0x230_64)));
    if (v1 != NULL) {
        sub_1416fb420(v1, this);
    }
    sub_144ecf9b0();
    return 0;
}

void sub_1416fb420(struct s_1416fb420_0 *a1, struct class_1463339b0 *a2)
{
    if (a2 != NULL) {
        a1->f0xc_32 = a2->f0x324_32;
    }
    a1->f0x10_8 = 0;
    return;
}
