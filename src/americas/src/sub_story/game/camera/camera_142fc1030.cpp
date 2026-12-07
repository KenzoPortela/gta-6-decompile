#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fc1030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/peds/peds_140e4b9f0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416902e0.h"
#include "americas/src/sub_story/game/physics/physics_1416ce190.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/audio/audio_14186dc90.h"
#include "americas/src/sub_story/game/network/network_1419669c0.h"
#include "americas/src/sub_story/game/script/script_1419cdf00.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"
#include "americas/src/sub_story/game/scene/scene_141ab5490.h"
#include "americas/src/sub_story/game/peds/peds_141ac1410.h"
#include "americas/src/sub_story/game/camera/camera_141aea490.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeedc0.h"
#include "americas/src/sub_story/game/physics/physics_141c68280.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83a80.h"
#include "americas/src/sub_story/game/scene/scene_141d99360.h"
#include "americas/src/sub_story/game/animation/animation_141f87210.h"
#include "americas/src/sub_story/game/camera/camera_141fed240.h"
#include "americas/src/sub_story/game/vfx/vfx_14207fea0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/audio/audio_1426b1170.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/task/ai_142dee630.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/peds/peds_14302d3d0.h"
#include "americas/src/sub_story/game/peds/peds_14302df80.h"
#include "americas/src/sub_story/game/peds/peds_14302dfd0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/audio/audio_1457c27c0.h"
#include "americas/src/sub_story/game/camera/camera_1458e9380.h"
#include "americas/src/sub_story/game/vfx/vfx_145c264f0.h"

void class_1463b5390::vf49()
{
    struct s_142fc1030_32 *v1;
    uint32_t v2, v10, v11, v13, v14;
    uint64_t v3;
    struct s_142fc1030_36 *v4;
    struct s_1412eaae0_0 *v5;
    struct s_142fc1030_37 *v6;
    struct s_142fc1030_38 *v7;
    float v8, v9, v12;
    struct s_142fc1030_33 *v15;
    struct s_142fc1030_34 *v16;
    struct s_142fc1030_35 *v17;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf49((uint64_t)(0), (uint64_t)(0));
    if ((this->f0x10_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_142fc1030_32 *)sub_14134d000(this);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_141290530(v1) != 0) {
            v2 = v1->f0x9c_32;
            v3 = ((uint64_t)(sub_144de6230(v2)));
            if (v3 == this->f0x28_64) {
                v4 = (struct s_142fc1030_36 *)sub_1450da490(v2);
                if (v4 != NULL) {
                    v5 = (struct s_1412eaae0_0 *)this->f0x80_64;
                    v6 = (struct s_142fc1030_37 *)sub_1412eaae0(v5);
                    if (v6 == NULL || (v6->f0x139_8 & 4) == 0) {
                        v7 = (struct s_142fc1030_38 *)sub_141fed240(v5);
                        if (v7 != NULL) {
                            v8 = v7->f0x5c_f32;
                            v9 = v8 + -1.0f;
                            if (0.1f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)) {
                                v10 = 16;
                                v4->f0x58_32 = v4->f0x58_32 | v10;
                            } else if (v8 >= *(float_u *)&g_149e43e04) {
                                v11 = 512;
                                v4->f0x58_32 = v4->f0x58_32 | v11;
                            }
                        }
                    } else {
                        v12 = v6->f0x798_f32;
                        if (!(v12 >= 0.0f)) {
                            v13 = 16;
                            v4->f0x58_32 = v4->f0x58_32 | v13;
                        } else {
                            sub_142fc3750(this, v1, v12);
                            v14 = 16;
                            v4->f0x58_32 = v4->f0x58_32 | v14;
                        }
                    }
                }
            }
        }
    }
    if ((this->f0x2970_8 & 8) == 0) {
        return;
    }
    v15 = (struct s_142fc1030_33 *)this->f0x2890_64;
    if (v15->f0x129c_32 == 0) {
        return;
    }
    if ((uint8_t)sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)v15)) + 4760))) == 0) {
        return;
    }
    v16 = (struct s_142fc1030_34 *)this->f0x2238_64;
    if (v16 != NULL && (v16->f0x101_8 & 8) != 0) {
        v17 = (struct s_142fc1030_35 *)sub_141aea490(((struct s_14006a130_0 *)(this->f0x80_64)));
        if (v17 != NULL) {
            v17->f0x14_8 = v17->f0x14_8 | 4;
            this->f0x2970_8 = this->f0x2970_8 & 0xf7;
        }
    }
    return;
}

uint64_t class_1463b5390::vf52(uint8_t a2)
{
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf52(a2);
}

