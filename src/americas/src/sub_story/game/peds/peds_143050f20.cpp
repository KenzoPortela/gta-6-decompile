#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143050f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_1409edf70.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/camera/camera_141a41f10.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_143050c00.h"
#include "americas/src/sub_story/game/camera/camera_14305e0e0.h"
#include "americas/src/sub_story/game/peds/peds_143c7f120.h"
#include "americas/src/sub_story/game/peds/peds_143c7f350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bce0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"
#include "americas/src/sub_story/game/audio/audio_145cb0300.h"

int32_t class_1463bf160::vf27(uint32_t a2, uint64_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 > 7) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if ((uint32_t)a3 == 1) {
                sub_143051460(this);
                return 0;
            }
            break;
        case 1:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_143051800(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14305e0e0(this);
            return 0;
        case 2:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1430516b0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1430515d0(this);
            return 0;
        case 3:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_143051800(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143051730(this);
            return 0;
        case 4:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_143051890(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143051830(this);
            return 0;
        case 5:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_143051960(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143051900(this);
            return 0;
        case 6:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                sub_143051a70(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return ((int32_t (*)(FD_ANYARGS))sub_143051a10)(this, __noarg, a3, g_146754d0c);
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1430519b0(this);
            return 0;
        case 7:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1463bf160::vf28()
{
    uint32_t v1, v3, v4, v5, v8, v9;
    struct s_143051080_32 *v2;
    void *v6;
    struct s_143051080_33 *v7;
    struct s_143051080_34 *v10;

    v1 = this->f0x170_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 != 0) {
        return 1;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 1;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 156)) != 0) {
        return 1;
    }
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)this)) + 536)), 0x77fab0c5, 7, ((uint64_t)v5 & 0xffffffffffffff00) | 1, 0xffff);
    sub_140129050(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 384)));
    v7 = (struct s_143051080_33 *)this->f0x10_64;
    v8 = v7->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v8) != 0) {
        if ((uint8_t)sub_140b956e0(this->f0x118_64, this->f0x120_64) == 0) {
            if ((uint8_t)sub_14527f5c0(v7, 0, 0, 1) == 0) goto L_b9;
        }
        sub_14020cc30(((void *)(sub_144da10f0(v8))), 2);
    }
L_b9:
    if ((this->f0x228_8 & 2) == 0) {
        v9 = 0;
    } else {
        v10 = (struct s_143051080_34 *)sub_144eda820(*(uint32_u *)(this->f0x10_64 + 156));
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v10->f0x15_8 = v10->f0x15_8 | 4;
            v9 = 0;
        }
    }
    return v9;
}

void class_1463bf160::vf31()
{
    if (this->f0x1e0_64 != 0) {
        sub_143c7f120(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 384)), -2.0f);
    }
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 536))); return;
}

uint64_t class_1463bf160::vf87()
{
    struct s_1430511f0_33 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3, v11;
    struct s_1430511f0_34 *v4;
    int32_t v8, v12;
    struct s_1430511f0_35 *v10;
    void *v13, *v15;
    struct s_1450cb0e0_0 *v14;

    v1 = (struct s_1430511f0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = this->f0x170_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v1;
    }
    v7 = this->f0xd0_32;
    v8 = v1->f0x3d4_32;
    v9 = ((uint32_t)((int32_t)(v7 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v7 << 18) >> 17) & 0xfffff000) | ((int32_t)(v7 << 21) >> 5));
    if (v8 >= 1) {
        v10 = ((struct s_1413daa20_34 *)(((char *)((void *)v1)) + 984));
        v11 = (uint32_t)v8;
        do {
            if ((v10->f0x0_32 ^ v9) > 255) goto continue_1430512cd;
            v12 = v10->f0x4_32;
            if (((uint32_t)v12 & 0x7fffffff) != 0x396a041d) goto continue_1430512cd;
            if (v12 >= 0) {
                if (v10->f0x8_64 != v3) {
                    v13 = ((char *)((void *)v10)) + 8;
                    *(uint64_u *)v13 = v3;
                    return (uint64_t)v1;
                }
                return (uint64_t)v1;
            }
            v14 = (struct s_1450cb0e0_0 *)v10->f0x8_64;
            if (v14 == NULL) {
                v1 = (struct s_1430511f0_33 *)0x396a041d;
            } else {
                sub_1450cb0e0(v14, ((char *)((void *)v10)) + 8);
                v1 = (struct s_1430511f0_33 *)(uint64_t)(v10->f0x4_32 & 0x7fffffff);
            }
            v10->f0x8_64 = 0;
            v10->f0x4_32 = (uint32_t)(uint64_t)v1;
            v13 = ((char *)((void *)v10)) + 8;
            *(uint64_u *)v13 = v3;
            return (uint64_t)v1;
        continue_1430512cd:
            v10 = ((struct s_1413daa20_34 *)(((char *)((void *)v10)) + 16));
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    if ((uint32_t)v8 != v1->f0x3d0_32) {
        v1->f0x3d4_32 = v8 + 1;
        v15 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v8 << 4);
        *(uint32_u *)(((char *)(v15)) + 984) = v9 | 0xff;
        *(uint32_u *)(((char *)(v15)) + 988) = 0x396a041d;
        v13 = ((char *)(v15)) + 992;
        if (*(uint64_u *)v13 != v3) {
            *(uint64_u *)v13 = v3;
        }
    }
    return (uint64_t)v1;
}

