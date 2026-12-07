#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b9ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"

int32_t class_146635100::vf15()
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2;
    void *v5;

    v1 = ((struct class_146635500 *)((struct class_146635500 *)this))->vf15();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = this->f0xe0_64;
    if (v3 == 0) {
        return 0;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(this->f0xd8_64 + v4);
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 15))(v5)   != 0) {
                return v2;
            }
        }
        v4 = v4 + 16;
        v3 = v3 - 1;
    } while (v3 != 0);
    return 0;
}