void class_1463b5390::vf101(struct s_1401004e0_33 *a2, uint32_t a3)
{
    struct s_142fc11b0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v14, v17, v23;
    struct s_142fc11b0_33 *v6;
    struct s_142fc11b0_34 *v7;
    int64_t v8, v13;
    struct s_142fc11b0_35 *v9;
    int32_t v10, v12;
    uint32_t v11, v16, v21, v22, v29;
    struct s_142fc11b0_36 *v15;
    struct s_142fc11b0_37 *v18;
    struct s_142fc11b0_38 *v19;
    struct s_140a35100_0 *v20;
    struct s_141d83a80_0 *v24, *v26;
    struct s_142fc11b0_39 *v25;
    struct s_142fc11b0_40 *v27;
    struct s_142fc11b0_41 *v28;
    uint8_t local_1fc[12];
    uint64_t local_1f0;
    uint32_t local_1e4;
    uint8_t local_1e0[413];

    if (a2 == NULL) {
        return;
    }
    if ((this->f0x10_32 & 1) == 0) {
        return;
    }
    sub_1416ce2d0(this->f0x257c_32, this->f0x2580_32, local_1e0, 0, 0);
    if (*(uint32_u *)local_1e0 != 0) {
        return;
    }
    v1 = (struct s_142fc11b0_32 *)this->f0x2298_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1e8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x1e0_64;
    v4 = (uint32_t)v2 << 3;
    *(ptr_u *)&local_1fc[4] = ((char *)((void *)this)) + 9568;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6->f0x8_32 == 0x702277e0) break;
        v5 = v5 + 8;
        if (v4 == v5) {
            return;
        }
    }
    v7 = (struct s_142fc11b0_34 *)sub_14134d000(this);
    v8 = (int32_t)a2->f0x100_32;
    v9 = ((struct s_142fc11b0_35 *)(((char *)((void *)a2)) + 16));
    sub_142fc2a90(v9, ((struct s_142fc11b0_35 *)(((char *)((void *)a2)) + v8 * 24 + 16)), v8);
    v10 = a2->f0x100_32;
    if (v10 < 1) {
        return;
    }
    v11 = a3;
    v12 = v10;
    v13 = 0;
    do {
        if (v9->f0x8_64 == 0) goto continue_b15;
        sub_142fc3700(&local_1f0, v9, v7);
        v14 = local_1f0;
        if (__builtin_expect(!!(v14 != 0), 1)) {
            if (__builtin_expect(!!(v9->f0x10_32 == 9), 1)) {
                v15 = (struct s_142fc11b0_36 *)sub_140a0aa60(v7->f0x9c_32);
                if (v15 != NULL && (int32_t)v15->f0x1f0_32 >= 0) {
                    v16 = v15->f0x180_32;
                    if (!((v16 >> 18) & 1)) {
                        v15->f0x180_32 = v16 | 0x40000;
                        if ((v15->f0x198_64 | v15->f0x188_64) != 0) {
                            ((fn_t)v15->f0x1a0_64)(((char *)((void *)v15)) + 392, 18);
                        }
                    }
                }
            }
            *(uint32_u *)&local_1e0[40] = 0;
            *(v256_u *)&local_1e0[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_1e0 = (void *)&g_1465a3d00;
            *(v256_u *)&local_1e0[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1e0[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1e0[112] = 0;
            *(uint32_u *)&local_1e0[136] = 0;
            *(uint128_u *)&local_1e0[120] = 0;
            *(uint128_u *)&local_1e0[144] = 0;
            *(uint32_u *)&local_1e0[160] = 0;
            *(uint128_u *)&local_1e0[168] = 0;
            *(uint32_u *)&local_1e0[184] = 0;
            *(uint128_u *)&local_1e0[192] = 0;
            *(uint32_u *)&local_1e0[208] = 0;
            *(uint32_u *)&local_1e0[256] = 0;
            *(uint128_u *)&local_1e0[240] = 0;
            *(uint32_u *)&local_1e0[280] = 0;
            *(uint128_u *)&local_1e0[264] = 0;
            *(uint128_u *)&local_1e0[288] = 0;
            *(uint128_u *)&local_1e0[216] = 0;
            *(uint32_u *)&local_1e0[232] = 0;
            *(uint32_u *)&local_1e0[304] = 0xffffffff;
            *(uint128_u *)&local_1e0[312] = 0;
            *(uint32_u *)&local_1e0[328] = 0xffffffff;
            *(uint128_u *)&local_1e0[336] = 0;
            *(uint32_u *)&local_1e0[352] = 0xffffffff;
            *(uint128_u *)&local_1e0[360] = 0;
            *(uint32_u *)&local_1e0[376] = 0;
            *(uint128_u *)&local_1e0[384] = 0;
            *(uint32_u *)&local_1e0[400] = 0;
            *(uint64_u *)&local_1e0[404] = 0x3f800000;
            *(uint8_t *)&local_1e0[412] = 0;
            sub_140f984c0(((struct s_140f984c0_0 *)(local_1e0)));
            if (*(uint64_u *)&local_1e0[88] != v14) {
                *(uint64_u *)&local_1e0[88] = v14;
            }
            if ((uint8_t)sub_140b48fa0(v9->f0x10_32) == 0) {
                v17 = *(uint64_u *)&local_1e0[64];
                if (!((v17 >> 12) & 1)) {
                    *(uint64_u *)&local_1e0[64] = v17 | 0x1000;
                }
            } else {
                v18 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
                v19 = (struct s_142fc11b0_38 *)sub_1400ff550(((struct s_1400ff550_0 *)(v18->f0x370_64)), v18->f0x378_16, v14, 0);
                if (v19 == NULL || (v19->f0xa4_8 & 8) == 0) {
                    v20 = ((struct s_14059eb10_0 *)(*(ptr_u *)&g_14ab7f988));
                    *(uint32_u *)local_1fc = 0;
                    if ((uint8_t)sub_140a35100(v20, local_1fc, v14, 0, 0) != 0) {
                        v21 = *(uint32_u *)local_1fc;
                        if (*(uint32_u *)&local_1e0[184] != v21) {
                            *(uint32_u *)&local_1e0[184] = v21;
                        }
                    }
                }
                v22 = v9->f0x14_32;
                if (*(uint32_u *)&local_1e0[304] != v22) {
                    *(uint32_u *)&local_1e0[304] = v22;
                }
            }
            if ((uint8_t)sub_140b48fa0(v9->f0x10_32) == 0) {
                return;
            }
            sub_142fb65b0(((struct class_1463b44d8 *)(*(uint64_u *)&local_1fc[4])), ((struct s_142fa9960_1 *)(v6)), ((struct s_142fb65b0_2 *)(local_1e0)));
            if ((uint8_t)sub_140b48fa0(v9->f0x10_32) != 0 && this->f0x266c_32 != 0) {
                this->f0x2698_8 = this->f0x2698_8 & 0xf7;
            }
            v23 = ((struct class_1463b4f30 *)(this))->sub_142fbc5b0(((struct s_14000b830_32 *)(sub_1400bf810(v14, 0, 0))));
            v24 = (struct s_141d83a80_0 *)this->f0x2890_64;
            if (v24 != NULL) {
                sub_141d99360(v24, v14);
                if ((this->f0x10_8 & 1) != 0) {
                    v25 = (struct s_142fc11b0_39 *)this->f0x28_64;
                } else {
                    v25 = (struct s_142fc11b0_39 *)sub_14134d000(this);
                }
                if ((uint8_t)v23 != 0) {
                    sub_141d83a80(((struct s_141233b40_0 *)(this->f0x2890_64)), v25, ((struct s_1401b6170_1 *)(this->f0x2300_64)), 0);
                    this->f0x2970_8 = this->f0x2970_8 | 8;
                }
                sub_141aeedc0(((struct s_141aeec50_1 *)(local_1e0)), local_1fc, 0, 0);
                if (*(uint32_u *)local_1fc != 0) {
                    v26 = (struct s_141d83a80_0 *)this->f0x2890_64;
                    sub_141aeedc0(((struct s_141aeec50_1 *)(local_1e0)), &local_1e4, 0, 0);
                    sub_142fb5690(v26, 0, 0, local_1e4);
                }
                if (v25 != NULL && v25->f0x30_8 == 3) {
                    v27 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
                    v28 = (struct s_142fc11b0_41 *)sub_1400ff550(((struct s_1400ff550_0 *)(v27->f0x370_64)), v27->f0x378_16, v14, 0);
                    if (v28 != NULL) {
                        v29 = v28->f0xd8_32;
                        if (v29 != 0) {
                            sub_142fb4f30(((struct class_14651fb48 *)(this->f0x2890_64 + 5088)), v29, 0, v25, 7);
                            this->f0x2970_8 = this->f0x2970_8 | 8;
                        }
                    }
                }
            }
            if ((uint8_t)v11 == 0) {
                return;
            }
            sub_142fc2a00(this, *(uint64_u *)&local_1fc[4]);
            return;
        }
        v12 = a2->f0x100_32;
        v11 = v11;
    continue_b15:
        v13 = v13 + 1;
        v9 = ((struct s_142fc11b0_35 *)(((char *)((void *)v9)) + 24));
    } while (v13 < v12);
    return;
}

void class_1463b5390::vf102(struct s_1405334e0_37 *a2, struct s_1400535c0_35 *a3, uint8_t a4)
{
    void *v1, *v4, *v12;
    struct s_142fc1690_32 *v2;
    uint16_t v3;
    uint64_t v5, v6, v14, v15, v16, v19, v21;
    struct s_142fc1690_33 *v7;
    int32_t v8, v11;
    struct s_142fc1690_34 *v9;
    int64_t v10;
    bool v13, v18;
    struct s_142fc1690_35 *v17;
    struct s_141d83a80_0 *v20, *v22;
    struct s_142fc1690_36 *v23;
    struct s_142fc1690_37 *v24;
    uint32_t v25;
    uint8_t local_204[4];
    uint64_t local_200;
    uint8_t local_1f8[8];
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint8_t local_1e4[4];
    uint8_t local_1e0[413];

    if (a3 == NULL || a2 == NULL) {
        return;
    }
    if ((this->f0x10_32 & 1) == 0) {
        return;
    }
    sub_1416ce2d0(this->f0x257c_32, this->f0x2580_32, local_1f8, 0, 0);
    if (*(uint32_u *)local_1f8 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 9568;
    sub_1416ce300(((struct class_1463b44d8 *)(v1)), local_1e0, 0, 0);
    if (*(uint64_u *)local_1e0 != 0) {
        return;
    }
    v2 = (struct s_142fc1690_32 *)this->f0x2298_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1e8_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x1e0_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v7->f0x8_32 == 0x702277e0) break;
        v6 = v6 + 8;
        if (__builtin_expect(!!(v5 == v6), 0)) {
            return;
        }
    }
    v8 = a3->f0x1c0_32;
    if (v8 < 1) {
        return;
    }
    local_200 = (uint64_t)v1;
    v9 = ((struct s_1401eb240_34 *)(((char *)((void *)a3)) + 288));
    v10 = 0;
    v11 = v8;
    for (;;) {
        if (v9->f0x0_64 == 0 || v9->f0x8_64 == 0) goto continue_b20;
        v12 = (void *)sub_145416470(((struct s_1404dd080_0 *)(a2->f0x10_64)), v9);
        v13 = v12 == NULL;
        *(uint32_u *)local_204 = ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)v13;
        if (v13) {
            v12 = NULL;
        } else {
            VCALL(v12, 5)(v12, local_1e0);
            if (*(uint64_u *)local_1e0 != 0) {
                VCALL(v12, 5)(v12, local_1f8);
                v14 = *(uint64_u *)local_1f8;
                if (v14 != 0) {
                    *(uint32_u *)local_204 = 0;
                    break;
                }
                v11 = a3->f0x1c0_32;
                goto continue_b20;
            }
        }
        *(uint64_u *)local_1f8 = 0xefffd54f1d2716a5;
        v14 = 0xefffd54f1d2716a5;
        break;
    continue_b20:
        v10 = v10 + 1;
        if (v10 >= v11) {
            return;
        }
        v9 = ((struct s_1401eb240_34 *)(((char *)((void *)v9)) + 16));
    }
    *(uint32_u *)&local_1e0[40] = 0;
    *(v256_u *)&local_1e0[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1e0 = (void *)&g_1465a3d00;
    *(v256_u *)&local_1e0[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e0[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1e0[112] = 0;
    *(uint32_u *)&local_1e0[136] = 0;
    *(uint128_u *)&local_1e0[120] = 0;
    *(uint128_u *)&local_1e0[144] = 0;
    *(uint32_u *)&local_1e0[160] = 0;
    *(uint128_u *)&local_1e0[168] = 0;
    *(uint32_u *)&local_1e0[184] = 0;
    *(uint128_u *)&local_1e0[192] = 0;
    *(uint32_u *)&local_1e0[208] = 0;
    *(uint32_u *)&local_1e0[256] = 0;
    *(uint128_u *)&local_1e0[240] = 0;
    *(uint32_u *)&local_1e0[280] = 0;
    *(uint128_u *)&local_1e0[264] = 0;
    *(uint128_u *)&local_1e0[288] = 0;
    *(uint128_u *)&local_1e0[216] = 0;
    *(uint32_u *)&local_1e0[304] = 0xffffffff;
    *(uint32_u *)&local_1e0[232] = 0;
    *(uint128_u *)&local_1e0[312] = 0;
    *(uint32_u *)&local_1e0[328] = 0xffffffff;
    *(uint128_u *)&local_1e0[336] = 0;
    *(uint32_u *)&local_1e0[352] = 0xffffffff;
    *(uint128_u *)&local_1e0[360] = 0;
    *(uint32_u *)&local_1e0[376] = 0;
    *(uint128_u *)&local_1e0[384] = 0;
    *(uint32_u *)&local_1e0[400] = 0;
    *(uint64_u *)&local_1e0[404] = 0x3f800000;
    *(uint8_t *)&local_1e0[412] = 0;
    sub_140f984c0(((struct s_140f984c0_0 *)(local_1e0)));
    if (*(uint64_u *)&local_1e0[88] != v14) {
        *(uint64_u *)&local_1e0[88] = v14;
    }
    v15 = *(uint64_u *)&local_1e0[64];
    if ((~(uint32_t)v15 & 0x1004) != 0) {
        *(uint64_u *)&local_1e0[64] = v15 | 0x1004;
    }
    sub_142fb65b0(((struct class_1463b44d8 *)(local_200)), ((struct s_142fa9960_1 *)(v7)), ((struct s_142fb65b0_2 *)(local_1e0)));
    v16 = ((struct class_1463b4f30 *)(this))->sub_142fbc5b0(((struct s_14000b830_32 *)(sub_1400bf810(v14, 0, 0))));
    if ((this->f0x10_8 & 1) != 0) {
        v17 = (struct s_142fc1690_35 *)this->f0x28_64;
    } else {
        v17 = (struct s_142fc1690_35 *)sub_14134d000(this);
    }
    v18 = v17 == NULL;
    if (!v18) {
        if (v17->f0x30_8 == 3) {
            if (*(uint8_t *)local_204 != 0) {
                v19 = (uint64_t)&g_1465aa3c0;
            } else {
                VCALL(v12, 6)(v12, &local_1ec);
                if (local_1ec == 0) {
                    v19 = (uint64_t)&g_1465aa3c0;
                } else {
                    VCALL(v12, 6)(v12, local_1e4);
                    v19 = (uint64_t)local_1e4;
                }
            }
            sub_144138800(((struct class_1462e68f0 *)(v17)), *(uint32_u *)v19);
            this->f0x1c_8 = this->f0x1c_8 | 0x20;
        }
    }
    v20 = (struct s_141d83a80_0 *)this->f0x2890_64;
    v21 = local_200;
    if (v20 != NULL) {
        sub_141d99360(v20, *(uint64_u *)&local_1e0[88]);
        if ((uint8_t)v16 != 0) {
            sub_141d83a80(((struct s_141233b40_0 *)(this->f0x2890_64)), v17, ((struct s_1401b6170_1 *)(this->f0x2300_64)), 0);
            this->f0x2970_8 = this->f0x2970_8 | 8;
        }
        sub_141aeedc0(((struct s_141aeec50_1 *)(local_1e0)), &local_1ec, 0, 0);
        if (local_1ec != 0) {
            v22 = (struct s_141d83a80_0 *)this->f0x2890_64;
            sub_141aeedc0(((struct s_141aeec50_1 *)(local_1e0)), &local_1e8, 0, 0);
            v21 = local_200;
            sub_142fb5690(v22, 0, 0, local_1e8);
        }
        if (!v18 && v17->f0x30_8 == 3) {
            v23 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
            v24 = (struct s_142fc1690_37 *)sub_1400ff550(((struct s_1400ff550_0 *)(v23->f0x370_64)), v23->f0x378_16, *(uint64_u *)&local_1e0[88], 0);
            if (v24 != NULL) {
                v25 = v24->f0xd8_32;
                if (v25 != 0) {
                    sub_142fb4f30(((struct class_14651fb48 *)(this->f0x2890_64 + 5088)), v25, 0, v17, 7);
                    this->f0x2970_8 = this->f0x2970_8 | 8;
                }
            }
        }
    }
    if (a4 != 0) {
        sub_142fc2a00(this, v21);
    }
    return;
}

void class_1463b5390::vf114(struct s_140213530_1 *a2)
{
    sub_142fc2750(this, a2); return;
}

uint64_t class_1463b5390::vf115()
{
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2940)));
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2958)))));
}

