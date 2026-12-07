#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f671d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"

int32_t class_1463dc840::vf3(uint32_t a2)
{
    uint32_t v1, v16, v18;
    void *v2, *v3, *v8, *v11, *v12, *v17, *v19, *v20, *v21;
    int32_t v4;
    uint64_t v5, v7, v9, v10, v13, v14, v15;
    bool v6;

    if ((this->f0x70_8 & 2) != 0) {
        return 0xffffffff;
    }
    if (a2 == -1) {
        v1 = 0;
    } else {
        v2 = (void *)this->f0x58_64;
        v3 = (void *)this->f0x40_64;
        v4 = *(uint32_u *)v2;
        v5 = *(uint64_u *)v3;
        v6 = v5 == 0;
        if ((v6 | (v4 < 1)) == 0) {
            v7 = v5 + 1;
            *(uint32_u *)v2 = v4 - 1;
            *(uint64_u *)v3 = v7;
            *(uint8_t *)v5 = a2;
            this->f0x68_64 = v7;
        } else {
            v8 = *(ptr_u *)this->f0x18_64;
            v9 = v6 ? v5 : v4 + v5 - (uint64_t)v8;
            if (v9 > 31) {
                if (v9 > 0x3ffffffe) {
                    if (v9 > 0x7ffffffe) {
                        return 0xffffffff;
                    }
                    v10 = 0x7fffffff;
                    v11 = (void *)sub_1456e18f0(v10);
                } else {
                    v10 = v9 << 1;
                    if (v9 < 2048) {
                        v11 = (void *)sub_144f97130(v10);
                    } else {
                        v11 = (void *)sub_1456e18f0(v10);
                    }
                }
            } else {
                v10 = 32;
                v11 = (void *)sub_144f97130(v10);
            }
            memcpy(v11, v8, v9);
            v12 = ((char *)(v11)) + v9;
            this->f0x68_64 = (uint64_t)v12 + 1;
            *(ptr_u *)this->f0x20_64 = v11;
            *(ptr_u *)this->f0x40_64 = v12;
            *(uint32_u *)this->f0x58_64 = (uint32_t)v10 - (uint32_t)v9;
            if ((this->f0x70_8 & 4) != 0) {
                *(ptr_u *)this->f0x18_64 = v11;
                *(uint64_u *)this->f0x38_64 = 0;
            } else {
                v13 = this->f0x68_64;
                v14 = *(uint64_u *)this->f0x38_64;
                *(ptr_u *)this->f0x18_64 = v11;
                v15 = v14 - (uint64_t)v8 + (uint64_t)v11;
                *(uint64_u *)this->f0x38_64 = v15;
                v11 = (void *)(v13 - v15);
            }
            *(uint32_u *)this->f0x50_64 = (uint32_t)(uint64_t)v11;
            v16 = this->f0x70_32;
            if (((uint8_t)v16 & 1) != 0) {
                if (v9 >= 4096) {
                    v17 = ((char *)(v8)) - 8;
                    v8 = *(ptr_u *)v17;
                    if ((uint64_t)v17 - (uint64_t)v8 > 31) {
                        _invalid_parameter_noinfo_noreturn();
                    }
                }
                sub_144d9c130(((uint64_t)(v8)));
                v18 = this->f0x70_32;
            } else {
                v18 = v16;
            }
            this->f0x70_32 = v18 | 1;
            v19 = (void *)this->f0x58_64;
            *(uint32_u *)v19 = *(uint32_u *)v19 - 1;
            v20 = (void *)this->f0x40_64;
            v21 = *(ptr_u *)v20;
            *(ptr_u *)v20 = ((char *)(v21)) + 1;
            *(uint8_t *)v21 = a2;
        }
        v1 = a2;
    }
    return v1;
}
