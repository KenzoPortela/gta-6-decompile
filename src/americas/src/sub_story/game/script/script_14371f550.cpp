#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14371f550.h"
#include "americas/src/sub_story/game/script/script_14371f4e0.h"

int8_t class_1464f5090::vf4(struct s_14371f550_1 *a2)
{
    struct s_14371f550_32 *v1;
    uint32_t v2;

    v1 = (struct s_14371f550_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 28))(v1)   != 0) {
            v2 = v1->f0x140_32;
            return v2 == this->f0x10_32;
        }
    }
    return 0;
}
