#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140466440.h"
#include "unsorted/140001000.h"
#include "unsorted/140466780.h"
#include "unsorted/140466a70.h"
#include "unsorted/14528ff20.h"

void class_14632dc10::vf1(struct s_140001550_33 *a2)
{
    uint32_t v1, v2, v3, v6, v7, v9;
    void *v4;
    uint64_t v5;
    int32_t v8;
    bool v10;
    uint32_t local_74;
    uint8_t local_70[53];

    v1 = this->f0x28_32;
    if (v1 == 0) {
        v2 = a2->f0x4_32;
    } else {
        v2 = v1;
    }
    local_74 = v2;
    v3 = this->f0x34_32;
    if (v3 == 0) {
        sub_140466780(((struct s_140466780_0 *)(a2)));
        return;
    }
    v4 = (void *)this->f0x38_64;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        sub_14528ff20(((struct s_14528ff20_0 *)(local_70)), *(uint32_u *)(((char *)(v4)) + v5));
        if (*(uint8_t *)&local_70[52] != 1) goto continue_b4;
        v8 = *(uint32_u *)&local_70[4];
        if (v8 != -1297274647) {
            if (v8 > 6244038) {
                if (v8 == 6244039) {
                    v9 = 5;
                } else {
                    if (v8 != 1775496816) goto continue_b4;
                    v9 = 2;
                }
            } else if (v8 == -1669844200) {
                v9 = 1;
            } else {
                if (v8 != -707594926) goto continue_b4;
                v9 = 4;
            }
        } else {
            v9 = 3;
        }
        v10 = v9 > v6;
        v6 = v10 ? v9 : v6;
        v7 = v10 ? (uint32_t)v8 : v7;
    continue_b4:
        v5 = v5 + 4;
    } while ((uint64_t)v3 << 2 != v5);
    *(uint32_u *)local_70 = v7;
    if (v7 != 0) {
        sub_140466a70(((struct s_140466780_0 *)(a2)), &local_74, local_70, 0, 1);
        return;
    }
    sub_140466780(((struct s_140466780_0 *)(a2)));
    return;
}
