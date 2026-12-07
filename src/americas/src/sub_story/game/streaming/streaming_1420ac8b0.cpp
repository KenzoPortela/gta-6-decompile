#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ac8b0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/script/script_14080e220.h"
#include "americas/src/sub_story/game/physics/physics_1451d2070.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t class_1465a0740::vf5(void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v13, v14;
    int32_t v7;
    void *v8;
    struct s_1451d2260_0 *v9, *v11;
    uint64_t v10, v12;
    uint8_t local_30[2];
    uint8_t local_2e[2];
    uint8_t local_2c[4];
    uint8_t local_28[8];

    if (a4 != 0) {
        v1 = a4;
    } else {
        v1 = this->f0x90_32;
    }
    if (this->f0xad_8 == 0) {
        sub_1451d2070(this, local_2e, local_30, local_2c, ((uint64_t)(local_28)), 0);
        this->f0xad_8 = 1;
        sub_1451d2260(((struct s_140006410_0 *)(this->f0x8_64)), ((char *)((void *)this)) + 168, 4);
        a3 = (uint32_t)a3;
    }
    v2 = this->f0xa8_32;
    v3 = v2 < (uint32_t)a3 ? v2 : (uint32_t)a3;
    if (v1 > 1) {
        v4 = v1 - 2;
        if (v4 > 21) {
            v5 = v3;
            this->f0xa8_32 = this->f0xa8_32 - v5;
            return v5;
        }
        switch ((uint64_t)v4) {
        case 0:
            v6 = (uint32_t)a3 - 2;
            v7 = v6 >= v2 ? v2 : v6;
            sub_1451d2260(((struct s_140006410_0 *)(this->f0x8_64)), a2, (uint32_t)v7 & 0xfffffffe);
            if ((uint32_t)v7 != this->f0xa8_32) {
                v5 = v7;
                this->f0xa8_32 = this->f0xa8_32 - v5;
                return v5;
            }
            v8 = ((char *)(a2)) + v7;
            *(uint8_t *)v8 = 0;
            this->f0xa8_32 = this->f0xa8_32 + 1;
            *(uint8_t *)(((char *)(v8)) + 1) = 0;
            v5 = v7 + 2;
            this->f0xa8_32 = this->f0xa8_32 + 1;
            this->f0xa8_32 = this->f0xa8_32 - v5;
            return v5;
        case 1: case 4:
            v9 = (struct s_1451d2260_0 *)this->f0x8_64;
            v10 = v3;
            sub_1451d2260(v9, a2, v10);
            v5 = v3;
            this->f0xa8_32 = this->f0xa8_32 - v5;
            return v5;
        case 2:
            goto L_1420ac8f0;
        case 3: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 19: case 20:
            v11 = (struct s_1451d2260_0 *)this->f0x8_64;
            v12 = v3 & 0xfffffffc;
            break;
        case 5: case 21:
            v11 = (struct s_1451d2260_0 *)this->f0x8_64;
            v12 = v3 & 0xfffffffe;
            break;
        case 17: case 18:
            v11 = (struct s_1451d2260_0 *)this->f0x8_64;
            v12 = v3 & 0xfffffff8;
            break;
        default:
            __unreachable();
        }
        sub_1451d2260(v11, a2, v12);
        v5 = v3;
        this->f0xa8_32 = this->f0xa8_32 - v5;
        return v5;
    }
L_1420ac8f0:
    v13 = (uint32_t)a3 - 1;
    v14 = v13 >= v2 ? v2 : v13;
    sub_1451d2260(((struct s_140006410_0 *)(this->f0x8_64)), a2, v14);
    if (v14 != this->f0xa8_32) {
        v5 = v14;
        this->f0xa8_32 = this->f0xa8_32 - v5;
        return v5;
    }
    *(uint8_t *)(((char *)(a2)) + (int32_t)v14) = 0;
    v5 = v14 + 1;
    this->f0xa8_32 = this->f0xa8_32 + 1;
    this->f0xa8_32 = this->f0xa8_32 - v5;
    return v5;
}