void class_1463b5390::vf116()
{
    struct s_142fc1b30_32 *v1;
    uint32_t v2, v5, v7, v10, v12, v13;
    struct s_142fc1b30_33 *v3;
    bool v4;
    void *v6;
    uint8_t v8;
    struct s_142fc1b30_34 *v9;
    struct s_142fc1b30_35 *v11;
    uint8_t local_50[16];
    uint8_t local_40[32];

    if ((this->f0x10_8 & 1) == 0) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116();
        return;
    }
    v1 = (struct s_142fc1b30_32 *)sub_14134d000(this);
    if (v1 == NULL) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116();
        return;
    }
    if (v1->f0x30_8 != 3) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116();
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1453d8230(v2) == 0) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116();
        return;
    }
    v3 = (struct s_142fc1b30_33 *)this->f0x28_64;
    v4 = v3 == NULL;
    if (v4 || v3->f0x30_8 != 3) {
        v5 = v2;
    } else {
        sub_14302d3d0(((struct s_1400016d0_33 *)(v3)), v1);
        sub_142deeec0(v3, v1);
        v5 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144eb1320(v5) != 0) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116();
        return;
    }
    v6 = (void *)this->f0x2298_64;
    if (v6 == NULL) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116();
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6)   != 0) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116();
        return;
    }
    if (v4) {
        v7 = 0x1ffff;
    } else {
        v8 = v3->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v12 = (uint32_t)(((uint64_t)v1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000;
    *(uint32_u *)local_50 = v7;
    *(ptr_u *)local_40 = local_50;
    *(uint32_u *)&local_50[4] = v13 | v12;
    *(ptr_u *)&local_50[8] = v6;
    *(ptr_u *)&local_40[8] = (void *)sub_142fc1ee0;
    *(ptr_u *)&local_40[16] = (void *)sub_1426b1170;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf116();
    return;
}

int32_t class_1463b5390::vf119(struct s_1400016d0_33 *a2, struct s_1400ca9a0_35 *a3)
{
    uint64_t v1;

    v1 = this->f0x2238_64;
    return sub_14186dc90(a2, ((struct s_1400016d0_33 *)(sub_144fa4640(a3->f0x28_32))), v1, 64);
}

int32_t class_1463b5390::vf120(struct s_1400016d0_33 *a2, struct s_1400ca9a0_35 *a3)
{
    uint64_t v1;

    v1 = this->f0x2238_64;
    return sub_14186dc90(a2, ((struct s_1400016d0_33 *)(sub_144fa4640(a3->f0x28_32))), v1, 9);
}

int32_t class_1463b5390::vf124(uint32_t a2)
{
    struct s_142fc1d10_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    uint64_t v5;
    uint128_t v6, v7, v9, v10;
    float v8;
    uint128_t local_38;

    if ((this->f0x10_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141690830(a2) == 0 || (this->f0x19_8 & 0x20) != 0) {
        return 0;
    }
    v1 = (struct s_142fc1d10_32 *)sub_14134d000(this);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x30_8;
        v4 = v1->f0x9c_32;
        if (((v3 == 3) & (uint8_t)sub_142fc1ea0(v3, v4)) != 1) {
            v2 = 0;
        } else {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4))), &local_38);
            v5 = sub_144e63d10(v1->f0x9c_32);
            v6 = v_fsub32x4(local_38, *(uint128_u *)(v5 + 2096));
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = *(float_u *)&g_149e43ec0;
            v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v10 = (uint128_t)as_u32(v8 * v8);
            if ((v_fcmp_ugt32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v2 = 0;
            } else {
                v2 = 10;
            }
        }
    }
    return v2;
}

uint64_t class_1463b5390::vf132()
{
    struct s_142fc1df0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_142fc1df0_32 *)this->f0x28_64;
    v2 = sub_14134d000(this);
    if (__builtin_expect(!!(v1 == NULL || v2 == 0 || v1->f0x30_8 != 3), 0)) {
        return v2;
    }
    v3 = (uint8_t)sub_144da28f0(v1->f0x9c_32);
    return ((uint64_t)(((struct class_1463b4f30 *)(this))->sub_1457c27c0(v3)));
}

int8_t class_1463b5390::vf138(void *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1412f1570_0 *v3;

    v1 = sub_14159fa00(this->f0x2928_32);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    if ((this->f0x10_8 & 1) == 0) {
        return 0;
    }
    if ((this->f0x19_8 & 0x20) != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_1412f1570_0 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
        if (v3 == NULL) {
            return 0;
        }
        v1 = sub_1412f1570(v3);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        v2 = 3;
    }
    *(uint32_u *)a2 = v2;
    return 1;
}

