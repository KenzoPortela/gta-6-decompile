#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140471d90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14647fb50::vf2()
{
    uint64_t v1, v6, v8, v9, v10;
    int32_t v2, v3, v14;
    void *v4, *v5, *v7, *v11, *v12, *v13;

    if (__builtin_expect(!!(this->f0xfc_32 == 0), 1)) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    do {
        v5 = *(ptr_u *)(this->f0x100_64 + (v1 << 3));
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 5))(v5, 0x674959ec)   == 0) goto continue_b4;
        }
        if (v2 != v3) {
            v6 = v3;
            v7 = v4;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v7 = (void *)sub_144d9c140(4, v6 << 2);
            if (v3 != 0) {
                memcpy(v7, v4, (uint64_t)v3 << 2);
            }
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)v2 << 2)) = v1;
        v2 = v2 + 1;
        v3 = v6;
        v4 = v7;
    continue_b4:
        v8 = this->f0xfc_32;
        v1 = v1 + 1;
    } while (v1 < v8);
    if (v2 != 0) {
        v9 = (uint64_t)v2 << 2;
        v10 = 0;
        for (;;) {
            v11 = (void *)this->f0x100_64;
            v12 = ((char *)(v11)) + ((uint64_t)*(uint32_u *)(((char *)(v4)) + v10) << 3);
            v13 = ((char *)(v12)) + 8;
            memmove(v12, v13, ((uint64_t)(((char *)(v11)) + ((uint64_t)(uint32_t)v8 << 3) - (uint64_t)v13)));
            v10 = v10 + 4;
            v14 = this->f0xfc_32 - 1;
            this->f0xfc_32 = v14;
            if (v9 == v10) break;
            v8 = v14;
        }
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}
