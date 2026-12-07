#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455eab70.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"

struct s_140064f50_2 *std__basic_stringbuf_Tb77902bc::vf11(struct s_140064f50_2 *a2, struct s_140007b80_0 *a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint32_t v8;

    v1 = (void *)this->f0x38_64;
    v2 = a3->f0x8_64 + a3->f0x0_64;
    v3 = *(uint64_u *)v1;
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
    if (v2 > v5 - v6) {
        a2->f0x0_64 = 0xffffffffffffffff;
    } else {
        if (v2 != 0) {
            if (__builtin_expect(!!((a4 & 1) != 0 && v3 == 0), 1)) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455eac44;
            }
            if ((a4 & 2) != 0 && v4 == 0) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455eac44;
            }
        }
        v7 = v6 + v2;
        if (__builtin_expect(!!((a4 & 1) != 0 && v3 != 0), 1)) {
            *(uint64_u *)v1 = v7;
            *(uint32_u *)this->f0x50_64 = (uint32_t)v5 - (uint32_t)v7;
        }
        if (__builtin_expect(!!((a4 & 2) != 0 && v4 != 0), 0)) {
            v8 = (uint32_t)(*(int32_u *)this->f0x58_64 + *(uint64_u *)this->f0x40_64) - (uint32_t)v7;
            *(uint64_u *)this->f0x40_64 = v7;
            *(uint64_u *)this->f0x20_64 = v6;
            *(uint32_u *)this->f0x58_64 = v8;
        }
        a2->f0x0_64 = v2;
    }
L_1455eac44:
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    return a2;
}