int8_t sub_142fc1ea0(uint8_t a1, uint32_t a2)
{
    struct s_142fc1ea0_32 *v1;
    uint64_t v2;

    if (a1 == 3) {
        v1 = (struct s_142fc1ea0_32 *)sub_1450f21c0(a2);
        if (v1 != NULL) {
            v2 = sub_144ead4e0(v1->f0x8_64, ((void *)(v1->f0x28_64)));
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142fc1ee0(struct s_142fc1ee0_0 *a1)
{
    uint32_t v1, v5, v6, v7, v9, v10;
    uint64_t v2;
    struct s_142fc1fb0_0 *v3;
    struct s_142fc1ee0_32 *v4;
    struct s_142fc1ee0_33 *v8;
    struct s_142fc1fb0_1 *v11;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_142fc1fb0_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x4_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (struct s_142fc1fb0_1 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
                sub_142fc1fb0(v3, v11, ((struct s_140deccb0_2 *)(a1->f0x8_64))); return;
            }
        }
    }
    v11 = NULL;
    sub_142fc1fb0(v3, v11, ((struct s_140deccb0_2 *)(a1->f0x8_64))); return;
}

void sub_142fc1fb0(struct s_142fc1fb0_0 *a1, struct s_142fc1fb0_1 *a2, struct s_14182f4b0_2 *a3)
{
    struct s_142fc1fb0_32 *v1;
    uint32_t v2, v4, v29, v32, v33, v37, v39, v41, v91;
    uint64_t v3, v5, v19, v34, v35, v38, v40, v68, v69, v78, v79, v87, v90;
    uint128_t v6, v9, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v65, v66, v80, v81, v92;
    struct s_142fc1fb0_34 *v7;
    struct s_142fc1fb0_36 *v8;
    int16_t v10, v11, v28, v72, v73, v74, v75, v77;
    uint8_t v30, v36;
    bool v31;
    float v51, v64, v88, v89;
    struct s_144e43940_1 *v67;
    struct s_142fc1fb0_38 *v70;
    struct s_142fc1fb0_40 *v71, *v76;
    struct s_142fc1fb0_41 *v82;
    struct s_142fc1fb0_42 *v83;
    int32_t v84;
    void *v85;
    struct s_142d8f010_0 *v86;
    uint8_t local_638[64];
    uint8_t local_5f8[24];
    uint64_t local_5e0;
    uint8_t local_5d8[24];
    uint64_t local_5c0;
    uint8_t local_5b8[64];
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint8_t local_530[24];
    uint8_t local_518[80];
    uint8_t local_4c8[8];
    uint8_t local_218[232];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_142fc1fb0_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14016a100(((struct s_14016a100_0 *)(local_5f8)), a2, *(uint32_u *)&g_149e43ed8);
    v2 = *(uint32_u *)local_5f8;
    if (v2 == 0) {
        return;
    }
    v3 = (uint16_t)v2;
    v4 = v2 >> 16;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)), 0)) {
        v6 = 0;
    } else {
        v7 = ((struct s_142fc1fb0_34 *)(*(ptr_u *)v5));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v9 = 0;
            } else if (v8->f0x10_8 != 6) {
                v9 = 0;
            } else {
                v10 = *(uint16_u *)&local_5f8[4];
                if (v10 == 0xfffe) {
                    v9 = 0;
                } else {
                    v11 = (uint16_t)sub_1403dc2f0(v7, v10);
                    if (v11 == 0xffff || v11 >= v8->f0x9a_16) {
                        v9 = 0;
                    } else {
                        v9 = *(uint128_t *)(v8->f0x78_64 + ((uint32_t)v11 << 6) + 48);
                    }
                }
            }
            v12 = *(uint128_t *)(((char *)((void *)v7)) + 128);
            v13 = (uint32_t)v9;
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v12);
            v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16);
            v18 = v_fround_rtz32x4(v_fmul32x4(v15, v17));
            v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
            v20 = ((uint128_t)v19 << 64) | v19;
            v21 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v20, 0, 1, 2, 4);
            v22 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 112), 4, 5, 6, 3), v_shuffle32x4(v9, v9, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 96), 4, 5, 6, 3), v_shuffle32x4(v9, v9, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 80), v21)));
            v23 = v_shuffle32x4(v22, v20, 0, 1, 2, 4);
            v24 = v_fround_rtz32x4(v_fmul32x4(v23, v17));
            v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
            v6 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        }
    }
    local_578 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_578, local_5d8);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v6);
    if (a1->f0x30_8 != 3) {
        v28 = v4;
    } else if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)a1) == 0) {
        v28 = v4;
    } else {
        *(uint64_u *)&local_5f8[16] = v3;
        *(uint32_u *)&local_5f8[12] = v4;
        *(uint64_u *)local_4c8 = 8;
        *(uint64_u *)local_218 = 8;
        sub_14182f4b0(((struct s_140005030_32 *)(local_4c8)), ((struct s_140005030_32 *)(local_218)), a3, 0);
        v29 = *(uint32_u *)&local_4c8[4];
        if (v29 == 0) {
            v30 = 0;
            v31 = (v30 & 1) == 0;
            v32 = 0;
            v33 = 0x81d2d8be;
        } else {
            v34 = 0;
            v35 = 0;
            v36 = 0;
            do {
                *(uint64_u *)&local_5d8[16] = v34;
                for (;;) {
                    v37 = *(uint32_u *)(local_638 + (v35 << 3) + 376);
                    v38 = sub_140dcf0f0(v37);
                    if ((uint8_t)v38 != 0) break;
                    v36 = (uint8_t)sub_141315fd0(v37) != 0 ? 1 : (uint32_t)v36;
                    v35 = v35 + 1;
                    if (__builtin_expect(!!(v29 == v35), 0)) {
                        if ((*(uint8_t *)&local_5d8[16] & 1) == 0) {
                            v31 = (v36 & 1) == 0;
                            v32 = 0;
                            v33 = 0x81d2d8be;
                            goto L_b24;
                        }
                        v31 = (v36 & 1) == 0;
                        v32 = 0x3331f5d7;
                        v33 = 0;
                        goto L_b24;
                    }
                }
                v35 = v35 + 1;
                v34 = (v38 & 0xffffffffffffff00) | 1;
            } while (v35 != v29);
            v31 = (v36 & 1) == 0;
            v32 = 0x3331f5d7;
            v33 = 0;
        }
    L_b24:
        v39 = v31 ? v32 : v33;
        v40 = VCALL(a1, 81)(a1);
        v28 = *(uint32_u *)&local_5f8[12];
        if ((uint8_t)v40 == 0) {
            v3 = *(uint64_u *)&local_5f8[16];
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1))), ((struct s_14002cac0_1 *)(local_5b8)), v39);
            if (*(uint8_t *)local_5b8 == 0) {
                v3 = *(uint64_u *)&local_5f8[16];
            } else {
                v41 = *(uint32_u *)&local_5b8[4];
                v3 = *(uint64_u *)&local_5f8[16];
                if (v41 != -1) {
                    *(v256_u *)&local_5b8[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_5b8 = v256(0, 0, 0, 0);
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf29(v41, local_5b8);
                    *(uint128_t *)local_5d8 = *(uint128_t *)&local_5b8[48];
                }
            }
        }
    }
    v42 = *(uint128_t *)local_5d8;
    v43 = *(uint32_u *)&g_149e43edc;
    v44 = v_fsub32x4(v42, v27);
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v27);
    if ((*(uint8_t *)&g_149e43ee0 & 1) != 0) {
        v50 = v_fsub32x4(v42, v49);
    } else {
        v50 = v_fsub32x4(v49, v42);
    }
    v51 = *(float_u *)&g_149e43ef8;
    v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v50);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v1->f0x8_64,   &v57);
    v58 = (uint128_t)as_u32(v51 * as_f32((uint32_t)v57));
    v59 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint32_u *)&g_149e43efc, 0, 1, 4, 3), v_shuffle32x4(v58, v58, 0, 0, 0, 0)), v56);
    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v62) > 1e-6f)) {
        v63 = 0x3f800000;
        v64 = 0.0f;
    } else {
        v65 = rsqrtps(v62);
        v66 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v62), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65);
        v63 = v_fmul32x4(v66, v59);
        v64 = 1.0f / as_f32((uint32_t)v66);
    }
    *(uint128_t *)local_5b8 = v63;
    v67 = (struct s_144e43940_1 *)a1->f0x38_64;
    if (v67 == NULL) {
        local_5e0 = 0xffffffff00000000;
    } else {
        sub_144e43930(v67, ((struct s_14016a100_0 *)(&local_5e0)));
    }
    v68 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v3 << 4);
    if (*(uint16_u *)(v68 + 8) != v28) {
        v69 = 0;
    } else {
        v70 = ((struct s_142fc1fb0_38 *)(*(ptr_u *)v68));
        if (v70 == NULL) {
            v69 = 0;
        } else {
            v71 = ((struct s_14010e990_37 *)(*(ptr_u *)(v70->f0x8_64 + 32)));
            if (v71 == NULL) {
                v69 = 0;
            } else if (v71->f0x10_8 != 6) {
                v72 = *(uint16_u *)&local_5f8[6];
                v69 = VCALL(v71, 9)(v71, v72 != 0xffff ? (uint32_t)v72 : 0);
            } else {
                v73 = *(uint16_u *)&local_5f8[4];
                if (v73 == 0xfffe) {
                    v74 = *(uint16_u *)&local_5f8[6];
                    v69 = VCALL(v71, 9)(v71, v74 != 0xffff ? (uint32_t)v74 : 0);
                } else {
                    v75 = (uint16_t)sub_1403dc2f0(v70, v73);
                    if (v75 == 0xffff) {
                        v69 = 0;
                    } else if (v75 >= v71->f0x9a_16) {
                        v69 = 0;
                    } else {
                        v76 = ((struct s_14010e990_37 *)(*(ptr_u *)(v71->f0x70_64 + ((uint64_t)v75 << 3))));
                        if (v76 == NULL) {
                            v69 = 0;
                        } else {
                            v77 = *(uint16_u *)&local_5f8[6];
                            v69 = VCALL(v76, 9)(v76, v77 != 0xffff ? (uint32_t)v77 : 0);
                        }
                    }
                }
            }
        }
    }
    v78 = *(uint64_u *)local_5f8;
    v79 = local_5e0;
    v80 = *(uint128_t *)local_5b8;
    v81 = *(uint128_t *)local_5d8;
    local_548 = v49;
    local_558 = v80;
    local_568 = v81;
    ((struct class_14641c978 *)((struct class_14641c978 *)local_218))->ctor(v78, v79, &local_568, ((uint64_t)(&local_558)), ((uint64_t)(&local_548)), v69, 0);
    *(float_u *)&local_218[224] = v64;
    *(float_u *)&local_218[228] = v64 + *(float_u *)&local_218[228];
    sub_141f87210(local_530);
    ((struct class_1466e4b60 *)((struct class_1466e4b60 *)local_4c8))->ctor_2(a1, ((struct s_140001830_35 *)(local_530)), local_5d8, ((uint64_t)(local_218)), ((uint64_t)(local_5b8)), v64, 1);
    v82 = (struct s_142fc1fb0_41 *)sub_144da10f0(a2->f0x9c_32);
    if (v82 != NULL) {
        v83 = (struct s_142fc1fb0_42 *)v82->f0x650_64;
        v84 = v83->f0x10_32;
        if (v84 >= 0) {
            v85 = *(ptr_u *)(((char *)((void *)v83)) + ((int64_t)v84 << 3) + 32);
            if (v85 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v85, 55))(v85, local_4c8)   != 0) goto L_b53;
            }
        }
    }
    local_5c0 = 0;
    sub_141ac1410(((struct class_1462e6510 *)(a2)), ((struct s_141045f60_34 *)(local_4c8)), &local_5c0, 0xffffffff);