int32_t class_1463bf160::vf118(uint32_t a2, uint64_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 > 7) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if ((uint32_t)a3 != 1) goto L_1430513d3;
            sub_143051460(this);
            return 0;
        case 1:
            return 1;
        case 2:
            if ((uint32_t)a3 == 0) {
                sub_1430515d0(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_1430516b0(this);
                return 0;
            }
            break;
        case 3:
            if ((uint32_t)a3 == 0) {
                sub_143051730(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_143051800(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            break;
        case 4:
            if ((uint32_t)a3 == 0) {
                sub_143051830(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_143051890(this);
                return 0;
            }
            break;
        case 5:
            if ((uint32_t)a3 == 0) {
                sub_143051900(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_143051960(this);
                return 0;
            }
            break;
        case 6:
            if ((uint32_t)a3 == 0) {
                sub_1430519b0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                return ((int32_t (*)(FD_ANYARGS))sub_143051a10)(this, __noarg, a3, g_146754d2c);
            }
            if ((uint32_t)a3 != 2) {
                return 0;
            }
            sub_143051a70(this);
            return 0;
        case 7:
            if ((uint32_t)a3 != 1) goto L_1430513d3;
            return 1;
        default:
            __unreachable();
        }
        if ((uint32_t)a3 != 2) {
            return 0;
        }
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
L_1430513d3:
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_143051460(struct class_1463bf160 *a1)
{
    struct s_143051460_32 *v1;
    struct s_143051460_33 *v2;
    struct s_143051460_34 *v3;
    struct s_1452dfd90_0 *v4;
    uint32_t v5;
    uint64_t v6, v7;
    struct s_143051460_35 *v8;
    uint8_t local_30[16];

    v1 = (struct s_143051460_32 *)a1->f0x10_64;
    v2 = (struct s_143051460_33 *)sub_144da10f0(v1->f0x9c_32);
    v3 = (struct s_143051460_34 *)sub_1400febc0(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)), 16, 1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (v3->f0x1d8_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v4 = (struct s_1452dfd90_0 *)v3->f0x1d8_64;
            if (v4 != NULL) {
                sub_1452dfd90(v4, ((char *)((void *)v3)) + 472);
            }
            v3->f0x1d8_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    if ((a1->f0x17c_8 & 2) == 0) {
        v5 = v1->f0x9c_32;
        v6 = ((uint64_t)(sub_1451cada0(v5)));
        if (v6 != 0) {
            if ((uint8_t)sub_1412c6ec0(v5, 0) != 0) {
                *(uint32_u *)local_30 = 0x1000000;
                *(uint16_u *)&local_30[4] = 0;
                *(uint64_u *)&local_30[8] = 0x100000002;
                sub_140407090(((struct s_140407090_0 *)(v6 + 5136)), 1, 1, ((struct s_140407090_3 *)(local_30)));
                v7 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7); return;
            }
        }
    }
    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x218_64))) == 0) {
        return;
    }
    v8 = (struct s_143051460_35 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v8 != NULL && (v8->f0x11_8 & 8) != 0), 0)) {
        if (v8->f0x8e8_64 != 0) {
            v7 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7); return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144fc0700(v1) != 0), 0)) {
        v7 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7); return;
    }
    v7 = 5 - (uint32_t)((a1->f0x17c_8 & 2) == 0);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7); return;
}

