#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a31da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/animation/animation_140301bc0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/animation/animation_141024b60.h"
#include "americas/src/sub_story/game/network/network_141479a50.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"

uint64_t class_14662b050::vf2()
{
    struct s_140a31da0_34 *v1;
    uint32_t v2, v4, v13, v14, v17, v18;
    struct s_140a31da0_36 *v3;
    void *v5;
    struct s_1452b3070_0 *v6;
    struct s_140a31da0_32 *v7;
    uint64_t v8, v9, v16;
    uint8_t v10;
    bool v11;
    struct s_1409519a0_0 *v12;
    struct s_140a31da0_38 *v15;
    float v19;
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    v1 = ((struct s_140a31da0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v3 = (struct s_140a31da0_36 *)sub_140a31fe0(v2);
    if (v3 == NULL || (v3->f0x10_8 & 2) == 0) {
        if (v1->f0x14_8 == 1) {
            v4 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
            v5 = (void *)sub_144e9dbe0(v4);
            if (v5 == NULL) goto L_b4;
            if ((uint8_t)sub_14006bd00(v5, 0xc6a2c4f2) == 0) goto L_b4;
        }
        if (__builtin_expect(!!((uint8_t)sub_140a32050(this) != 0), 0)) {
            if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104))) == 0), 0)) {
                if (v1->f0x18_f32 > (float)(int64_t)(uint64_t)this->f0x70_32 * 0.001f) {
                    v6 = (struct s_1452b3070_0 *)sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
                    *(uint32_u *)&local_3c8[752] = 2000;
                    v7 = (struct s_140a31da0_32 *)this->f0x40_64;
                    if ((v7->f0x680_8 & 8) == 0) {
                        v8 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                    } else {
                        v8 = sub_1453f62a0(v7->f0x120_8);
                    }
                    *(uint8_t *)&local_4e[22] = v8;
                    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
                    v9 = sub_140301c00(((struct class_1463e5de0 *)(*(uint64_u *)(sub_140007d70(v7) + 32))));
                    if (__builtin_expect(!!((uint32_t)v9 == -1), 0)) {
                        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x80;
                    } else {
                        *(uint32_u *)&local_3c8[768] = (uint32_t)sub_141024b60((uint32_t)v9);
                    }
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v1->f0xc_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 104)), local_3c8, 1);
                    sub_144de1380(local_4e);
                }
            }
            v10 = (uint8_t)sub_141479a80(((struct class_1465fb480 *)(this->f0x40_64)));
            v11 = v10 == 0;
            if (!v11 && this->f0x78_8 == 0) {
                this->f0x74_32 = *(uint32_u *)&g_14abbef40;
            }
            this->f0x78_8 = v10;
            v12 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104)));
            if (__builtin_expect(!!(v11 || v12 == NULL), 0)) {
                return (uint64_t)v12;
            }
            v13 = *(uint32_u *)&g_14abbef40;
            v14 = this->f0x74_32;
            v15 = (struct s_140a31da0_38 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104)));
            v16 = sub_14083c1e0(v15->f0x58_32, v15->f0x7f_8);
            v17 = this->f0x70_32;
            v18 = v17 > (uint32_t)v16 ? v17 : (uint32_t)v16;
            this->f0x70_32 = v18;
            v19 = v1->f0x18_f32;
            if (!((float)(int64_t)(uint64_t)v18 * 0.001f > v19)) {
                return v18;
            }
            if (!((float)(int64_t)(uint64_t)(v13 - v14) * 0.001f > v19)) {
                return v18;
            }
            v12 = (struct s_1409519a0_0 *)sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104))))), 1, 0x7585d45d);
            return (uint64_t)v12;
        }
    }
L_b4:
    *(uint64_u *)local_3c8 = this->f0x68_64;
    v12 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3c8)));
    if (v12 != NULL) {
        v12 = (struct s_1409519a0_0 *)sub_1409519a0(v12, 1, 0x7585d45d);
    }
    this->f0x70_32 = 0;
    return (uint64_t)v12;
}

void *sub_140a31fe0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf420 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int8_t sub_140a32050(struct class_14662b050 *a1)
{
    uint32_t v1, v4, v5, v12, v13;
    struct s_140a32050_33 *v2;
    void *v3, *v6;
    uint64_t v7, v8;
    struct s_140a32050_35 *v9;
    struct s_140a32050_36 *v10;
    uint8_t v11;
    float v14;
    uint8_t local_108[104];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140a32050_33 *)sub_144f1bf10(v1);
    if (v2 == NULL) {
        return 0;
    }
    *(uint32_u *)&local_108[44] = 0;
    v3 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v3)) + 21) == 0), 0)) {
        *(v256_u *)&local_108[48] = *(v256_t *)&g_14617dc00;
        *(uint64_u *)&local_108[80] = 0xb0000000a;
        *(uint64_u *)&local_108[88] = 0x1100000010;
        *(uint64_u *)&local_108[96] = 0x1300000012;
        v4 = 15;
    } else {
        v4 = 1;
    }
    if (*(uint8_t *)(((char *)(v3)) + 22) == 1) {
        *(uint32_u *)(local_108 + ((uint64_t)v4 << 2) + 44) = 5;
        v4 = v4 + 1;
    }
    v5 = v2->f0x24_32;
    v6 = (void *)v2->f0x30_64;
    v7 = v4 << 2;
    v8 = 0;
    do {
        v9 = (struct s_140a32050_35 *)sub_1451f88f0(v5, v6, *(uint32_u *)(local_108 + v8 + 44));
        if (v9 == NULL) goto continue_b11;
        v10 = (struct s_140a32050_36 *)v9->f0x8_64;
        v11 = v10->f0x18_8;
        if ((v11 & 1) != 0) goto continue_b11;
        v12 = v9->f0x58_32;
        if ((v12 & 0x40000) != 0) goto continue_b11;
        if ((v11 & 2) == 0 || (v11 & 4) != 0) {
        } else {
            v13 = v12 & 0x400000;
            if (v13 == 0) goto continue_b11;
        }
        v14 = v10->f0x8_f32;
        if (0.0f > v14) goto continue_b11;
        if (!(0.01f > f32_min_x86(1.0f, v14))) {
            return 1;
        }
    continue_b11:
        v8 = v8 + 4;
    } while (v7 != v8);
    return 0;
}
