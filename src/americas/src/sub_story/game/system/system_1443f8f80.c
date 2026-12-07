#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443f8f80.h"

int8_t class_146618a90__vf4(uint64_t a1, struct s_1443f8f80_1 *a2)
{
    struct s_1443f8f80_32 *v1;
    uint8_t v2;

    v1 = (struct s_1443f8f80_32 *)a2->f0x50_64;
    if (v1 != NULL && v1->f0x10_32 == 165) {
        v2 = v1->f0x15c_8;
    } else {
        v2 = 0;
    }
    return v2;
}