void sub_1430515d0(struct class_1463bf160 *a1)
{
    struct s_1430515d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint8_t local_3c8[652];

    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    if (*(uint32_u *)&local_3c8[648] != 65) {
        *(uint32_u *)&local_3c8[648] = 65;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v10))->ctor(((struct s_141416500_1 *)(local_3c8)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1430516b0(struct class_1463bf160 *a1)
{
    struct s_1430516b0_32 *v1;
    struct s_1430516b0_33 *v2;
    uint64_t v3;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x218_64))) == 0) {
        return;
    }
    v1 = (struct s_1430516b0_32 *)a1->f0x10_64;
    v2 = (struct s_1430516b0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0x11_8 & 8) != 0) {
        if (v2->f0x8e8_64 != 0) {
            v3 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    }
    v3 = 4 - (uint32_t)(uint8_t)sub_144fc0700(v1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_143051730(struct class_1463bf160 *a1)
{
    struct s_143051730_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint64_t local_18;

    if (__builtin_expect(!!((uint32_t)sub_14522cfb0(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_18, 1) == 0), 1)) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463bf710 *)((struct class_1463bf710 *)v10))->ctor(((struct class_1462e6510 *)(local_18)), 0x10040, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143051800(struct class_1463fa7c0 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    return;
}

void sub_143051830(struct class_1463bf160 *a1)
{
    uint32_t v1, v2;
    uint32_t local_4;

    v1 = *(uint32_u *)&g_147f04430;
    v2 = *(uint32_u *)&g_147f0442c;
    local_4 = 0x782903d5;
    sub_143c7f350(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 384)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_1463bf130)), &local_4, v2, v1, 0, 0x540bb62, 1);
    return;
}

void sub_143051890(struct class_1463bf160 *a1)
{
    uint64_t v1;

    if (f32_max_x86(as_f32((uint32_t)sub_1401880c0(((struct class_14633aab0 *)(a1->f0x1d0_64)), 0xc152e4fc, 0)), 0.0f) >= 1.0f) {
        v1 = 5;
    } else {
        if ((uint8_t)sub_143051f50(a1->f0xd8_32, a1->f0x170_32) == 0) {
            return;
        }
        v1 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_143051900(struct class_1463bf160 *a1)
{
    sub_143c7f350(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 384)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_1463bf130)), ((void *)(&g_1463bf590)), *(uint32_u *)&g_147f04434, *(uint32_u *)&g_147f04438, 32, 0x540bb62, 1);
    return;
}

void sub_143051960(struct class_1463bf160 *a1)
{
    if ((uint8_t)sub_143051cf0(a1) == 0) {
        if ((uint8_t)sub_143051f50(a1->f0xd8_32, a1->f0x170_32) == 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7); return;
}

void sub_1430519b0(struct class_1463bf160 *a1)
{
    uint64_t v1, v2;
    uint8_t local_18;

    v1 = ((uint64_t)(sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != 0) {
        v2 = ((uint64_t)(sub_143051c20(a1)));
        if (v2 != 0) {
            local_18 = 0;
            sub_141a41f10(((struct s_140407090_0 *)(v1 + 5136)), ((struct s_1401eb240_34 *)(v2 + 32)), 0, 1);
        }
    }
    a1->f0x228_8 = a1->f0x228_8 & 0xfe;
    return;
}

int32_t sub_143051a10(struct class_1463bf160 *a1, uint64_t a2, uint64_t a3)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
        return 0;
    }
    if ((a1->f0xca_8 & 1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_143051ad0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x228_8, a3) == 0), 1)) {
            return 0;
        }
        if ((a1->f0x228_8 & 2) != 0) {
            return 0;
        }
        return 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
    return 0;
}

void sub_143051a70(struct class_1463bf160 *a1)
{
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 560)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680))); return;
}

int32_t sub_143051ad0(struct s_143051ad0_0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t rdi;
    struct s_143051ad0_32 *v1;
    struct s_14089e730_0 *v2;
    uint32_t v3;
    struct s_143051ad0_33 *v4;
    uint64_t v5, v6;
    void *v7;
    uint64_t local_28;
    uint64_t local_20;

    if ((a2 & 0x40) != 0) {
        return 0;
    }
    v1 = (struct s_143051ad0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14089e730_0 *)v1->f0x10a8_64;
        if (v2 != NULL) {
            v3 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14089e730(v2, 1, (a3 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
                return v3;
            }
            if ((uint8_t)sub_14089f280(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                return v3;
            }
        }
    }
    v4 = (struct s_143051ad0_33 *)sub_1450718b0(a1, 1);
    if (v4 == NULL) {
        return 0;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_20, v4->f0x2f24_16, v4->f0x2f26_8);
    if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(local_20))) != 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_28, v4->f0x2f34_16, v4->f0x2f36_8);
    v5 = sub_1407ccb90(((struct s_140250010_38 *)(local_28)));
    v3 = ((uint64_t)&local_28 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        return v3;
    }
    v6 = ((uint64_t)(sub_144f3a1d0(a1->f0x9c_32)));
    if (v6 != 0) {
        v7 = (void *)(v6 + 5136);
        if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v7)), 0, 0) != 0) {
            return v3;
        }
        return sub_140bc1d20(((struct s_140407090_0 *)(v7)), 1, 0);
    }
    return 0;
}

