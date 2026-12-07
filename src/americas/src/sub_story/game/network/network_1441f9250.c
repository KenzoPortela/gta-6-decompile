#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f9250.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"

int8_t sub_1441f9250(void *a1, struct s_1441f9250_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x542af26a)   != 0), 0)) {
            v1 = a2->f0x60_64;
            if (v1 == *(uint64_u *)a1) {
                sub_14080a690(a2);
                return 1;
            }
        }
    }
    return 0;
}
