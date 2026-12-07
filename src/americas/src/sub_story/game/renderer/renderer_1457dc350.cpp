#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dc350.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"

void class_1463e9160::vf1(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7, v8;
    uint8_t local_58[32];

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        v6 = a3->f0x0_64;
        v7 = a3->f0x8_64;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v8 = ((fn_t)v7)(v5);
        } else {
            v8 = ((fn_t)v7)(v6, v5);
        }
        if ((uint8_t)v8 != 0) {
            *(v256_u *)local_58 = *(v256_u *)a3;
            VCALL(v5, 1)(v5, a2, local_58);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