void *sub_143051c20(struct class_1463bf160 *a1)
{
    uint64_t v1, v2;
    uint8_t local_58[36];
    uint8_t local_34[36];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(v256_u *)&local_34[4] = v256(0, 0, 0, 0);
    }
    *(uint32_u *)local_34 = 16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint128_u *)&local_58[20] = 0;
        *(uint128_u *)&local_58[8] = 0;
    }
    *(uint64_u *)local_58 = 0x20000000400;
    return (void *)sub_145cb0300(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140577b10_1 *)(local_34)), ((struct s_140577b10_1 *)(local_58)));
}

int32_t sub_143051cf0(struct class_1463bf160 *a1)
{
    struct s_1450718c0_0 *v1;
    struct s_143051cf0_32 *v2;
    uint128_t v3, v4, v6, v7, v11, v12;
    float v5;
    uint32_t v8, v10;
    struct s_143051cf0_33 *v9;
    bool v13, v14;
    uint64_t v15;
    struct class_1463bf160 *v16;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1450718c0_0 *)a1->f0x10_64;
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_78 = *(uint128_t *)(v2->f0x0_64 + (a1->f0x170_32 & 0x1ffff) * v2->f0x8_32 + 112);
    sub_144dc3790(&local_78, &local_58);
    v3 = v_fsub32x4(local_58, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = *(float_u *)&g_147f04428;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = (uint128_t)as_u32(v5 * v5);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v8 = ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
        v9 = (struct s_143051cf0_33 *)sub_1450718b0(v1, 1);
        if (v9 != NULL) {
            if ((uint8_t)sub_142232c90(v9) != 0) {
                return v8;
            }
            sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, &local_80, v9->f0x2b58_16, v9->f0x2b5a_8);
            v10 = *(uint32_u *)&g_14a9b3f50;
            v11 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_80))))), v10);
            sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, &local_88, v9->f0x2b54_16, v9->f0x2b56_8);
            v12 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_88))))), v10);
            v13 = f32_unordered(as_f32((uint32_t)v11), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v11), 0.0f) || v13) {
                return v8;
            }
            v14 = f32_unordered(as_f32((uint32_t)v12), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v12), 0.0f) || v14) {
                return v8;
            }
            sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, &local_80, v9->f0x2f24_16, v9->f0x2f26_8);
            if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(local_80))) != 0) {
                return v8;
            }
            sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, &local_88, v9->f0x2f34_16, v9->f0x2f36_8);
            if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(local_88))) != 0) {
                return v8;
            }
        }
        v15 = sub_143051fd0(a1);
    } else {
        if ((a1->f0x228_8 & 2) != 0) {
            return 0;
        }
        v16 = a1;
        for (;;) {
            v16 = (struct class_1463bf160 *)v16->f0x18_64;
            if (v16 == NULL) break;
            if ((v16->f0xd0_32 & 0x7ff) == 16) {
                return 0;
            }
        }
        v15 = sub_143051fd0(a1);
        v8 = ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)v15 != 0) {
        return v8;
    }
    return 0;
}

int32_t sub_143051f50(float a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_143051f50_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (void *)(sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (a2 & 0x1ffff) * v1->f0x8_32 + 156)) + 288);
    v3 = sub_144e92640(((struct s_1404e0980_0 *)(v2)), 398);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint32_t)v3 == -1), 1)) {
        if (a1 > *(float_u *)&g_147f0443c) {
            if (__builtin_expect(!!((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v2)), 352) == -1), 1)) {
                return v4;
            }
        }
        v4 = 0;
    }
    return v4;
}

