#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4f360.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140ba31f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144ecb940.h"

uint64_t class_1465b8750::vf18(uint64_t a2, uint64_t a3)
{
    uint64_t rax;
    uint8_t v1, v3, v5, v6, v7, v12, v13;
    void *v2, *v9, *v11;
    uint32_t v4, v8, v14;
    uint64_t v10;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = this->f0x50_8;
    v2 = (void *)((rax & 0xffffffffffffff00) | v1);
    v3 = this->f0x52_8;
    v4 = ((uint64_t)this & 0xffffffffffffff00) | v3;
    if (v1 != 0) {
        this->f0x52_8 = v3 | 2;
    } else {
        v5 = v3 ^ 1;
        if ((((v3 & 0x10) == 0) & v5) != 0) {
            v2 = (void *)(((uint64_t)v4 & 0xffffffffffffff00) | v5);
        } else {
            v2 = (void *)this->sub_141a4f4b0(a2, a3);
            v4 = (__clobbered_rcx & 0xffffffffffffff00) | this->f0x52_8;
        }
        if (((uint8_t)v4 & 2) == 0) {
            return (uint64_t)v2;
        }
        v6 = (uint8_t)v4 & 0xfd;
        v7 = v6;
        this->f0x52_8 = v6;
        v8 = this->f0x10_32;
        v9 = (void *)this->f0x18_64;
        if (v8 == 0) {
            v10 = 0;
        } else {
            v2 = v9;
            v10 = 0;
            while (*(uint64_u *)v2 == 0) {
                v10 = v10 + 1;
                v2 = ((char *)(v2)) + 16;
                if (v8 == v10) {
                    return (uint64_t)v2;
                }
            }
        }
        if ((uint32_t)v10 == v8) {
            return (uint64_t)v2;
        }
        for (;;) {
            v11 = *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v10 << 4) + 8);
            if ((v7 & 1) != 0) {
                VCALL(v11, 7)(v11);
                VCALL(v11, 5)(v11);
                *(ptr_u *)local_78 = this;
                *(uint64_u *)&local_78[8] = a2;
                *(uint64_u *)&local_78[16] = a3;
                *(ptr_u *)local_60 = local_78;
                *(ptr_u *)&local_60[8] = (void *)sub_14422dc60;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_144ecb940(v11, 1, 1, ((struct s_140007b80_0 *)(local_60)));
            }
            v2 = (void *)VCALL(v11, 9)(v11);
            v12 = this->f0x52_8;
            v13 = (v12 & 0xfd) | (uint8_t)((uint8_t)(uint64_t)v2 != 0 ? 2 : (uint32_t)(v12 & 2));
            v7 = v13;
            this->f0x52_8 = v13;
            for (;;) {
                v14 = (uint32_t)v10 + 1;
                if (v14 >= v8) {
                    if (v14 == v8) {
                        return (uint64_t)v2;
                    }
                    v10 = v14;
                } else {
                    v2 = (void *)((uint64_t)v14 << 4);
                    if (*(uint64_u *)(((char *)(v9)) + (uint64_t)v2) != 0) break;
                    v10 = v14;
                }
            }
            v10 = v14;
        }
    }
    return (uint64_t)v2;
}

uint64_t class_1465b8750::sub_141a4f4b0(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v5;
    uint8_t v2, v3, v6;
    bool v4;
    uint8_t local_48[24];
    uint8_t local_30[32];

    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = this->f0x52_8;
        *(ptr_u *)local_48 = this;
        *(uint64_u *)&local_48[8] = a2;
        *(ptr_u *)local_30 = local_48;
        *(uint64_u *)&local_48[16] = a3;
        *(ptr_u *)&local_30[8] = (void *)sub_14422dd10;
        *(ptr_u *)&local_30[16] = (void *)sub_141b7b630;
        v3 = v2 & 0x10;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v4 = v3 == 0;
        ((void (*)(FD_ANYARGS))sub_144ecb940)(v1, v4, v4, local_30,   &v5);
        v6 = ((this->f0x52_8 & 0xef) | v3) ^ 0x10;
        this->f0x52_8 = v6;
        v1 = (v5 & 0xffffffffffffff00) | v6;
    }
    return v1;
}
