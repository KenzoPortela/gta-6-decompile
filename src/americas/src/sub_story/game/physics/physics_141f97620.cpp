#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f97620.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_14173ae30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"

void class_146209260::sub_141f97620(uint32_t a2)
{
    struct s_141f97620_32 *v1;
    uint32_t v2, v4, v6, v13, v17, v18, v24, v35, v37;
    uint64_t v3, v7, v8, v10, v11, v14, v19, v20, v22, v27, v28, v29, v31, v38;
    void *v5, *v9, *v16, *v25, *v30, *v33, *v36;
    uint16_t v12, v15, v21, v23, v26, v32, v34;

    v1 = (struct s_141f97620_32 *)this->f0x18_64;
    v2 = this->f0x74_32;
    if (v2 < a2) {
        v3 = a2;
        if (this->f0x70_32 >= a2) {
            v4 = v2;
            v5 = (void *)this->f0x78_64;
        } else {
            v5 = (void *)sub_144d9c140(16, v3 << 7);
            v6 = this->f0x74_32;
            if (v6 != 0) {
                memcpy(v5, ((void *)(this->f0x78_64)), (uint64_t)v6 << 7);
            }
            v7 = this->f0x78_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            this->f0x78_64 = (uint64_t)v5;
            this->f0x70_32 = a2;
            v4 = this->f0x74_32;
        }
        if (v4 != a2) {
            v8 = (v3 << 7) + (uint64_t)v5;
            v9 = ((char *)(v5)) + ((uint64_t)v4 << 7);
            do {
                *(uint128_t *)v9 = 0;
                *(uint64_u *)(((char *)(v9)) + 16) = 0;
                *(uint64_u *)(((char *)(v9)) + 24) = 0x3f80000000000000;
                *(uint128_t *)(((char *)(v9)) + 32) = 0;
                *(uint64_u *)(((char *)(v9)) + 48) = 0;
                *(uint64_u *)(((char *)(v9)) + 56) = 0x3f80000000000000;
                *(uint128_t *)(((char *)(v9)) + 64) = 0;
                *(uint64_u *)(((char *)(v9)) + 80) = 0;
                *(uint64_u *)(((char *)(v9)) + 88) = 0x3f80000000000000;
                *(uint128_t *)(((char *)(v9)) + 96) = 0;
                *(uint64_u *)(((char *)(v9)) + 112) = 0;
                *(uint64_u *)(((char *)(v9)) + 120) = 0x3f80000000000000;
                v9 = ((char *)(v9)) + 128;
            } while ((uint64_t)v9 != v8);
        }
    }
    this->f0x74_32 = a2;
    v10 = v1->f0x20_64 + ((uint32_t)((uint64_t)(uint16_t)(this->f0x24_16 - this->f0x2e_16) * 3) << 4) + 6;
    v11 = v1->f0x30_64 + (uint64_t)*(uint16_u *)v10 * 22;
    v12 = *(uint16_u *)(((uint8_t)*(uint16_u *)v11 & 8) == 0 ? v10 : v11 + 20);
    this->f0x26_16 = v12;
    v13 = this->f0x54_32;
    if (v13 != this->f0x50_32) {
        v14 = v13;
        v15 = v12;
        v16 = (void *)this->f0x58_64;
    } else {
        v17 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v16 = (void *)sub_144d9c140(2, (uint64_t)v17 << 1);
        v18 = this->f0x54_32;
        if (v18 != 0) {
            memcpy(v16, ((void *)(this->f0x58_64)), (uint64_t)v18 << 1);
        }
        v19 = this->f0x58_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        this->f0x58_64 = (uint64_t)v16;
        this->f0x50_32 = v17;
        v14 = this->f0x54_32;
        v15 = this->f0x26_16;
    }
    this->f0x54_32 = v14 + 1;
    *(uint16_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v14 << 1)) = v15;
    v20 = this->f0x26_16;
    v21 = v1->f0x38_16;
    v22 = v20 + 1;
    if ((uint32_t)v22 < v21) {
        v23 = v21;
        do {
            v24 = this->f0x54_32;
            if (v24 == 0) goto continue_b18;
            v25 = (void *)this->f0x58_64;
            v26 = *(uint16_u *)(v1->f0x30_64 + v22 * 22 + 14);
            v27 = (uint64_t)v24 << 1;
            v28 = 0;
            do {
                if (v26 != *(uint16_u *)(((char *)(v25)) + v28)) goto continue_141f977c3;
                if (v24 != this->f0x50_32) {
                    v29 = v24;
                } else {
                    sub_1452febe0(((struct s_140054850_0 *)(((char *)((void *)this)) + 80)), (v24 == 1 ? v24 : v24 >> 1) + v24);
                    v29 = this->f0x54_32;
                    v25 = (void *)this->f0x58_64;
                }
                this->f0x54_32 = (uint32_t)v29 + 1;
                *(uint16_u *)(((char *)(v25)) + (v29 << 1)) = v22;
                v23 = v1->f0x38_16;
                break;
            continue_141f977c3:
                v28 = v28 + 2;
            } while (v27 != v28);
        continue_b18:
            v22 = v22 + 1;
        } while (v22 < v23);
        v20 = this->f0x26_16;
    }
    v30 = (void *)v1->f0x30_64;
    v31 = (uint64_t)*(uint16_u *)(this->f0x58_64 + ((uint64_t)(this->f0x54_32 - 1) << 1)) * 22;
    v32 = *(uint16_u *)(((char *)(v30)) + (uint64_t)(uint16_t)v20 * 22 + 6);
    this->f0x28_16 = v32;
    v33 = ((char *)(v30)) + v31;
    v34 = *(uint16_u *)(((char *)(v33)) + 4) + *(uint16_u *)(((char *)(v33)) + 6);
    this->f0x2a_16 = v34;
    v35 = v34 - (uint32_t)v32;
    if (this->f0x64_32 >= v35) {
        this->f0x64_32 = v35;
        return;
    }
    if (this->f0x60_32 >= v35) {
        this->f0x64_32 = v35;
        return;
    }
    v36 = (void *)sub_144d9c140(16, (uint64_t)v35 << 4);
    v37 = this->f0x64_32;
    if (v37 != 0) {
        memcpy(v36, ((void *)(this->f0x68_64)), (uint64_t)v37 << 4);
    }
    v38 = this->f0x68_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    this->f0x68_64 = (uint64_t)v36;
    this->f0x60_32 = v35;
    this->f0x64_32 = v35;
    return;
}
