#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d400.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d360.h"

int32_t class_146534190::vf4(struct s_143b9d400_1 *a2)
{
    uint32_t v1, v16;
    struct s_143b9d400_33 *v2;
    uint64_t v3, v4, v10, v12, v14, v15, v18;
    struct s_143b9d400_34 *v5;
    struct s_143b9d400_36 *v6;
    int16_t v7, v8, v9, v11;
    void *v13, *v17;

    v1 = a2->f0x28_32;
    v2 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        v4 = 0;
    } else {
        v5 = ((struct s_143b9d400_34 *)(*(ptr_u *)v3));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = ((struct s_14010e990_37 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
            if (v6 == NULL) {
                v4 = 0;
            } else {
                if (v6->f0x10_8 == 6) {
                    v7 = a2->f0x2c_16;
                    if (v7 != 0xfffe) {
                        v8 = (uint16_t)sub_1403dc2f0(v5, v7);
                        if (v8 != 0xffff && v8 < v6->f0x9a_16) {
                            v6 = ((struct s_14010e990_37 *)(*(ptr_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3))));
                            if (v6 != NULL) goto L_b19;
                        }
                        v4 = 0;
                        goto L_b10;
                    }
                }
            L_b19:
                v9 = a2->f0x2e_16;
                v4 = VCALL(v6, 9)(v6, v9 != 0xffff ? (uint32_t)v9 : 0);
            }
        }
    }
L_b10:
    v10 = v4 & v2->f0x10_64;
    if (v10 >= v2->f0x18_32) {
        v10 = 0;
    }
    v11 = this->f0x10_16;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v13 = (void *)this->f0x8_64;
        v14 = ((uint64_t)v11 << 2) - 4;
        v15 = v2->f0x20_64 + v10 * v2->f0x1c_32;
        v16 = *(uint32_u *)(v15 + 8);
        v17 = *(ptr_u *)(v15 + 16);
        v18 = 0;
        for (;;) {
            v12 = sub_1415a6af0(v16, v17, *(uint32_u *)(((char *)(v13)) + v18));
            if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
                return v12;
            }
            if (v14 != v18) {
                v18 = v18 + 4;
            } else {
                break;
            }
        }
    }
    return v12;
}
