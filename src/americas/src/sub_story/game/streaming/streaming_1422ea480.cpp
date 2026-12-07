#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea480.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3b0.h"

uint64_t class_1461ae6f0::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422ea480_32 *v1;
    uint128_t v2;
    uint16_t v3, v10;
    uint8_t v4;
    struct s_1422ea480_33 *v5;
    uint32_t v6, v11, v12, v14;
    int32_t v7, v8, v9;
    uint64_t v13, v16, v17, v19, v20, v22, v23, v25, v26;
    void *v15, *v18, *v21, *v24, *v27;
    uint8_t local_88[16];
    uint8_t local_64[6];
    uint32_t local_5c;
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_1422ea480_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = v1->f0x4_16;
    v4 = a8;
    v5 = (struct s_1422ea480_33 *)a5;
    v6 = v1->f0x0_32;
    *(uint32_u *)local_48 = 0;
    *(uint16_u *)&local_48[4] = 0xff00;
    *(uint32_u *)local_64 = v6;
    *(uint16_u *)&local_64[4] = v3;
    *(uint128_u *)local_88 = v2;
    sub_140592930(((struct s_14127ac00_0 *)(&local_5c)), 4, (a3 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_48)), *(uint64_u *)local_88, *(uint64_u *)&local_88[8], v4, ((uint64_t)(local_64)));
    v7 = local_5c;
    v8 = this->f0x2c_32;
    v9 = this->f0x28_32;
    *(uint32_u *)local_64 = 0;
    v10 = this->f0x48_16;
    v11 = v7 < v9 ? v9 : (v7 < v8 ? v7 : v8);
    if (v10 == 0) {
        v12 = this->f0x30_32 - 2;
        if (v12 <= 3) {
            switch ((uint64_t)v12) {
            case 0:
                v13 = v11 < this->f0x34_32;
                break;
            case 1:
                v13 = v11 <= this->f0x34_32;
                break;
            case 2:
                v13 = v11 > this->f0x34_32;
                break;
            case 3:
                v13 = v11 >= this->f0x34_32;
                break;
            default:
                __unreachable();
            }
            *(uint32_u *)local_64 = *(uint32_u *)(((char *)((void *)this)) + (v13 << 2) + 56);
        }
    } else {
        v14 = this->f0x30_32 - 2;
        if (v14 <= 3) {
            v15 = (void *)this->f0x40_64;
            switch ((uint64_t)v14) {
            case 0:
                v16 = (uint32_t)v10 << 3;
                v17 = 0;
                do {
                    v18 = ((char *)(v15)) + v17;
                    if (v11 < *(uint32_u *)v18) {
                        *(uint32_u *)local_64 = *(uint32_u *)(((char *)(v18)) + 4);
                    }
                    v17 = v17 + 8;
                } while (v16 != v17);
                break;
            case 1:
                v19 = (uint32_t)v10 << 3;
                v20 = 0;
                do {
                    v21 = ((char *)(v15)) + v20;
                    if (v11 <= *(uint32_u *)v21) {
                        *(uint32_u *)local_64 = *(uint32_u *)(((char *)(v21)) + 4);
                    }
                    v20 = v20 + 8;
                } while (v19 != v20);
                break;
            case 2:
                v22 = (uint32_t)v10 << 3;
                v23 = 0;
                do {
                    v24 = ((char *)(v15)) + v23;
                    if (v11 > *(uint32_u *)v24) {
                        *(uint32_u *)local_64 = *(uint32_u *)(((char *)(v24)) + 4);
                    }
                    v23 = v23 + 8;
                } while (v22 != v23);
                break;
            case 3:
                v25 = (uint32_t)v10 << 3;
                v26 = 0;
                do {
                    v27 = ((char *)(v15)) + v26;
                    if (v11 >= *(uint32_u *)v27) {
                        *(uint32_u *)local_64 = *(uint32_u *)(((char *)(v27)) + 4);
                    }
                    v26 = v26 + 8;
                } while (v25 != v26);
                break;
            default:
                __unreachable();
            }
        }
    }
    *(uint32_u *)local_50 = 9;
    *(uint16_u *)&local_50[4] = 0xff01;
    *(uint32_u *)local_58 = v5->f0x0_32;
    *(uint8_t *)&local_58[4] = v5->f0x4_8;
    *(uint8_t *)&local_58[5] = v5->f0x5_8;
    return sub_140592930(a2, a3, a4, ((struct s_140063cc0_0 *)(local_58)), ((uint64_t)(local_64)), 4, 11, ((uint64_t)(local_50)));
}
