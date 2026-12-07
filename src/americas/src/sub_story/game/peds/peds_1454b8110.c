#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454b8110.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b4370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"

int32_t sub_1454b8110(struct s_1454b8110_0 *a1, struct s_140cfb690_1 *a2)
{
    uint64_t v1, v2, v3, v11, v12;
    struct s_140cfb670_0 *v4;
    uint8_t v5, v6;
    uint32_t v7, v8, v10;
    void *v9, *v13;

    if (a1->f0x8c_32 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = a1->f0x238_64 + v1;
            if (a1->f0x228_8 == *(uint8_t *)v3) goto continue_b3;
            v4 = *(ptr_u *)(a1->f0x90_64 + (v1 << 3));
            if ((uint8_t)sub_140cfb690(a1, a2) == 0) {
                v5 = a1->f0x228_8;
                if ((uint8_t)sub_140cfb670(v4, v5) == 0) goto continue_b3;
                sub_140cfb6f0(a2, v4, v5);
                sub_140cfb740(v4, a1->f0x228_8);
                sub_144e9e0a0((v1 << 2) + a1->f0x248_64, (void *)v4 + 784);
                v6 = *(uint8_t *)v3;
                v7 = a1->f0x254_32;
                if (v7 == a1->f0x250_32) {
                    v8 = (v7 > 1 ? v7 >> 1 : 1) + v7;
                    v9 = (void *)sub_144d9c140(8, (uint64_t)v8 << 4);
                    v10 = a1->f0x254_32;
                    if (v10 != 0) {
                        memcpy(v9, a1->f0x258_64, (uint64_t)v10 << 4);
                    }
                    v11 = a1->f0x258_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    a1->f0x258_64 = (uint64_t)v9;
                    a1->f0x250_32 = v8;
                    v12 = a1->f0x254_32;
                    v2 = v8;
                } else {
                    v12 = v7;
                    v9 = (void *)a1->f0x258_64;
                }
                a1->f0x254_32 = v12 + 1;
                v13 = v9 + ((uint64_t)(uint32_t)v12 << 4);
                *(ptr_u *)v13 = v4;
                *(uint8_t *)(v13 + 8) = v6;
                *(uint8_t *)v3 = a1->f0x228_8;
                v2 = (v2 & 0xffffffffffffff00) | 1;
            }
        continue_b3:
            v1 = v1 + 1;
            if (v1 >= a1->f0x8c_32) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
