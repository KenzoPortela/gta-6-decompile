#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d6f910.h"
#include "americas/src/sub_story/game/vfx/vfx_14579ceb0.h"

void class_14647db40::vf4(uint64_t a2, uint64_t a3)
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;

    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 5)(v5, a3);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = this->f0x30_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)this->f0x28_64;
    v8 = (uint32_t)v6 << 3;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(((char *)(v7)) + v9);
        if (v10 != NULL) {
            VCALL(v10, 5)(v10, a3);
        }
        v9 = v9 + 8;
    } while (v8 != v9);
    return;
}
