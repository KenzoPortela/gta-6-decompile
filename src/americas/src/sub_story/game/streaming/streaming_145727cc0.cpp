#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145727cc0.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/peds/peds_140fcc150.h"

int32_t class_146509520::vf17(struct s_145727cc0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v8, *v10, *v13, *v14;
    uint8_t v3, v9, v11, v15;
    uint64_t v7, v12;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a2->f0x110_32;
    if (((uint8_t)v1 & 2) != 0) {
        a2->f0x110_32 = v1 | 1;
        a2->f0x20_16 = 25;
    } else {
        v2 = (void *)this->f0x30_64;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)   < 1) {
            sub_140fcc150(this, &local_34);
            if (local_34 == 0) goto L_b4;
            sub_140fcc150(this, &local_38);
            if (local_38 == a2->f0x11c_32) goto L_b4;
            v3 = a2->f0x21_8;
            if (v3 == 0) {
                v4 = (void *)this->f0x30_64;
                VCALL(v4, 9)(v4);
                goto L_b4;
            }
            v5 = ((char *)((void *)a2)) + 40;
            v6 = ((char *)((void *)a2)) + 32;
            v7 = (uint32_t)v3 << 3;
            do {
                sub_140fcc150(((struct class_146509520 *)(*(uint64_u *)(((char *)((void *)a2)) + v7 + 32))), &local_3c);
                if (local_3c == 0) goto continue_145727dbb;
                v8 = ((char *)(v6)) + v7;
                v9 = a2->f0x21_8 - 1;
                v10 = ((char *)(v5)) + ((uint64_t)v9 << 3);
                if (v10 == v8) {
                    v11 = v9;
                } else {
                    v12 = *(uint64_u *)v10;
                    *(uint64_u *)v8 = v12;
                    v11 = a2->f0x21_8 - 1;
                }
                a2->f0x21_8 = v11;
            continue_145727dbb:
                v7 = v7 - 8;
            } while (v7 != 0);
            v13 = (void *)this->f0x30_64;
            VCALL(v13, 9)(v13);
            goto L_b4;
        }
        a2->f0x20_16 = 25;
    }
    v14 = (void *)this->f0x30_64;
    VCALL(v14, 9)(v14);
L_b4:
    if (a2->f0x100_32 != 0 && a2->f0x104_32 != 0) {
        a2->f0x108_64 = a2->f0x100_64;
    }
    v15 = a2->f0x21_8;
    a2->f0x21_8 = v15 + 1;
    *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v15 << 3) + 40) = this;
    return 1;
}
