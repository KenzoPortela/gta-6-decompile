#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455eaa10.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"

struct s_140064f50_2 *std__basic_stringbuf_Tb77902bc::vf10(struct s_140064f50_2 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v11;
    void *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a5;
    v2 = (void *)this->f0x38_64;
    v3 = *(uint64_u *)v2;
    if ((this->f0x70_8 & 2) == 0) {
        v4 = *(uint64_u *)this->f0x40_64;
        if (v4 != 0) {
            if (this->f0x68_64 < v4) {
                this->f0x68_64 = v4;
            }
        }
    } else {
        v4 = 0;
    }
    v5 = this->f0x68_64;
    v6 = *(uint64_u *)this->f0x18_64;
    v7 = v5 - v6;
    if (a4 == 0) {
        v8 = 0;
    } else if (a4 == 1) {
        if ((uint8_t)(v1 & 3) == 3) {
            a2->f0x0_64 = 0xffffffffffffffff;
            goto L_1455eab40;
        }
        if (((uint8_t)v1 & 1) == 0) {
            if (((uint8_t)v1 & 2) == 0) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455eab40;
            }
            if (__builtin_expect(!!(v4 == 0 && v6 != 0), 1)) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455eab40;
            }
            v8 = v4 - v6;
        } else {
            if (v3 == 0 && v6 != 0) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455eab40;
            }
            v8 = v3 - v6;
        }
    } else {
        if (a4 != 2) {
            a2->f0x0_64 = 0xffffffffffffffff;
            goto L_1455eab40;
        }
        v8 = v7;
    }
    v9 = a3 + v8;
    if (v9 > v7) {
        a2->f0x0_64 = 0xffffffffffffffff;
    } else {
        if (v9 != 0) {
            if (((uint8_t)v1 & 1) != 0 && v3 == 0) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455eab40;
            }
            if (((uint8_t)v1 & 2) != 0 && v4 == 0) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455eab40;
            }
        }
        v10 = v6 + v9;
        if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0 && v3 != 0), 1)) {
            *(uint32_u *)this->f0x50_64 = (uint32_t)v5 - (uint32_t)v10;
            *(uint64_u *)v2 = v10;
        }
        if (((uint8_t)v1 & 2) != 0 && v4 != 0) {
            v11 = (uint32_t)(*(int32_u *)this->f0x58_64 + *(uint64_u *)this->f0x40_64) - (uint32_t)v10;
            *(uint64_u *)this->f0x20_64 = v6;
            *(uint64_u *)this->f0x40_64 = v10;
            *(uint32_u *)this->f0x58_64 = v11;
        }
        a2->f0x0_64 = v9;
    }
L_1455eab40:
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    return a2;
}