int32_t sub_143051fd0(struct class_1463bf160 *a1)
{
    uint64_t r13;
    struct s_143051fd0_32 *v1;
    uint32_t v2, v9, v12, v13, v16, v30, v32, v33, v42, v44;
    uint64_t v3, v11, v29, v36, v45;
    struct s_143051fd0_33 *v4;
    struct s_143051fd0_34 *v5;
    int8_t v6, v10, v15, v19, v27;
    struct s_143051fd0_35 *v7, *v14, *v21;
    struct s_14089e730_0 *v8;
    void *v17, *v20, *v22, *v23, *v24, *v40;
    struct s_143051fd0_36 *v18;
    struct s_143051fd0_38 *v25;
    struct s_143051fd0_39 *v26;
    struct s_143051fd0_40 *v28, *v41;
    struct s_143051fd0_41 *v31;
    struct s_143051fd0_42 *v34;
    struct s_143051fd0_43 *v35, *v37;
    struct s_143051fd0_44 *v38;
    struct s_143051fd0_45 *v39;
    struct s_143051fd0_46 *v43;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[48];

    v1 = (struct s_143051fd0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_1451cada0(v2)));
    v4 = (struct s_143051fd0_33 *)sub_1450e1520(v2);
    v5 = (struct s_143051fd0_34 *)sub_144da6540(v2);
    local_80 = (uint64_t)v1;
    if (!(v5 == NULL)) {
        v8 = (struct s_14089e730_0 *)v5->f0x10a8_64;
        v6 = 1;
        v7 = (struct s_143051fd0_35 *)sub_1450718b0(v1, 1);
        if (v8 != NULL) {
            v9 = (r13 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14089e730(v8, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
                v10 = (uint8_t)sub_14089f280(v8, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                v11 = v9;
                goto L_b12;
            }
            v6 = 0;
        }
    } else {
        v6 = 1;
        v7 = (struct s_143051fd0_35 *)sub_1450718b0(v1, 1);
        v8 = NULL;
    }
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v12 = 0;
        v11 = 0;
    } else {
        sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, local_70, v7->f0x2b20_16, v7->f0x2b22_8);
        v13 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_70))))), 0, 0.5f, v13) == 0) {
            v12 = 0;
            v11 = 0;
        } else {
            sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_78, v7->f0x2b20_16, v7->f0x2b22_8);
            v14 = (struct s_143051fd0_35 *)sub_14501bce0(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_78))))), 0, 0.5f, v13);
            v12 = ((uint64_t)(uint32_t)(uint64_t)v14 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v14 ^ 1);
            v11 = v12;
        }
    }
    if (v6 != 0) {
        v10 = 0;
    } else {
        v10 = (uint8_t)sub_14089f280(v8, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        v11 = v12;
    }
L_b12:
    v15 = (uint8_t)v11 | v10;
    v16 = (v11 & 0xffffffffffffff00) | v15;
    if (v15 == 1) {
        if (((v4 == NULL) | (v3 == 0)) == 0) {
            v17 = (void *)(v3 + 5136);
            local_88 = (uint64_t)v4 + 16;
            v18 = (struct s_143051fd0_36 *)sub_142563470(((struct s_140212470_32 *)(v17)), 0);
            if (v18 == NULL || (*(uint8_t *)(v18->f0x10_64 + 840) & 0x10) == 0) {
                v19 = 0;
            } else {
                *(uint64_u *)local_70 = 0x300000002;
                *(uint32_u *)&local_70[8] = 0;
                *(uint8_t *)&local_70[12] = 0;
                *(uint16_u *)&local_70[13] = 257;
                *(uint32_u *)&local_70[15] = 0;
                *(uint16_u *)&local_70[19] = 0;
                *(uint128_u *)&local_70[24] = 0;
                *(uint64_u *)&local_70[40] = 0;
                v20 = (void *)sub_140fba6c0(v17, 0);
                sub_140532b80(((void *)(local_88)), v20, 0, ((struct s_140532b80_3 *)(local_70)));
                v19 = 1;
            }
            v21 = (struct s_143051fd0_35 *)sub_142563470(((struct s_140212470_32 *)(v17)), 1);
            if (v21 != NULL) {
                if ((*(uint8_t *)(v21->f0x10_64 + 840) & 0x10) != 0) {
                    *(uint64_u *)local_70 = 0x300000002;
                    *(uint8_t *)&local_70[12] = 0;
                    *(uint32_u *)&local_70[8] = 0;
                    *(uint16_u *)&local_70[13] = 257;
                    *(uint32_u *)&local_70[15] = 0;
                    *(uint16_u *)&local_70[19] = 0;
                    *(uint128_u *)&local_70[24] = 0;
                    *(uint64_u *)&local_70[40] = 0;
                    v22 = (void *)sub_140fba6c0(v17, 1);
                    sub_140532b80(((void *)(local_88)), v22, ((void *)(1)), ((struct s_140532b80_3 *)(local_70)));
                    goto L_b23;
                }
            }
            if (v19 == 0 && (a1->f0x17c_8 & 1) != 0) {
                v23 = (void *)local_88;
                *(uint64_u *)local_70 = 0x300000002;
                *(uint8_t *)&local_70[12] = 0;
                *(uint32_u *)&local_70[8] = 0;
                *(uint16_u *)&local_70[13] = 257;
                *(uint32_u *)&local_70[15] = 0;
                *(uint16_u *)&local_70[19] = 0;
                *(uint128_u *)&local_70[24] = 0;
                *(uint64_u *)&local_70[40] = 0;
                sub_141463af0(v23, 1, ((struct s_1405332f0_3 *)(local_70)));
            }
        }
    }
L_b23:
    if (((v4 == NULL) | (v3 == 0)) != 0) {
        return v16;
    }
    v24 = (void *)(v3 + 5136);
    if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v24)), 0, 0) == 0) {
        if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v24)), 1, 0) == 0) {
            return v16;
        }
    }
    v25 = (struct s_143051fd0_38 *)local_80;
    v26 = (struct s_143051fd0_39 *)sub_1450ab0d0(v25->f0x9c_32);
    v16 = (v11 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_14527f5c0(v25, 0, 0, 1) == 0) {
        v27 = 1;
    } else {
        v28 = (struct s_143051fd0_40 *)v4->f0x88_64;
        v29 = sub_145315c50(((struct s_141147100_35 *)(v28)));
        v27 = 1;
        if (((v28 != NULL) & (uint8_t)v29) == 1) {
            v30 = v28->f0x18_32;
            if (v30 != 0x1ffff) {
                v31 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                v32 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)(v30 & 0x1ffff) << 2));
                v33 = ~v32 & v31->f0x30_32;
                v27 = 1;
                if (v33 == 0) {
                    if ((v32 & 0x7fe0000) == (v30 & 0xfffe0000)) {
                        v27 = v31->f0x0_64 == 0;
                    }
                }
            }
        }
    }
    if (v26 == NULL || v27 == 0) {
        return v16;
    }
    if ((uint8_t)sub_140bc1b80(((struct s_140407090_0 *)(v24))) == 0) {
        return v16;
    }
    v35 = (struct s_143051fd0_43 *)v4->f0x90_64;
    v34 = (struct s_143051fd0_42 *)v26->f0x10_64;
    v36 = ((uint64_t)(sub_140c59a70(v34->f0x60_32, ((void *)(v34->f0x68_64)), ((struct s_1401eb240_34 *)(v35 != NULL ? (uint64_t)v35 : (uint64_t)&g_14abb6900)))));
    v37 = (struct s_143051fd0_43 *)v4->f0x90_64;
    if (v37 == NULL) {
        return v16;
    }
    v38 = (struct s_143051fd0_44 *)v37->f0x20_64;
    if (v38 == NULL || v36 == 0) {
        return v16;
    }
    v39 = (struct s_143051fd0_45 *)v38->f0x28_64;
    if (v39 == NULL) {
        return v16;
    }
    if ((uint8_t)sub_140299090(v26) == 0) {
        return v16;
    }
    v40 = (void *)v39->f0x10_64;
    if ((*(uint8_t *)(((char *)(v40)) + 850) & 0x20) != 0) {
        return v16;
    }
    if ((*(uint8_t *)(((char *)(v40)) + 840) & 1) == 0) {
        v41 = (struct s_143051fd0_40 *)v4->f0x88_64;
        if (v41 == NULL) {
            return v16;
        }
        v42 = v41->f0x18_32;
        if (v42 == 0x1ffff) {
            return v16;
        }
        v43 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v44 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)(v42 & 0x1ffff) << 2));
        if ((~v44 & v43->f0x30_32) != 0) {
            return v16;
        }
        if ((v44 & 0x7fe0000) != (v42 & 0xfffe0000) || v43->f0x0_64 == 0) {
            return v16;
        }
    }
    v45 = sub_144fa1860(v25->f0x9c_32) + 3683;
    *(uint8_t *)v45 = *(uint8_t *)v45 | 0x80;
    return v16;
}
