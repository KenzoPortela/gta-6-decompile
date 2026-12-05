#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140471d90.h"
#include "unsorted/140066af0.h"
#include "unsorted/144d9a260.h"

void class_14647fb50::vf2()
{
    uint64_t v1, v6, v8, v9;
    uint32_t v2, v3, v13;
    void *v4, *v5, *v7, *v10, *v11, *v12;

    if (this->f0xfc_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    do {
        v5 = *(ptr_u *)(this->f0x100_64 + (v1 << 3));
        if (v5 != NULL) {
            if ((uint8_t)VCALL(v5, 5)(v5, 0x674959ec)   == 0) goto continue_b4;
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
        v9 = 0;
        for (;;) {
            v10 = (void *)this->f0x100_64;
            v11 = ((char *)(v10)) + ((uint64_t)*(uint32_u *)(((char *)(v4)) + v9) << 3);
            v12 = ((char *)(v11)) + 8;
            memmove(v11, v12, ((uint64_t)(((char *)(v10)) + ((uint64_t)(uint32_t)v8 << 3) - (uint64_t)v12)));
            v9 = v9 + 4;
            v13 = this->f0xfc_32 - 1;
            this->f0xfc_32 = v13;
            if ((uint64_t)v2 << 2 == v9) break;
            v8 = v13;
        }
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}
