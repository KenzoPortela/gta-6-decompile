#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e53970.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"

int32_t class_14655ce30::vf14()
{
    uint32_t v1, v4;
    void *v2, *v5, *v6;
    uint64_t v3;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
        if (v5 != NULL && *(uint8_t *)(((char *)(v5)) + 48) == 6) {
            v6 = ((char *)(v5)) + 1021;
            *(uint8_t *)v6 = *(uint8_t *)v6 & 0xdf;
            v4 = this->f0x10_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return v4;
}
