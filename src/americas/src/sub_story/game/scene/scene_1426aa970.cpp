#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426aa970.h"
#include "americas/src/sub_story/game/scene/scene_140742b00.h"

uint64_t class_1462b0790::vf2()
{
    int32_t v1, v4;
    void *v2, *v5;
    int64_t v3;

    v1 = this->f0x5c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 84) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x5c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    this->f0x5c_32 = 0;
    this->f0x48_64 = 0x3000200010000;
    this->f0x50_16 = 4;
    return 0x3000200010000;
}
