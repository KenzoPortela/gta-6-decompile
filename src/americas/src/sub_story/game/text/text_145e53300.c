#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e53300.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/text/text_140bd3130.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_145e53300(void *a1)
{
    void *v1;
    uint32_t local_14;

    sub_144f61e80(&local_14);
    if (*(uint8_t *)(sub_144f61f30(local_14) + 927) == 1) {
        sub_140bd3130((__clobbered_rcx & 0xffffffffffff0000) | 16, *(uint32_u *)a1);
    } else if (sub_140a54d90() != 0) {
        v1 = (void *)sub_140a54d90();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 21))(v1, 16, *(uint32_u *)a1, 0, 1)   == 0) {
            return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
