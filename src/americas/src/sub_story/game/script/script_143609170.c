#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143609170.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

int8_t sub_143609170(void *a1, struct s_143609170_1 *a2)
{
    struct s_143609170_32 *v1;
    uint32_t v2;

    if (a2 != NULL) {
        v1 = *(ptr_u *)a1;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xa97e88aa)   != 0) {
            v2 = a2->f0x8_32;
            return v2 == v1->f0x8_32;
        }
    }
    return 0;
}