L_b53:
    v86 = (struct s_142d8f010_0 *)sub_1450f21c0(a2->f0x9c_32);
    if (v86 != NULL) {
        v87 = *(uint64_u *)&g_146df5b88;
        v88 = *(float_u *)&g_149e43ef4;
        v89 = *(float_u *)&g_149e43ef0;
        v90 = (uint64_t)(uint32_t)v87 * 0x5cdcfaa7 + (v87 >> 32);
        v91 = *(uint32_u *)&g_149e43ee4;
        *(uint64_u *)&g_146df5b88 = v90;
        *(uint32_u *)&local_518[4] = v91;
        *(uint32_u *)local_518 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&local_518[8] = 0;
        v92 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v90 & 0x7fff), (v88 - v89) * 3.051851e-5f, v89));
        *(uint64_u *)&local_518[12] = v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), (uint128_t)*(uint64_u *)&g_149e43ee8);
        *(uint64_u *)&local_518[32] = 0;
        *(uint64_u *)&local_518[40] = 0x3f800000;
        *(uint64_u *)&local_518[48] = v78;
        *(uint16_u *)&local_518[56] = 257;
        *(uint8_t *)&local_518[58] = 1;
        *(uint128_t *)&local_518[64] = 0;
        sub_142d8f010(v86, 2, ((struct s_142d8f010_2 *)(local_518)));
    }
    return;
}

void sub_142fc2750(struct class_1463b5390 *a1, struct s_142fc2750_1 *a2)
{
    uint128_t v1, v3;
    uint64_t v2, v4;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    if ((a1->f0x10_8 & 1) != 0) {
        if ((uint8_t)sub_141c68280(((struct s_141c68280_0 *)(a1->f0x2298_64))) == 0) {
            local_90 = (uint64_t)sub_142fc28b0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), a1, 0, &local_90, 8);
            *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
            v1 = *(uint128_u *)local_88;
            v2 = *(uint64_u *)&local_88[24];
            *(uint64_u *)&local_68[24] = v2;
            *(uint64_u *)&local_68[16] = *(uint64_u *)&local_88[16];
            *(uint128_u *)local_68 = v1;
            sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 0x2940)), 0xe3c8bcc0, local_68, 0, 0);
        } else {
            local_90 = (uint64_t)sub_142fc2880;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), a1, 0, &local_90, 8);
            *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
            v3 = *(uint128_u *)local_88;
            v4 = *(uint64_u *)&local_88[24];
            *(uint64_u *)&local_48[24] = v4;
            *(uint64_u *)&local_48[16] = *(uint64_u *)&local_88[16];
            *(uint128_u *)local_48 = v3;
            sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 0x2958)), 0x7d74fc54, local_48, 0);
        }
    }
    return;
}

uint64_t sub_142fc2880(struct s_142fc28f0_0 *a1)
{
    sub_142fc28e0(a1);
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 0x2958)))));
}

uint64_t sub_142fc28b0(struct s_142fc28f0_0 *a1)
{
    sub_142fc28e0(a1);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 0x2940)));
}

void sub_142fc28e0(struct s_142fc28f0_0 *a1)
{
    sub_142fc28f0(a1); return;
}

void sub_142fc28f0(struct s_142fc28f0_0 *a1)
{
    struct s_142fc28f0_32 *v1;
    uint64_t v2, v5;
    struct s_141290530_0 *v3;
    struct s_142fc28f0_33 *v4;
    uint8_t local_48[16];
    uint8_t local_38[32];

    a1->f0x2970_8 = a1->f0x2970_8 | 0x10;
    if ((a1->f0x10_8 & 1) != 0) {
        v1 = (struct s_142fc28f0_32 *)a1->f0x28_64;
    } else {
        v1 = (struct s_142fc28f0_32 *)sub_14134d000(a1);
    }
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    sub_144138b00(((struct class_1462e68f0 *)(v1)));
    v2 = ((uint64_t)(sub_1419cdf40(((void *)(a1->f0x2538_64)), a1->f0x2540_32, 0x702277e0)));
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_141290530(v3) == 0) {
        sub_14099c860(v3, 0);
    } else if ((uint8_t)sub_14182f020(((struct s_1403c84d0_34 *)(((char *)((void *)a1)) + 9696))) == 0) {
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_142fbdb10;
        *(ptr_u *)local_48 = v3;
        *(ptr_u *)&local_48[8] = v1;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    v4 = (struct s_142fc28f0_33 *)sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)));
    if (v4 != NULL) {
        v5 = v4->f0x150_64;
        if (!((v5 >> 22) & 1)) {
            v4->f0x150_64 = v5 | 0x400000;
        }
    }
    return;
}

void sub_142fc2a00(struct class_1463b5390 *a1, uint64_t a2)
{
    uint8_t local_20[17];

    if (__builtin_expect(!!(a2 != 0), 0)) {
        *(uint64_u *)local_20 = a2;
        *(uint64_u *)&local_20[8] = 0;
        *(uint8_t *)&local_20[16] = 2;
        if ((uint8_t)((struct class_1463b4f30 *)(a1))->sub_145c264f0(((struct s_142fa9710_2 *)(local_20))) != 0) {
            a1->f0x1a_8 = a1->f0x1a_8 | 0x10;
        }
    }
    return;
}

int8_t sub_142fc2a40(uint32_t a1, uint32_t a2)
{
    struct s_142fc2a40_32 *v1;
    uint16_t v2;
    struct s_14302df80_0 *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = ((struct s_142fc2a40_32 *)(*(ptr_u *)&g_14a02e2c8));
    v3 = (struct s_14302df80_0 *)v1->f0xf0_64;
    v2 = v1->f0xf8_16;
    v4 = sub_14302df80(v3, v2, a1);
    v5 = ((int32_t)v4 > -1) & ((int32_t)v4 < (int32_t)sub_14302df80(v3, v2, a2));
    return v5;
}

void sub_142fc2a90(struct s_142fc2a90_0 *a1, struct s_142fc2a90_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v5, v6, v10, v13, v15, v18, v19, v24, v26, v28, v30, v33, v34, v38, v42, v44, v46,
        v53, v56, v58, v62, v64, v66, v78, v86, v88, v90, v94, v98, v101, v104, v105, v106, v116, v132,
        v137, v142, v154;
    struct s_142fc2a90_0 *v2, *v7, *v70, *v71, *v74, *v75, *v80, *v84, *v92, *v125, *v149, *v150, *v155,
        *v156, *v157;
    void *v3, *v12, *v20, *v21, *v27, *v35, *v36, *v40, *v41, *v47, *v48, *v49, *v51, *v55, *v82, *v85,
        *v93, *v96, *v97, *v100, *v103, *v108, *v109, *v112, *v117, *v118, *v120, *v121, *v122, *v124,
        *v129, *v138, *v139, *v140, *v141, *v144, *v145, *v146, *v148;
    uint32_t v8, v9, v17, v22, v23, v32, v37, v50, v52, v60, v61, v68, v69, v72, v73, v76, v77, v81, v83,
        v114, v123, v128, v130, v147, v152, v153;
    uint128_t v11, v14, v16, v25, v29, v31, v39, v43, v45, v54, v57, v59, v63, v65, v67, v79, v87, v89,
        v91, v95, v99, v102, v113, v126, v131, v151;
    int64_t v107, v110, v111, v115, v119, v127, v133, v134, v135, v136, v143;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        if (a3 >= 1) {
            v2 = a2;
            do {
                *(ptr_u *)local_60 = a2;
                v3 = ((char *)((void *)v2)) - 24;
                *(uint64_u *)local_68 = a3;
                local_70 = (uint64_t)v2;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1;
                v6 = v5 * 3;
                v7 = ((struct s_142fc11b0_35 *)(((char *)((void *)a1)) + v5 * 24));
                if ((int64_t)v4 < 961) {
                    v8 = v7->f0x10_32;
                    if ((uint8_t)sub_142fc2a40(v8, a1->f0x10_32) == 0) {
                        v9 = v8;
                    } else {
                        v10 = v7->f0x10_64;
                        local_78 = v10;
                        v11 = *(uint128_u *)v7;
                        local_88 = v11;
                        v7->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)v7 = *(uint128_u *)a1;
                        a1->f0x10_64 = v10;
                        *(uint128_u *)a1 = v11;
                        v9 = v7->f0x10_32;
                    }
                    v12 = ((char *)((void *)v2)) - 8;
                    if ((uint8_t)sub_142fc2a40(*(uint32_u *)v12, v9) == 0) {
                        a2 = v7;
                    } else {
                        v13 = *(uint64_u *)v12;
                        local_78 = v13;
                        v14 = *(uint128_u *)v3;
                        local_88 = v14;
                        *(uint64_u *)v12 = v7->f0x10_64;
                        *(uint128_u *)v3 = *(uint128_u *)v7;
                        v7->f0x10_64 = v13;
                        *(uint128_u *)v7 = v14;
                        if ((uint8_t)sub_142fc2a40(v7->f0x10_32, a1->f0x10_32) == 0) {
                            a2 = v7;
                        } else {
                            v15 = v7->f0x10_64;
                            local_78 = v15;
                            v16 = *(uint128_u *)v7;
                            local_88 = v16;
                            v7->f0x10_64 = a1->f0x10_64;
                            *(uint128_u *)v7 = *(uint128_u *)a1;
                            a1->f0x10_64 = v15;
                            *(uint128_u *)a1 = v16;
                            a2 = v7;
                        }
                    }
                } else {
                    v17 = a1->f0x10_32;
                    local_50 = v6;
                    v18 = ((v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v19 = v18 * 24;
                    v20 = ((char *)((void *)a1)) + v19;
                    v21 = ((char *)(v20)) + 16;
                    v22 = *(uint32_u *)v21;
                    if ((uint8_t)sub_142fc2a40(v22, v17) == 0) {
                        v23 = v22;
                    } else {
                        v24 = *(uint64_u *)v21;
                        local_78 = v24;
                        v25 = *(uint128_u *)v20;
                        local_88 = v25;
                        *(uint64_u *)v21 = a1->f0x10_64;
                        *(uint128_u *)v20 = *(uint128_u *)a1;
                        a1->f0x10_64 = v24;
                        *(uint128_u *)a1 = v25;
                        v23 = *(uint32_u *)v21;
                    }
                    v26 = v18 * 48 + (uint64_t)a1;
                    v27 = (void *)(v26 + 16);
                    if ((uint8_t)sub_142fc2a40(*(uint32_u *)v27, v23) != 0) {
                        v28 = *(uint64_u *)v27;
                        local_78 = v28;
                        v29 = *(uint128_u *)v26;
                        local_88 = v29;
                        *(uint64_u *)v27 = *(uint64_u *)v21;
                        *(uint64_u *)v21 = v28;
                        *(uint128_u *)v26 = *(uint128_u *)v20;
                        *(uint128_u *)v20 = v29;
                        if ((uint8_t)sub_142fc2a40(*(uint32_u *)v21, a1->f0x10_32) != 0) {
                            v30 = *(uint64_u *)v21;
                            local_78 = v30;
                            v31 = *(uint128_u *)v20;
                            local_88 = v31;
                            *(uint64_u *)v21 = a1->f0x10_64;
                            *(uint128_u *)v20 = *(uint128_u *)a1;
                            a1->f0x10_64 = v30;
                            *(uint128_u *)a1 = v31;
                        }
                    }
                    v32 = v7->f0x10_32;
                    v33 = (-v18 << 1) - v18;
                    v34 = v33 << 3;
                    v35 = ((char *)((void *)v7)) + v34;
                    local_58 = v33;
                    v36 = ((char *)(v35)) + 16;
                    if ((uint8_t)sub_142fc2a40(v32, *(uint32_u *)v36) == 0) {
                        v37 = v32;
                    } else {
                        v38 = v7->f0x10_64;
                        local_78 = v38;
                        v39 = *(uint128_u *)v7;
                        local_88 = v39;
                        v7->f0x10_64 = *(uint64_u *)v36;
                        *(uint128_u *)v7 = *(uint128_u *)v35;
                        *(uint64_u *)v36 = v38;
                        *(uint128_u *)v35 = v39;
                        v37 = v7->f0x10_32;
                    }
                    v40 = ((char *)((void *)v7)) + v19;
                    v41 = ((char *)(v40)) + 16;
                    if ((uint8_t)sub_142fc2a40(*(uint32_u *)v41, v37) != 0) {
                        v42 = *(uint64_u *)v41;
                        local_78 = v42;
                        v43 = *(uint128_u *)v40;
                        local_88 = v43;
                        *(uint64_u *)v41 = v7->f0x10_64;
                        *(uint128_u *)v40 = *(uint128_u *)v7;
                        v7->f0x10_64 = v42;
                        *(uint128_u *)v7 = v43;
                        if ((uint8_t)sub_142fc2a40(v7->f0x10_32, *(uint32_u *)v36) != 0) {
                            v44 = v7->f0x10_64;
                            local_78 = v44;
                            v45 = *(uint128_u *)v7;
                            local_88 = v45;
                            v7->f0x10_64 = *(uint64_u *)v36;
                            *(uint128_u *)v7 = *(uint128_u *)v35;
                            *(uint64_u *)v36 = v44;
                            *(uint128_u *)v35 = v45;
                        }
                    }
                    v46 = v18 << 1;
                    v47 = ((char *)(v3)) + v34;
                    v48 = ((char *)(v3)) + (((-v46 << 1) - v46) << 3);
                    v49 = ((char *)(v47)) + 16;
                    v50 = *(uint32_u *)v49;
                    v51 = ((char *)(v48)) + 16;
                    if ((uint8_t)sub_142fc2a40(v50, *(uint32_u *)v51) == 0) {
                        v52 = v50;
                    } else {
                        v53 = *(uint64_u *)v49;
                        local_78 = v53;
                        v54 = *(uint128_u *)v47;
                        local_88 = v54;
                        *(uint64_u *)v49 = *(uint64_u *)v51;
                        *(uint128_u *)v47 = *(uint128_u *)v48;
                        *(uint64_u *)v51 = v53;
                        *(uint128_u *)v48 = v54;
                        v52 = *(uint32_u *)v49;
                    }
                    v55 = ((char *)((void *)v2)) - 8;
                    if ((uint8_t)sub_142fc2a40(*(uint32_u *)v55, v52) != 0) {
                        v56 = *(uint64_u *)v55;
                        local_78 = v56;
                        v57 = *(uint128_u *)v3;
                        local_88 = v57;
                        *(uint64_u *)v55 = *(uint64_u *)v49;
                        *(uint128_u *)v3 = *(uint128_u *)v47;
                        *(uint64_u *)v49 = v56;
                        *(uint128_u *)v47 = v57;
                        if ((uint8_t)sub_142fc2a40(*(uint32_u *)v49, *(uint32_u *)v51) != 0) {
                            v58 = *(uint64_u *)v49;
                            local_78 = v58;
                            v59 = *(uint128_u *)v47;
                            local_88 = v59;
                            *(uint64_u *)v49 = *(uint64_u *)v51;
                            *(uint128_u *)v47 = *(uint128_u *)v48;
                            *(uint64_u *)v51 = v58;
                            *(uint128_u *)v48 = v59;
                        }
                    }
                    v60 = v7->f0x10_32;
                    if ((uint8_t)sub_142fc2a40(v60, *(uint32_u *)v21) == 0) {
                        v61 = v60;
                    } else {
                        v62 = v7->f0x10_64;
                        local_78 = v62;
                        v63 = *(uint128_u *)v7;
                        local_88 = v63;
                        v7->f0x10_64 = *(uint64_u *)v21;
                        *(uint128_u *)v7 = *(uint128_u *)v20;
                        *(uint64_u *)v21 = v62;
                        *(uint128_u *)v20 = v63;
                        v61 = v7->f0x10_32;
                    }
                    if ((uint8_t)sub_142fc2a40(*(uint32_u *)v49, v61) == 0) {
                        a2 = v7;
                    } else {
                        v64 = *(uint64_u *)v49;
                        local_78 = v64;
                        v65 = *(uint128_u *)v47;
                        local_88 = v65;
                        *(uint64_u *)v49 = v7->f0x10_64;
                        *(uint128_u *)v47 = *(uint128_u *)v7;
                        v7->f0x10_64 = v64;
                        *(uint128_u *)v7 = v65;
                        if ((uint8_t)sub_142fc2a40(v7->f0x10_32, *(uint32_u *)v21) == 0) {
                            a2 = v7;
                        } else {
                            v66 = v7->f0x10_64;
                            local_78 = v66;
                            v67 = *(uint128_u *)v7;
                            local_88 = v67;
                            v7->f0x10_64 = *(uint64_u *)v21;
                            *(uint128_u *)v7 = *(uint128_u *)v20;
                            *(uint64_u *)v21 = v66;
                            *(uint128_u *)v20 = v67;
                            a2 = v7;
                        }
                    }
                }
                while ((uint64_t)a2 > (uint64_t)a1) {
                    v68 = *(uint32_u *)(((char *)((void *)a2)) - 8);
                    v69 = a2->f0x10_32;
                    if ((uint8_t)sub_142fc2a40(v68, v69) != 0) break;
                    v70 = ((struct s_142fc11b0_35 *)(((char *)((void *)a2)) - 24));
                    if ((uint8_t)sub_142fc2a40(v69, v68) != 0) break;
                    a2 = v70;
                }
                v71 = ((struct s_142fc11b0_35 *)(((char *)((void *)v7)) + 24));
                while ((uint64_t)v71 < (uint64_t)v2) {
                    v72 = v71->f0x10_32;
                    v73 = a2->f0x10_32;
                    if ((uint8_t)sub_142fc2a40(v72, v73) != 0) break;
                    if ((uint8_t)sub_142fc2a40(v73, v72) != 0) break;
                    v71 = ((struct s_142fc11b0_35 *)(((char *)((void *)v71)) + 24));
                }
                v74 = v71;
                v75 = a2;
                for (;;) {
                    if ((uint64_t)v71 < (uint64_t)v2) {
                        v76 = a2->f0x10_32;
                        v77 = v71->f0x10_32;
                        if ((uint8_t)sub_142fc2a40(v76, v77) == 0) {
                            if ((uint8_t)sub_142fc2a40(v77, v76) != 0) goto L_142fc319c;
                            if (v71 != v74) {
                                v78 = v74->f0x10_64;
                                local_78 = v78;
                                v79 = *(uint128_u *)v74;
                                local_88 = v79;
                                v74->f0x10_64 = v71->f0x10_64;
                                *(uint128_u *)v74 = *(uint128_u *)v71;
                                v71->f0x10_64 = v78;
                                *(uint128_u *)v71 = v79;
                            }
                            v74 = ((struct s_142fc11b0_35 *)(((char *)((void *)v74)) + 24));
                        }
                        v71 = ((struct s_142fc11b0_35 *)(((char *)((void *)v71)) + 24));
                        continue;
                    }
                L_142fc319c:
                    if ((uint64_t)v75 <= (uint64_t)a1) {
                        v80 = v75;
                    } else {
                        do {
                            v81 = a2->f0x10_32;
                            v80 = ((struct s_142fc11b0_35 *)(((char *)((void *)v75)) - 24));
                            v82 = ((char *)((void *)v75)) - 8;
                            v83 = *(uint32_u *)v82;
                            if ((uint8_t)sub_142fc2a40(v83, v81) == 0) {
                                if ((uint8_t)sub_142fc2a40(v81, v83) != 0) {
                                    v80 = v75;
                                    goto L_b64;
                                }
                                v84 = ((struct s_142fc11b0_35 *)(((char *)((void *)a2)) - 24));
                                if (v75 == a2) {
                                    a2 = v84;
                                } else {
                                    v85 = ((char *)((void *)a2)) - 8;
                                    v86 = *(uint64_u *)v85;
                                    local_78 = v86;
                                    v87 = *(uint128_u *)v84;
                                    local_88 = v87;
                                    *(uint64_u *)v85 = *(uint64_u *)v82;
                                    *(uint128_u *)v84 = *(uint128_u *)v80;
                                    *(uint64_u *)v82 = v86;
                                    *(uint128_u *)v80 = v87;
                                    a2 = v84;
                                }
                            }
                            v75 = v80;
                        } while ((uint64_t)v75 > (uint64_t)a1);
                    }
                L_b64:
                    if (v71 == v2 && v80 == a1) break;
                    if (v80 == a1) {
                        if (v74 != v71) {
                            v88 = a2->f0x10_64;
                            v89 = *(uint128_u *)a2;
                            a2->f0x10_64 = v74->f0x10_64;
                            *(uint128_u *)a2 = *(uint128_u *)v74;
                            v74->f0x10_64 = v88;
                            *(uint128_u *)v74 = v89;
                        }
                        v90 = a2->f0x10_64;
                        local_78 = v90;
                        v91 = *(uint128_u *)a2;
                        local_88 = v91;
                        a2->f0x10_64 = v71->f0x10_64;
                        *(uint128_u *)a2 = *(uint128_u *)v71;
                        v71->f0x10_64 = v90;
                        *(uint128_u *)v71 = v91;
                        v71 = ((struct s_142fc11b0_35 *)(((char *)((void *)v71)) + 24));
                        a2 = ((struct s_142fc11b0_35 *)(((char *)((void *)a2)) + 24));
                        v74 = ((struct s_142fc11b0_35 *)(((char *)((void *)v74)) + 24));
                        v75 = a1;
                    } else {
                        v75 = ((struct s_142fc11b0_35 *)(((char *)((void *)v80)) - 24));
                        if (v71 == v2) {
                            v92 = ((struct s_142fc11b0_35 *)(((char *)((void *)a2)) - 24));
                            if (v80 != a2) {
                                v93 = ((char *)((void *)v80)) - 8;
                                v94 = *(uint64_u *)v93;
                                v95 = *(uint128_u *)v75;
                                v96 = ((char *)((void *)a2)) - 8;
                                *(uint64_u *)v93 = *(uint64_u *)v96;
                                *(uint64_u *)v96 = v94;
                                *(uint128_u *)v75 = *(uint128_u *)v92;
                                *(uint128_u *)v92 = v95;
                            }
                            v97 = ((char *)((void *)a2)) - 8;
                            v98 = *(uint64_u *)v97;
                            local_78 = v98;
                            v99 = *(uint128_u *)v92;
                            local_88 = v99;
                            v100 = ((char *)((void *)v74)) - 8;
                            *(uint64_u *)v97 = *(uint64_u *)v100;
                            v74 = ((struct s_142fc11b0_35 *)(((char *)((void *)v74)) - 24));
                            *(uint128_u *)v92 = *(uint128_u *)v74;
                            *(uint64_u *)v100 = v98;
                            *(uint128_u *)v74 = v99;
                            a2 = v92;
                        } else {
                            v101 = v71->f0x10_64;
                            local_78 = v101;
                            v102 = *(uint128_u *)v71;
                            local_88 = v102;
                            v103 = ((char *)((void *)v80)) - 8;
                            v71->f0x10_64 = *(uint64_u *)v103;
                            *(uint128_u *)v71 = *(uint128_u *)v75;
                            *(uint64_u *)v103 = v101;
                            *(uint128_u *)v75 = v102;
                            v71 = ((struct s_142fc11b0_35 *)(((char *)((void *)v71)) + 24));
                        }
                    }
                }
                v104 = *(uint64_u *)local_68;
                a3 = (v104 >> 2) + (v104 >> 1);
                if (!((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)local_60 - (uint64_t)v74))) {
                    sub_142fc2a90(a1, a2, a3);
                    a2 = v2;
                    a1 = v74;
                } else {
                    sub_142fc2a90(v74, v2, a3);
                    v2 = a2;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        v105 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        *(uint64_u *)local_68 = v105 >> 1;
        v106 = v105 - 1;
        v107 = v106 >> 1;
        v108 = ((char *)((void *)a1)) + v106 * 24;
        v109 = ((char *)((void *)a1)) + ((v107 + (v106 & 0xfffffffffffffffe)) << 3);
        do {
            v110 = *(uint64_u *)local_68;
            v111 = v110 - 1;
            *(uint64_u *)local_68 = v111;
            v112 = ((char *)((void *)a1)) + v111 * 24;
            v113 = *(uint128_u *)v112;
            v114 = *(uint32_u *)(((char *)(v112)) + 16);
            *(uint32_u *)local_60 = *(uint32_u *)(((char *)(v112)) + 20);
            if (v110 <= v107) {
                v115 = *(uint64_u *)local_68;
                do {
                    v116 = v115 << 1;
                    v111 = v116 + 1;
                    if ((uint8_t)sub_142fc2a40(*(uint32_u *)(((char *)((void *)a1)) + v115 * 48 + 64), *(uint32_u *)(((char *)((void *)a1)) + v111 * 24 + 16)) == 0) {
                        v111 = v116 + 2;
                    }
                    v117 = ((char *)((void *)a1)) + v111 * 24;
                    v118 = ((char *)((void *)a1)) + v115 * 24;
                    *(uint128_u *)v118 = *(uint128_u *)v117;
                    *(uint64_u *)(((char *)(v118)) + 16) = *(uint64_u *)(((char *)(v117)) + 16);
                    v115 = v111;
                } while (v115 < v107);
            }
            if (((uint8_t)v105 & 1) == 0 && v111 == v107) {
                *(uint64_u *)(((char *)(v109)) + 16) = *(uint64_u *)(((char *)(v108)) + 16);
                *(uint128_u *)v109 = *(uint128_u *)v108;
                v111 = v106;
            }
            if (__builtin_expect(!!(v111 >= v110), 0)) {
                for (;;) {
                    v119 = (v111 - 1) >> 1;
                    v120 = ((char *)((void *)a1)) + v119 * 24;
                    v121 = ((char *)(v120)) + 16;
                    if ((uint8_t)sub_142fc2a40(*(uint32_u *)v121, v114) == 0) break;
                    v122 = ((char *)((void *)a1)) + v111 * 24;
                    *(uint64_u *)(((char *)(v122)) + 16) = *(uint64_u *)v121;
                    *(uint128_u *)v122 = *(uint128_u *)v120;
                    if (v119 < v110) {
                        v111 = v119;
                        break;
                    }
                    v111 = v119;
                }
            }
            v123 = *(uint32_u *)local_60;
            v124 = ((char *)((void *)a1)) + v111 * 24;
            *(uint128_u *)v124 = v113;
            *(uint32_u *)(((char *)(v124)) + 16) = v114;
            *(uint32_u *)(((char *)(v124)) + 20) = v123;
        } while (v110 > 1);
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25), 0)) {
            return;
        }
        for (;;) {
            v125 = ((struct s_142fc11b0_35 *)(((char *)((void *)a2)) - 24));
            v126 = *(uint128_u *)v125;
            v127 = (uint64_t)v125 - (uint64_t)a1;
            v128 = *(uint32_u *)(((char *)((void *)a2)) - 4);
            v129 = ((char *)((void *)a2)) - 8;
            v130 = *(uint32_u *)v129;
            *(uint64_u *)v129 = a1->f0x10_64;
            *(uint32_u *)local_68 = v128;
            v131 = *(uint128_u *)a1;
            v132 = (v127 >> 3) * -6148914691236517205;
            v133 = v132 - 1;
            *(uint64_u *)local_60 = v133;
            v134 = v133 >> 1;
            *(uint128_u *)v125 = v131;
            if (v134 < 1) {
                v135 = 0;
            } else {
                v136 = 0;
                do {
                    v137 = v136 << 1;
                    v135 = v137 + 1;
                    if ((uint8_t)sub_142fc2a40(*(uint32_u *)(((char *)((void *)a1)) + v136 * 48 + 64), *(uint32_u *)(((char *)((void *)a1)) + v135 * 24 + 16)) == 0) {
                        v135 = v137 + 2;
                    }
                    v138 = ((char *)((void *)a1)) + v135 * 24;
                    v139 = ((char *)((void *)a1)) + v136 * 24;
                    *(uint128_u *)v139 = *(uint128_u *)v138;
                    *(uint64_u *)(((char *)(v139)) + 16) = *(uint64_u *)(((char *)(v138)) + 16);
                    v136 = v135;
                } while (v136 < v134);
            }
            if (__builtin_expect(!!(((uint8_t)v132 & 1) == 0 && v135 == v134), 1)) {
                v135 = *(uint64_u *)local_60;
                v140 = ((char *)((void *)a1)) + v135 * 24;
                v141 = ((char *)((void *)a1)) + v134 * 24;
                *(uint64_u *)(((char *)(v141)) + 16) = *(uint64_u *)(((char *)(v140)) + 16);
                *(uint128_u *)v141 = *(uint128_u *)v140;
            }
            if (v135 < 1) goto continue_b109;
            for (;;) {
                v142 = v135 - 1;
                v143 = v142 >> 1;
                v144 = ((char *)((void *)a1)) + ((v143 + (v142 & 0xfffffffffffffffe)) << 3);
                v145 = ((char *)(v144)) + 16;
                if ((uint8_t)sub_142fc2a40(*(uint32_u *)v145, v130) == 0) break;
                v146 = ((char *)((void *)a1)) + v135 * 24;
                *(uint64_u *)(((char *)(v146)) + 16) = *(uint64_u *)v145;
                *(uint128_u *)v146 = *(uint128_u *)v144;
                if (v142 <= 1) {
                    v135 = 0;
                    break;
                }
                v135 = v143;
            }
        continue_b109:
            v147 = *(uint32_u *)local_68;
            v148 = ((char *)((void *)a1)) + v135 * 24;
            *(uint128_u *)v148 = v126;
            *(uint32_u *)(((char *)(v148)) + 16) = v130;
            *(uint32_u *)(((char *)(v148)) + 20) = v147;
            if (v127 <= 24) {
                return;
            }
            a2 = v125;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v149 = ((struct s_142fc11b0_35 *)(((char *)((void *)a1)) + 24));
    if (v149 == a2) {
        return;
    }
    v150 = a1;
    do {
        v151 = *(uint128_u *)v149;
        v152 = v149->f0x10_32;
        v153 = v149->f0x14_32;
        if ((uint8_t)sub_142fc2a40(v152, a1->f0x10_32) == 0) {
            v154 = sub_142fc2a40(v152, *(uint32_u *)(((char *)((void *)v149)) - 8));
            v155 = v149;
            v156 = v149;
            while ((uint8_t)v154 != 0) {
                v156 = ((struct s_142fc11b0_35 *)(((char *)((void *)v155)) - 24));
                v155->f0x10_64 = *(uint64_u *)(((char *)((void *)v155)) - 8);
                *(uint128_u *)v155 = *(uint128_u *)v156;
                v154 = sub_142fc2a40(v152, *(uint32_u *)(((char *)((void *)v155)) - 32));
                v155 = v156;
            }
        } else {
            sub_140301860(a1, v149, ((char *)((void *)v150)) + 48);
            v156 = a1;
        }
        v157 = ((struct s_142fc11b0_35 *)(((char *)((void *)v149)) + 24));
        v156->f0x10_32 = v152;
        *(uint128_u *)v156 = v151;
        v156->f0x14_32 = v153;
        v150 = v149;
        v149 = v157;
    } while (v149 != a2);
    return;
}

void sub_142fc3700(void *a1, struct s_142fc3700_1 *a2, void *a3)
{
    uint32_t v1;

    v1 = a2->f0x10_32;
    if (v1 == 8) {
        sub_14302dfd0(((struct s_140394650_32 *)(*(uint64_u *)&g_14a02e2c8)), a1, a2->f0x14_32, ((uint64_t)(a3))); return;
    }
    if ((uint8_t)sub_140b48fa0(v1) == 0) {
        *(uint64_u *)a1 = 0;
    } else {
        *(uint64_u *)a1 = a2->f0x8_64;
    }
    return;
}

void sub_142fc3750(struct class_1463b5390 *a1, struct s_1430446d0_0 *a2, uint128_t a3)
{
    uint64_t v1;
    uint8_t v2;

    if ((a1->f0x2970_8 & 2) != 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x10_8 & 8) != 0), 1)) {
        v1 = a1->f0x2298_64;
        v2 = (v1 == a1->f0x2290_64) & (v1 != 0);
    } else {
        v2 = 0;
    }
    if (!(0.0f > as_f32((uint32_t)a3)) && v2 == 0) {
        sub_1430446d0(a2, a3);
        a1->f0x2970_8 = a1->f0x2970_8 | 2;
    }
    return;
}
