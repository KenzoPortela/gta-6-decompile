#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1405009f0.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140accc80.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/peds/peds_140dc07c0.h"
#include "americas/src/sub_story/game/task/ai_140fe3350.h"
#include "americas/src/sub_story/game/script/script_141074180.h"
#include "americas/src/sub_story/game/animation/animation_14110e520.h"
#include "americas/src/sub_story/game/audio/audio_1411adf70.h"
#include "americas/src/sub_story/game/network/network_1412133e0.h"
#include "americas/src/sub_story/game/audio/audio_1413a9fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18960.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec70.h"
#include "americas/src/sub_story/game/animation/animation_141d5ecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3db0.h"
#include "americas/src/sub_story/game/peds/peds_141ff41a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff4470.h"
#include "americas/src/sub_story/game/camera/camera_14203aa40.h"
#include "americas/src/sub_story/game/camera/camera_14203ab10.h"
#include "americas/src/sub_story/game/renderer/renderer_142086150.h"
#include "americas/src/sub_story/game/peds/peds_14309bfb0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_143625a30.h"
#include "americas/src/sub_story/game/task/ai_143625bc0.h"
#include "americas/src/sub_story/game/task/ai_143c5a640.h"
#include "americas/src/sub_story/game/task/ai_143c5df10.h"
#include "americas/src/sub_story/game/task/ai_143c5dfa0.h"
#include "americas/src/sub_story/game/peds/peds_143c96660.h"
#include "americas/src/sub_story/game/peds/peds_143c96680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5f60.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/camera/camera_1451d3150.h"
#include "americas/src/sub_story/game/task/ai_1451e8a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f7410.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145388880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145388a70.h"
#include "americas/src/sub_story/game/physics/physics_145444b90.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145d66a80.h"

int32_t class_1463c1d50::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 1), 1)) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return sub_1409e4d40(this);
            }
            if (a3 == 0) {
                sub_1409e51b0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1409e4fb0(this);
            return 0;
        }
        if (a2 == 0) {
            if (a3 == 1) {
                sub_1409e5030(this);
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1409e5790(this);
            return 0;
        }
        if (a2 == 2) {
            if (a3 == 1) {
                sub_1409e50f0(this);
                return 0;
            }
            if (a3 == 0) {
                sub_1409e7c70(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1409e5020(this);
            return 0;
        }
        if (a2 != 3) {
            return 1;
        }
        if (a3 == 1) {
            sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
            sub_144ecf9b0();
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_1409e4d40(struct class_1463c1d50 *a1)
{
    uint32_t v1, v3, v9, v14, v18;
    struct s_1409e4d40_33 *v2, *v5;
    struct s_1409e4d40_34 *v4;
    int32_t v6;
    uint64_t v7, v8, v12, v16, v19;
    struct s_1409e4d40_35 *v10;
    struct s_1409e4d40_36 *v11;
    int64_t v13;
    void *v15;
    struct s_1409e4d40_37 *v17;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((a1->f0xca_8 & 1) != 0), 0)) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_1409e4d40_33 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1409e4d40_34 *)sub_144d9f7c0(v3);
    if ((uint8_t)sub_144e52850(v3) == 0) {
        v5 = v2;
    } else if ((uint8_t)sub_14527f5c0(v2, 0, 0, 1) == 0) {
        v5 = v2;
    } else {
        sub_14309cba0(v2);
        v5 = (struct s_1409e4d40_33 *)a1->f0x10_64;
    }
    sub_145388a70(v5, a1->f0x320_8);
    if (v4->f0x6360_8 != 1) {
        sub_145388910(a1, v4, 1);
        v6 = a1->f0x68_32;
        if (v6 >= 2) {
            v7 = (int64_t)v6 - 1;
            v8 = 0;
            v9 = 5;
            do {
                v10 = ((struct s_1409e4d40_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v8 << 3) + 40)));
                if (v10 == NULL) goto continue_b23;
                v11 = (struct s_1409e4d40_36 *)v10->f0x280_64;
                if (v11 != NULL && (v11->f0x22c_8 & 8) != 0) {
                    v12 = (uint64_t)a1 + ((uint64_t)(v9 >> 4) << 1) + 202;
                    *(uint16_u *)v12 = *(uint16_u *)v12 | (uint16_t)((uint32_t)1 << ((uint8_t)v9 & 0xf));
                }
            continue_b23:
                v8 = v8 + 1;
                v9 = v9 + 3;
            } while (v7 != v8);
        }
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        if (a1->f0x290_32 != -1) {
            if ((int32_t)a1->f0x68_32 >= 1) {
                sub_14110e520(a1);
            }
            a1->f0x290_32 = 1;
            sub_140500ac0(((struct s_140500ac0_0 *)(sub_144da10f0(v2->f0x9c_32))));
        }
        if (v4->f0x62be_8 <= 1) {
            if ((int32_t)a1->f0x68_32 >= 1) {
                v13 = 0;
                v14 = 1;
                do {
                    v15 = *(ptr_u *)(((char *)((void *)a1)) + (v13 << 3) + 32);
                    if (v15 == NULL) goto continue_b15;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 170))(v15)   != 0) {
                        v16 = (uint64_t)a1 + ((uint64_t)(v14 >> 4) << 1) + 202;
                        *(uint16_u *)v16 = *(uint16_u *)v16 | (uint16_t)((uint32_t)1 << ((uint8_t)v14 & 0xf));
                    }
                continue_b15:
                    v13 = v13 + 1;
                    v14 = v14 + 3;
                } while (v13 < (int32_t)a1->f0x68_32);
            }
        }
    }
    v17 = (struct s_1409e4d40_37 *)v4->f0x2688_64;
    if (v17 != NULL) {
        v18 = v17->f0x30_32;
        if ((v18 <= 4 && ((uint32_t)22 >> (v18 & 0x1f)) & 1) || v18 == 4096) {
            v4->f0x173_8 = v4->f0x173_8 | 2;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1405184c0(a1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    sub_141ff41a0(((struct s_1405184c0_0 *)(a1)), v4->f0x29c0_32);
    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(v4->f0x1fd0_64 + 156))))))), 0x1e3e0f076) == 0) {
        v1 = 0;
    } else {
        v19 = sub_144e63d10(v2->f0x9c_32) + 553;
        *(uint8_t *)v19 = *(uint8_t *)v19 | 0x20;
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

void sub_1409e4fb0(struct class_1463c1d50 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v1 != 0) {
        sub_1409e5000(((struct s_1409e5000_0 *)(v1 + 4944)));
    }
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x280_64)), *(uint32_u *)&g_146ab01b8);
    a1->f0x2b2_8 = 0;
    return;
}

void sub_1409e5000(struct s_1409e5000_0 *a1)
{
    a1->f0x8c_64 = *(uint64_u *)&g_1480114d0;
    sub_1450bd540(((struct s_14004cd90_0 *)(a1))); return;
}

void sub_1409e5020(struct class_1463c1d50 *a1)
{
    a1->f0x2b2_8 = 0;
    return;
}

void sub_1409e5030(struct class_1463c1d50 *a1)
{
    struct s_1409e5030_32 *v1;
    void *v2, *v4;
    struct class_14633aab0 *v3;
    uint64_t v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1409e5030_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 560;
    if ((uint8_t)sub_1402130b0(v2) != 0) {
        sub_1402104d0(((struct class_146657060 *)(v2)), v1, ((void *)(&g_1463c2280)), 0);
    }
    v3 = (struct class_14633aab0 *)a1->f0x280_64;
    if (v3 == NULL) {
        sub_144ecf9b0(); return;
    }
    v4 = (void *)(((char *)(sub_144d9f7c0(v1->f0x9c_32))) + 8144);
    if ((v3->f0x22c_8 & 2) == 0) {
        sub_140210500(((struct class_146657060 *)(v2)));
    }
    sub_1412133e0(((struct s_1409e51b0_35 *)(a1->f0x18_64)), v4);
    if (__builtin_expect(!!((uint8_t)sub_1409e5160(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0xd0_32) == 0), 0)) {
        v5 = 2;
    } else {
        ((void (*)(FD_ANYARGS))sub_141d5ec70)(a1, 2);
        v5 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
    sub_144ecf9b0(); return;
}

void sub_1409e50f0(struct class_1463c1d50 *a1)
{
    struct s_1409e50f0_33 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1409e5160(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0xd0_32) != 0), 0)) {
        a1->f0xca_8 = a1->f0xca_8 | 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    } else {
        if (a1->f0x68_32 != 0) {
            v1 = (struct s_1409e50f0_33 *)a1->f0x20_64;
            if (v1 != NULL && (v1->f0xc0_8 & 2) == 0) {
                sub_144ecf9b0(); return;
            }
        }
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    sub_144ecf9b0(); return;
}

int8_t sub_1409e5160(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_144d9f7c0(a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_145126e40(((struct s_140030170_0 *)(v1 + 8144)));
    if ((uint8_t)v2 != 0 && ((a2 & 0x1fc0000) != 0x80000 || *(uint8_t *)(v1 + 0x63dc) == 0)) {
        return *(uint8_t *)(v1 + 0x6360);
    }
    return 0;
}

void sub_1409e51b0(struct class_1463c1d50 *a1)
{
    uint32_t v1, v4, v12, v13, v15, v33;
    uint64_t v2, v27, v32, v35, v39;
    void *v3, *v7, *v20, *v41;
    struct s_1409e51b0_32 *v5;
    struct s_1409e51b0_33 *v6;
    struct s_1409e51b0_34 *v8;
    struct s_1409e51b0_35 *v9, *v10;
    struct s_1409e51b0_36 *v11;
    struct s_1409e51b0_37 *v14;
    struct s_1451d3230_0 *v16;
    uint128_t v17, v37;
    uint8_t v18, v22, v30;
    float v19, v24, v25, v26, v38;
    struct s_140210740_0 *v21;
    bool v23;
    struct s_1409e51b0_39 *v28;
    struct s_14203aa40_1 *v29;
    struct s_1409e51b0_38 *v31;
    struct s_14309ccb0_3 *v34;
    struct s_1409e51b0_41 *v36;
    struct s_1409e51b0_42 *v40;
    uint8_t local_a5;
    uint32_t local_a4;
    uint8_t local_9d;
    uint8_t local_9c[8];
    uint8_t local_94[20];
    uint8_t local_7c[20];
    uint8_t local_68[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x290_32;
    if (v1 == -1) {
        v2 = 0;
    } else if (a1->f0x68_32 <= v1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 32);
        if (v3 == NULL) {
            v2 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xf7f56ee4)   == 0) {
            v2 = 0;
        } else {
            v4 = a1->f0x290_32;
            if (a1->f0x68_32 <= v4) {
                v2 = 0;
            } else {
                v2 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 3) + 32);
            }
        }
    }
    v5 = (struct s_1409e51b0_32 *)a1->f0x10_64;
    v6 = (struct s_1409e51b0_33 *)sub_144d9f7c0(v5->f0x9c_32);
    v7 = ((char *)((void *)v6)) + 8144;
    v8 = (struct s_1409e51b0_34 *)sub_1431f8bf0(((struct s_140030170_0 *)(v7)), v2);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        sub_144ecf9b0();
        return;
    }
    if (v2 == 0) {
        sub_140500ac0(((struct s_140500ac0_0 *)(sub_144da10f0(v5->f0x9c_32))));
    }
    a1->f0x2b4_32 = 0;
    *(ptr_u *)&local_94[4] = v7;
    *(uint64_u *)&local_94[12] = v2;
    v9 = (struct s_1409e51b0_35 *)a1->f0x18_64;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (v9->f0xd0_32 & 0x7ff) == 267 ? v9 : NULL;
    }
    v11 = (struct s_1409e51b0_36 *)sub_144f12500(v5->f0x9c_32);
    v12 = v11->f0x214_32;
    *(ptr_u *)&local_68[8] = v11;
    if (v10 == NULL) {
        *(uint32_u *)&local_9c[4] = 0;
    } else {
        *(uint32_u *)&local_9c[4] = (uint32_t)sub_1407bdfb0(v10->f0x248_32);
    }
    v13 = a1->f0x290_32;
    if (v13 != -1 && a1->f0x68_32 > v13) {
        v14 = ((struct s_1408e28d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v13 << 3) + 32)));
        if (v14 != NULL) {
            v14->f0x434_8 = 0;
        }
    }
    v15 = v6->f0x168_32;
    if (((uint8_t)v15 & 8) != 0) {
        v8->f0x439_8 = 2;
        v6->f0x168_32 = v15 & 0xfffffff7;
    }
    v16 = (struct s_1451d3230_0 *)sub_1451cc460(v5->f0x9c_32);
    if (v16 == NULL) {
        v17 = 0x3e800000;
    } else if ((uint8_t)sub_1451d3150(v16, 12) != 0) {
        v17 = 0;
    } else {
        v17 = 0x3e800000;
    }
    v18 = (uint8_t)sub_141c18960(((struct s_140641df0_0 *)(((char *)((void *)v6)) + 440)), v5, local_94);
    if (v18 != 0) {
        v19 = *(float_u *)local_94;
        if (__builtin_expect(!!(as_f32((uint32_t)v17) > v19), 0)) {
            v17 = (uint128_t)as_u32(v19);
        }
    }
    v20 = ((char *)((void *)a1)) + 560;
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x70f3a91e, v17);
    v21 = (struct s_140210740_0 *)VCALL(v8, 62)(v8);
    *(uint32_u *)local_7c = 0;
    sub_140210740(v21, ((struct class_146657060 *)(v20)), local_7c, ((void *)(&g_1463c2284)));
    a1->f0x290_32 = 0;
    v8->f0x434_8 = 1;
    sub_141ff4470(((struct s_141ff4470_0 *)(v8)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v8)), a1->f0x290_32);
    if (a1->f0x2b2_8 == 0) {
        v22 = (uint8_t)((v12 & 0x40) >> 6) | *(uint8_t *)&local_9c[4];
        sub_1413a9fd0(((struct s_140030170_0 *)(*(uint64_u *)&local_94[4])), ((struct s_140214d10_1 *)(local_7c)));
        local_a4 = 0;
        v23 = v22 != 0;
        if (!v23) {
            v24 = *(float_u *)(v6->f0x16f0_32 == 0xee717723 ? (uint64_t)local_7c : (uint64_t)&v6->f0x166c_32);
            local_a4 = as_u32(v24);
            if (v8->f0x43c_8 == 1) {
                if (__builtin_expect(!!(0.4f > v24), 0)) {
                    local_a4 = 0x3ecccccd;
                    sub_145d66a80(v5->f0x9c_32, 0.4f);
                }
            }
            *(uint32_u *)local_68 = 0x3f800000;
            if ((uint8_t)sub_140214c50(v6->f0x402_16, v5, local_68) != 0) {
                v25 = *(float_u *)local_68;
                v26 = v25 + -1.0f;
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000))), v26))) {
                    local_a4 = as_u32(as_f32(local_a4) / v25);
                }
            }
            VCALL(v8, 165)(v8, &local_a4);
        }
        v27 = sub_1413de220(((void *)(v8->f0x290_64)));
        local_a5 = 0;
        *(uint32_u *)local_9c = 0xadd23fff;
        if ((uint8_t)v27 == 0) {
            sub_140214c20(*(uint8_t *)&local_7c[4], local_9c, &local_a5);
        }
        v28 = ((struct s_140014250_35 *)(*(ptr_u *)&local_68[8]));
        local_9d = 0;
        if ((uint8_t)sub_1410741b0(((void *)(v28->f0x30_64))) == 0) {
            v29 = NULL;
            v30 = 0;
        } else {
            v29 = (struct s_14203aa40_1 *)sub_143c96660(((struct s_143c96640_0 *)(v6)));
            if (__builtin_expect(!!(v29 == NULL), 0)) {
                v31 = (struct s_1409e51b0_38 *)v8->f0x290_64;
                if (v31 == NULL) {
                    v32 = 0;
                } else {
                    v32 = v31->f0x50_64;
                }
                v33 = *(uint32_u *)&local_7c[16];
                v34 = ((struct s_14309ccb0_3 *)(*(ptr_u *)&local_94[4]));
                *(uint64_u *)local_68 = v32;
                sub_14309ccb0(a1, v33, local_9c, v34, ((uint64_t)(v8)), ((uint64_t)(local_68)), ((uint64_t)(&local_9d)), v23 ? 0 : (uint64_t)&local_a4);
                v29 = ((struct s_140466df0_32 *)(*(ptr_u *)local_68));
                v30 = local_9d;
            } else {
                sub_143c96680(((struct s_143c96640_0 *)(v6)));
                v30 = 0;
            }
        }
        v35 = sub_14203aa40(v5, v29, v30 & 1);
        if (*(uint64_u *)&local_94[12] != 0 && (uint8_t)v35 != 0) {
            v36 = ((struct s_1406d21e0_34 *)(*(ptr_u *)(*(uint64_u *)&local_94[12] + 656)));
            if (__builtin_expect(!!(v36 != NULL && (int8_t)v36->f0x18e_8 <= -1 && *(uint8_t *)&local_7c[4] == 1), 0)) {
                sub_140214c20(8, local_9c, &local_a5);
            }
        }
        v37 = sub_14203ab10(v5->f0x9c_32, local_a4);
        local_a4 = v37;
        if ((v22 | (v18 ^ 1)) == 0) {
            v38 = *(float_u *)local_94;
            if (as_f32((uint32_t)v37) > v38) {
                local_a4 = as_u32(v38);
                v37 = (uint128_t)as_u32(v38);
            }
        }
        v39 = sub_1411ae170(((struct s_140057c80_38 *)(v6->f0x2128_64)), *(uint32_u *)&local_7c[8]);
        sub_14309c890(a1, *(uint32_u *)local_9c, *(uint32_u *)&local_7c[12], (__clobbered_r9 & 0xffffffffffffff00) | local_a5, v39, as_f32((uint32_t)v37) * v6->f0x63d4_f32, *(uint8_t *)&local_7c[4] != 15);
        v40 = (struct s_1409e51b0_42 *)sub_141d5ecd0(((struct s_1409e51b0_35 *)(a1->f0x18_64)));
        if ((uint8_t)v35 == 0) {
            sub_143625bc0(((struct class_14633aab0 *)(v40->f0x50_64)));
        } else {
            sub_143625a30(((struct s_143625a30_0 *)(v29)), v40);
        }
    }
    sub_1409e7e20(a1, v8);
    sub_1402f0770(((struct class_14633aab0 *)(a1->f0x280_64)), 0x425c8a52, ((struct s_140034e90_1 *)(a1->f0x298_64)));
    sub_140210930(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_141d5ecd0(((struct s_1409e51b0_35 *)(a1->f0x18_64))))) + 80))), 0xb97a518b, 1);
    sub_140dc07c0(((struct s_140dc07c0_0 *)(*(uint64_u *)&local_94[4])), a1, *(uint64_u *)&local_94[12], v8);
    if (a1->f0x298_64 != 0) {
        v41 = ((char *)((void *)v6)) + 4944;
        sub_1409e7ef0(((struct s_140001550_33 *)(local_7c)));
        sub_141ff3db0(((struct s_141ff3db0_0 *)(v41)), ((struct s_141ff3db0_1 *)(local_7c)));
    }
    v6->f0x16f0_64 = 0x4ee717723;
    v6->f0x16f8_32 = 0;
    v6->f0x16fc_8 = 0;
    v6->f0x166c_32 = 0;
    sub_144ecf9b0();
    return;
}

void sub_1409e5790(struct class_1463c1d50 *a1)
{
    struct s_1409e5790_32 *v1;
    struct s_1409e5790_33 *v2;
    uint64_t v3;
    struct s_1455b9fd0_0 *v4;
    uint8_t local_37;
    uint8_t local_36;
    uint8_t local_35;
    uint8_t local_34;
    uint8_t local_33;
    uint8_t local_32;
    uint8_t local_31;
    uint8_t local_30;
    uint8_t local_2f;
    uint8_t local_2e;
    uint8_t local_2d;
    uint8_t local_2c;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 1);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    v1 = (struct s_1409e5790_32 *)a1->f0x10_64;
    v2 = (struct s_1409e5790_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    sub_1408e2260(((char *)((void *)a1)) + 560, ((void *)(&g_1463c2280)));
    sub_1409e5ce0(v2->f0x8_64);
    v4 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(v2->f0x1fd0_64 + 156)))));
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        if ((uint8_t)sub_144ed25d0(v1->f0x9c_32) == 0) goto L_b2;
    }
    sub_1409e5b40(((char *)((void *)v2)) + 8144, ((uint64_t)(sub_14309c320)), a1);
    local_29 = 255;
    sub_1409e5a90(v4, 0xc137e8bf, ((uint64_t)(sub_14309c330)), v1, ((uint64_t)(&local_29)));
    local_2a = 255;
    sub_1409e5a90(v4, 0x7904da7b, ((uint64_t)(sub_14309c330)), v1, ((uint64_t)(&local_2a)));
    local_2b = 255;
    sub_1409e5a90(v4, 0x455cf28f, ((uint64_t)(sub_14309c330)), v1, ((uint64_t)(&local_2b)));
    local_2c = 255;
    sub_1409e5a90(v4, 0x3866f11d, ((uint64_t)(sub_14309c330)), v1, ((uint64_t)(&local_2c)));
    local_2d = 255;
    sub_1409e5a90(v4, 0x96a5cec3, ((uint64_t)(sub_14309c330)), v1, ((uint64_t)(&local_2d)));
    local_2e = 255;
    sub_1409e5a90(v4, 0x7b39a32c, ((uint64_t)(sub_14309c330)), v1, ((uint64_t)(&local_2e)));
    local_2f = 255;
    sub_1409e5a90(v4, 0xb58c2e34, ((uint64_t)(sub_14309c410)), a1, ((uint64_t)(&local_2f)));
    local_30 = 255;
    sub_1409e5a90(v4, 0xdbfdaa38, ((uint64_t)(sub_14309c410)), a1, ((uint64_t)(&local_30)));
    local_31 = 255;
    sub_1409e5a90(v4, 0xd389052c, ((uint64_t)(sub_14309c410)), a1, ((uint64_t)(&local_31)));
    local_32 = 255;
    sub_1409e5a90(v4, 0x7edde999, ((uint64_t)(sub_14309c410)), a1, ((uint64_t)(&local_32)));
    local_33 = 255;
    sub_1409e5a90(v4, 0x81260a56, ((uint64_t)(sub_14309c4e0)), a1, ((uint64_t)(&local_33)));
    local_34 = 255;
    sub_1409e5a90(v4, 0x7a73369e, ((uint64_t)(sub_14309c4f0)), v1, ((uint64_t)(&local_34)));
L_b2:
    local_35 = 255;
    sub_1409e5a90(v4, 0x1fcd7457, ((uint64_t)(sub_14309c530)), v1, ((uint64_t)(&local_35)));
    local_36 = 255;
    sub_1409e5a90(v4, 0x2a6d5c48, ((uint64_t)(sub_14309c530)), v1, ((uint64_t)(&local_36)));
    local_37 = 255;
    sub_1409e5a90(v4, 0x7e05492b, ((uint64_t)(sub_14309c530)), v1, ((uint64_t)(&local_37)));
    sub_1409e5b50(a1);
    sub_1409e5c10(a1);
    a1->f0x2b2_8 = 1;
    sub_144ecf9b0(); return;
}

int8_t sub_1409e5a90(struct s_1455b9fd0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1409e5a90_34 *v2;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2a = 1;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_2a = 1;
    }
    local_29 = *(uint8_t *)v1;
    return sub_140b715d0(a1, a2, a3, a4, ((uint64_t)(&local_2a)), ((uint64_t)(&local_29)));
}

uint64_t sub_1409e5b40(void *a1, uint64_t a2, void *a3)
{
    return sub_1431fdab0(((struct s_1431fdab0_0 *)(((char *)(a1)) + 0x4440)), a2, ((uint64_t)(a3)));
}

void sub_1409e5b50(struct class_1463c1d50 *a1)
{
    struct s_1409e5b50_32 *v1;
    struct s_1409e5b50_33 *v2;
    struct s_1409e5b50_34 *v3;
    struct s_1409e5b50_35 *v4;
    uint64_t v5, v8, v9;
    float v6, v7;

    v1 = (struct s_1409e5b50_32 *)a1->f0x10_64;
    v2 = (struct s_1409e5b50_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = (struct s_1409e5b50_34 *)v2->f0x2328_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (struct s_1409e5b50_35 *)sub_1409e82f0(v1);
        v5 = v2->f0x60f8_64;
        v6 = v4->f0x4_f32;
        v7 = as_f32(v4->f0x0_32);
        v8 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    } else {
        v9 = v2->f0x60f8_64;
        v6 = v3->f0x180_f32;
        v7 = as_f32(v3->f0x17c_32);
        v8 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    }
    v2->f0x60f8_64 = v8;
    a1->f0x2ac_f32 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), (v6 - v7) * 1.1920929e-7f, v7);
    return;
}

void sub_1409e5c10(struct class_1463c1d50 *a1)
{
    struct s_1409e5c10_32 *v1, *v5;
    uint64_t v2, v3, v6;
    struct s_1455b9fd0_0 *v4;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (struct s_1409e5c10_32 *)a1->f0x10_64;
    v2 = sub_144e6ea40(v1->f0x9c_32);
    v3 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    if (__builtin_expect(!!(v2 != 0 && (uint8_t)v3 == 0), 0)) {
        v4 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v2)));
        local_21 = 255;
        sub_1409e5a90(v4, 0xe5e5b06e, ((uint64_t)(sub_14309c660)), v1, ((uint64_t)(&local_21)));
        local_22 = 255;
        sub_1409e5a90(v4, 0xa34321c9, ((uint64_t)(sub_14309c710)), ((void *)(a1->f0x10_64)), ((uint64_t)(&local_22)));
        v5 = (struct s_1409e5c10_32 *)a1->f0x10_64;
        v6 = ((uint64_t)(sub_144d9f7c0(v5->f0x9c_32)));
        if (v6 != 0) {
            sub_1409e5b40(((void *)(v6 + 8144)), ((uint64_t)(sub_14309c7c0)), v5); return;
        }
    }
    return;
}

void sub_1409e5ce0(uint64_t a1)
{
    void *v1, *v2;
    uint32_t v3, v14, v15;
    struct s_140066b50_0 *v4;
    uint64_t v5;
    float v6, v10, v11, v12;
    uint128_t v7, v9, v13;
    struct s_1409e5ce0_32 *v8;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v3))));
    v5 = ((uint64_t)(sub_144e371c0(v3)));
    v6 = *(float_u *)(v5 != 0 ? v5 + 84 : (uint64_t)&g_14abbef4c);
    v7 = insert128(0x3d088889, as_u32(f32_min_x86(0.033333335f, v6) * 10.0f), 0, 32);
    v8 = (struct s_1409e5ce0_32 *)sub_144e63d10(v3);
    v9 = sub_1401ff510(v4, 0x8020353e);
    v10 = v8->f0x6cc_f32;
    local_6c = *(uint32_u *)(g_1465241e4 + ((int64_t)(int32_t)v8->f0x6d8_32 << 2));
    sub_1404b8950(v4, 0xed508e35, &local_6c, 0x8000);
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.008333334f), u128(0x3daaaaab3daaaaab, 0x3daaaaab3daaaaab), v7));
    if (!(v11 > 1.0f)) {
        if (__builtin_expect(!!(!(f32_max_x86(0.0f, v11) > 0.0f)), 0)) {
            v10 = as_f32((uint32_t)v9);
        } else {
            v12 = 1.0f / f32_fma(v11 * v11, 0.5f, v11 + 1.0f);
            v10 = f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32))), as_f32((uint32_t)v9) - v10, v10);
        }
    }
    local_70 = as_u32(v10);
    sub_14017c310(v4, 0x8020353e, &local_70, 0x8000);
    v13 = sub_1452155b0();
    local_74 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
    sub_14017c310(v4, 0xc67929a9, &local_74, 0x8000);
    v14 = *(uint32_u *)v2;
    if (__builtin_expect(!!((uint8_t)sub_1409e5f70(v14) != 0), 0)) {
        sub_1409e65d0(((struct s_1409e65d0_0 *)(sub_1409e6030(v14))));
        v15 = *(uint32_u *)v2;
    } else {
        v15 = v14;
    }
    if ((uint8_t)sub_1409e5f20(*(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 612), v15) == 0) {
        sub_1409e5f10(v4); return;
    }
    sub_1409e6050(((struct s_140001440_32 *)(v1)), v4); return;
}

void sub_1409e5f10(struct s_1402191e0_0 *a1)
{
    sub_1402191e0(a1, 0xf3e96c03); return;
}

int8_t sub_1409e5f20(uint32_t a1, uint32_t a2)
{
    struct s_1409e5f20_32 *v1;
    struct s_1409e5f20_33 *v2;

    if ((uint8_t)sub_144ead9e0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_1409e5f20_32 *)sub_144dd7540(a2);
    if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
        v2 = (struct s_1409e5f20_33 *)sub_14501d140(a2);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return 1;
        }
        return v2->f0x10_8 == 0;
    }
    return 0;
}

int32_t sub_1409e5f70(uint32_t a1)
{
    struct s_1409e5f70_32 *v1;
    uint16_t v2;
    struct s_1409e5f70_33 *v3;

    v1 = (struct s_1409e5f70_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32;
        if ((((uint8_t)v2 & 0x20) != 0 && v1->f0x898_64 != 0) || ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v3 = (struct s_1409e5f70_33 *)sub_145203940(a1);
    if (__builtin_expect(!!((v3->f0xbb0_8 & 1) != 0), 0)) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return sub_1409e5fd0(a1);
}

int32_t sub_1409e5fd0(uint32_t a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1409e5fd0_32 *v4;

    v1 = sub_144da28f0(a1);
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144ed25d0(a1) != 0), 0)) {
            v3 = sub_144eb3780(a1);
            if (v3 != 0) {
                v4 = (struct s_1409e5fd0_32 *)sub_144eb37f0(((void *)(v3 + 64)));
                if (v4 != NULL) {
                    return sub_144da28f0(v4->f0x9c_32);
                }
            }
        }
        v2 = 0;
    }
    return v2;
}

void *sub_1409e6030(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fa1860(a1);
    return (void *)(v1 != 0 ? v1 + 640 : v1);
}

void sub_1409e6050(struct s_1409e6050_0 *a1, struct s_140066b50_0 *a2)
{
    struct s_1409e6050_32 *v1;
    struct s_1409e6050_33 *v2;
    float v3, v7, v8, v9, v10, v11, v12;
    uint8_t v4;
    uint64_t v5, v15, v16;
    uint32_t v6, v14;
    bool v13;
    uint8_t local_8a;
    uint8_t local_89;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = (struct s_1409e6050_32 *)sub_1409e62e0(a1->f0x9c_32);
    sub_1409e6300(v1);
    v2 = (struct s_1409e6050_33 *)sub_144ef4370(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x13c_f32;
        local_84 = as_u32(v3);
        v4 = v3 > 0.0f;
        sub_14017c310(a2, 0x4a828487, &local_84, 0x8000);
    } else {
        v4 = 0;
    }
    local_89 = 0;
    v5 = sub_140066b50(a2, 0x9e842021);
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = *(float_u *)&g_14abbef4c;
    local_84 = v6;
    v8 = v1->f0x20_f32 * 1.1f;
    if (v4 != 0) {
        v9 = f32_max_x86(v8, 1.0f);
    } else {
        v9 = v8;
    }
    v10 = f32_min_x86(3.0f, v9);
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        local_88 = as_u32(v10);
        v11 = v10;
    } else {
        v11 = as_f32((uint32_t)sub_1401ff510(a2, 0x42385e09));
        local_88 = as_u32(v11);
        v12 = *(float_u *)&g_1492de6c0;
        if (__builtin_expect(!!(v10 > v11), 0)) {
            v11 = f32_fma(v12, v7, v11);
            v13 = !(v11 > v10);
        } else {
            if (!(v11 > v10)) goto L_b6;
            v11 = f32_fma(-v12, v7, v11);
            v13 = !(v10 > v11);
        }
        local_88 = as_u32(v11);
        if (!v13) {
            local_88 = as_u32(v10);
            v11 = v10;
        }
    }
L_b6:
    local_7c = as_u32(f32_max_x86(0.0f, v1->f0x40_f32));
    v14 = *(uint32_u *)(v1->f0x0_64 + 156);
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    local_80 = (uint32_t)sub_1409e63f0(v14, &local_78);
    sub_140264ac0(a2, 0x9e842021, &local_89, 0x8000);
    sub_14017c310(a2, 0x42385e09, &local_88, 0x8000);
    sub_14017c310(a2, 0x2abdde08, &local_7c, 0x8000);
    sub_14017c310(a2, 0x454b2839, &local_80, 0x8000);
    if (__builtin_expect(!!(v11 > *(float_u *)&g_1492de6c4), 0)) {
        sub_1404b8950(a2, 0x2ddebd5e, &local_84, 0x8000);
        local_8a = 1;
        v15 = (uint64_t)&local_8a;
    } else {
        v16 = sub_1402648b0(a2, 0x2ddebd5e);
        if (__builtin_expect(!!((uint8_t)sub_140066b50(a2, 0xf3e96c03) == 0), 1)) {
            return;
        }
        if (__builtin_expect(!!((~(uint8_t)v5 & ((uint32_t)v16 + *(uint32_u *)&g_1492de6c8 >= v6)) != 0), 1)) {
            return;
        }
        local_8a = 0;
        v15 = (uint64_t)&local_8a;
    }
    sub_140264ac0(a2, 0xf3e96c03, ((void *)(v15)), 0x8000);
    return;
}

void *sub_1409e62e0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fa1860(a1);
    return (void *)(v1 != 0 ? v1 + 416 : v1);
}

void sub_1409e6300(struct s_1409e6300_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    if ((uint8_t)sub_1409e6370(((struct s_1400016d0_33 *)(a1->f0x0_64))) != 0) {
        sub_1409e63c0(((struct s_1409e63c0_0 *)(a1))); return;
    }
    v1 = *(uint128_t *)(a1->f0x0_64 + 112);
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    local_18 = v1;
    if ((uint8_t)sub_1409e6470(&local_18, &local_28) == 0) {
        sub_1409e64d0(a1);
        sub_1409e6ae0(a1); return;
    }
    return;
}

int32_t sub_1409e6370(struct s_1409e6370_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_11;

    v1 = (void *)sub_144d9fa40(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144f97b70(v1, &local_11);
        if (local_11 >= 2) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_144fc0700(a1);
}

void sub_1409e63c0(struct s_1409e63c0_0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x3c_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x38_16 = 1;
    a1->f0x28_32 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_64 = 0;
    sub_145444b90(((struct s_1409e6050_32 *)(a1))); return;
}

float sub_1409e63f0(uint32_t a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(sub_144d9f7c0(a1)))), &local_28, 1);
    v1 = v_shuffle32x4(v_fmul32x4(local_28, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return acosf(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32)));
}

int8_t sub_1409e6470(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return 0.000225f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}

void sub_1409e64d0(struct s_1409e64d0_0 *a1)
{
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_1409e6570(((struct s_1409e6570_0 *)(a1))) != 0), 0)) {
        a1->f0x38_8 = (uint8_t)sub_1409e6590(((struct s_1409e6590_0 *)(a1)));
        a1->f0x3c_32 = (uint32_t)sub_1409e6eb0(a1);
        a1->f0x40_32 = 0;
        a1->f0x39_8 = (uint8_t)sub_1409e6d60(a1);
        local_38 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)(((char *)((void *)a1)) + 16) = local_28;
        sub_145444b90(a1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1409e65b0(((struct s_1409e6570_0 *)(a1))) != 0), 0)) {
        return;
    }
    sub_145444b90(a1);
    sub_1409e7020(a1); return;
}

int32_t sub_1409e6570(struct s_1409e6570_0 *a1)
{
    uint32_t v1;

    if (a1->f0x80_32 != 4 || a1->f0xa8_32 != 4) {
        v1 = 0;
    } else {
        v1 = a1->f0xd0_32 == 4;
    }
    return v1;
}

int8_t sub_1409e6590(struct s_1409e6590_0 *a1)
{
    if (__builtin_expect(!!((a1->f0xa6_16 | a1->f0x7e_16) != 0), 0)) {
        return 0;
    }
    return a1->f0xce_16 == 0;
}

int8_t sub_1409e65b0(struct s_1409e65b0_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1->f0x80_32 != 3 && a1->f0xa8_32 != 3) {
        v1 = a1->f0xd0_32 == 3;
    }
    return v1;
}

void sub_1409e65d0(struct s_1409e65d0_0 *a1)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9;
    float v4;

    sub_1409e67b0(((struct s_1409e67b0_0 *)(a1)));
    sub_1409e66c0(((struct s_1409e66c0_0 *)(a1)));
    sub_1409e68d0(((struct s_1409e68d0_0 *)(a1)));
    v1 = exp2f(*(float_u *)&g_14abbef4c * -2.0f);
    v2 = a1->f0xaf0_64;
    v3 = (uint32_t)v1;
    a1->f0xb00_64 = v_fmuladd32x4(v_fsub32x4((uint128_t)a1->f0xb00_64, v2), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2);
    v4 = a1->f0xaf8_f32;
    a1->f0xb08_f32 = f32_fma(as_f32((uint32_t)v1), a1->f0xb08_f32 - v4, v4);
    v5 = *(uint128_t *)&a1->f0xb00_64;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    *(uint128_t *)&a1->f0xb00_64 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), *(uint128_t *)&a1->f0xaf0_64);
    return;
}

uint64_t sub_1409e66c0(struct s_1409e66c0_0 *a1)
{
    struct s_1409e66c0_34 *v1;
    uint32_t v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1409e66c0_34 *)sub_141e3af50(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if ((uint8_t)(uint64_t)v1 == 0) {
        if (__builtin_expect(!!((a1->f0xbb0_8 & 1) != 0), 0)) {
            local_28 = 0;
            v1 = (struct s_1409e66c0_34 *)sub_140fe3690(a1, 0, &local_28, 0);
        }
    } else {
        sub_140accc80(a1);
        sub_143c5dfa0(a1);
        v2 = *(uint32_u *)(a1->f0x0_64 + 156);
        if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(v2) + 3694) & 2) == 0), 1)) {
            if ((uint8_t)sub_142086150(v2) != 0) {
                if (__builtin_expect(!!((a1->f0xbb0_8 & 1) == 0), 0)) {
                    ((__regs_t (*)(FD_ANYARGS))sub_140fe3350)(a1,   &v1);
                    goto L_b8;
                }
                v1 = (struct s_1409e66c0_34 *)sub_143c5db20(a1);
                goto L_b8;
            }
        }
        a1->f0xb10_32 = 0;
        local_38 = 0;
        v1 = (struct s_1409e66c0_34 *)sub_140fe3690(a1, 0, &local_38, 0);
    L_b8:
        if ((a1->f0xbb0_8 & 1) != 0) {
            if (a1->f0xb10_f32 > 0.0f) {
                v1 = (struct s_1409e66c0_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
                v1->f0x16d_8 = v1->f0x16d_8 | 2;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_1409e67b0(struct s_1409e67b0_0 *a1)
{
    uint64_t v1, v2, v4, v7, v9;
    uint8_t v3;
    struct s_1409e67b0_33 *v5;
    struct s_1409e67b0_34 *v6;
    float v8;
    uint32_t v10;
    uint32_t local_14;

    v1 = a1->f0x0_64 + 156;
    v2 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)v1)));
    if (v2 == 0) {
        v3 = a1->f0xbb0_8 & 0xdf;
    } else {
        v4 = sub_1452f7410(((struct s_14002fb50_0 *)(v2 + 7536)));
        v3 = (a1->f0xbb0_8 & 0xdf) | ((uint8_t)v4 << 5);
    }
    a1->f0xbb0_8 = v3 & 0x3f;
    v5 = (struct s_1409e67b0_33 *)sub_144e63d10(*(uint32_u *)v1);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1409e67b0_34 *)sub_1451e8a20(v5->f0x688_64, v5->f0xb79_8);
    if (v6 != NULL && v6->f0x30_8 == 4) {
        v7 = sub_144e8f2f0(v6, ((struct s_140001830_35 *)(&g_149a9f780)));
        a1->f0xbb0_8 = (a1->f0xbb0_8 & 0xbf) | ((uint8_t)v7 << 6);
    }
    v8 = v5->f0x648_f32;
    if (v8 != -1000000.0f && (v5->f0x684_8 & 0x20) != 0) {
        v9 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v9 != 0) {
            sub_14013fb30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v9))))), &local_14, 0xed508e35);
            v10 = local_14;
            a1->f0xbb0_8 = (a1->f0xbb0_8 & 0x7f) | (((v10 == 0x6d3aff29) | (v10 == 0x11ebe399)) << 7);
        }
    }
    return;
}

void sub_1409e68d0(struct s_1409e68d0_0 *a1)
{
    uint8_t v1;
    uint128_t v2;
    uint64_t v3, v7, v8;
    struct s_1409e68d0_32 *v4;
    uint32_t v5, v6;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = a1->f0xbb0_8;
    if ((v1 & 1) != 0) {
        v2 = 0;
        v3 = (uint64_t)local_38;
    } else {
        v4 = (struct s_1409e68d0_32 *)a1->f0x0_64;
        v5 = v4->f0x9c_32;
        if ((*(uint8_t *)(sub_144fa1860(v5) + 3648) & 0x14) != 0) {
            v2 = 0;
            v3 = (uint64_t)local_38;
        } else {
            if (__builtin_expect(!!((v1 & 4) != 0), 1)) {
                a1->f0xb18_f32 = a1->f0xb18_f32 + *(float_u *)&g_14abbef4c;
                if (__builtin_expect(!!((uint8_t)sub_1409e6a40(v4->f0x9c_32, &local_88) != 0), 0)) {
                    return;
                }
            } else if ((uint8_t)sub_1409e6a40(v5, &local_88) != 0) {
                v6 = *(uint32_u *)&g_14abbef40;
                if (v6 - a1->f0xb34_32 >= 1001) {
                    v7 = *(uint64_u *)&g_146df5b88;
                    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
                    *(uint64_u *)&g_146df5b88 = v8;
                    if (0.5f > (float)(int32_t)((uint32_t)v8 & 0x7fff) * 3.051851e-5f) {
                        local_68 = local_88;
                        sub_143c5c390(v4, v1, local_78, &local_68);
                        if (0.0f > *(float_u *)&local_78[8]) {
                            local_58 = *(uint128_t *)local_78;
                            sub_143c5df10(a1, 1, &local_58);
                        }
                    }
                }
                a1->f0xb34_32 = v6;
                return;
            }
            if (!(a1->f0xb18_f32 >= 0.5f)) {
                return;
            }
            v2 = 0;
            v3 = (uint64_t)local_48;
        }
    }
    *(uint128_t *)v3 = v2;
    sub_143c5df10(a1, 0, ((void *)(v3)));
    return;
}

int8_t sub_1409e6a40(uint32_t a1, void *a2)
{
    struct s_1409e6a40_32 *v1;
    float v2, v4;
    struct s_1409e6a40_33 *v3;
    uint8_t v5;

    v1 = (struct s_1409e6a40_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x648_f32;
    if (v2 == -1000000.0f) {
        return 0;
    }
    if ((v1->f0x686_8 & 0x20) == 0) {
        return 0;
    }
    v3 = (struct s_1409e6a40_33 *)sub_144dd1230(a1);
    if (v3 != NULL && (v3->f0x10_8 & 1) != 0) {
        if (v3->f0x14_32 == 0) {
            v4 = -100000000.0f;
        } else {
            v4 = as_f32(v3->f0x18_32);
        }
        if (__builtin_expect(!!(2700.0f > v4 && v4 > v2), 0)) {
            return 0;
        }
    }
    v5 = 1;
    if (a2 == NULL) {
        return v5;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v1)) + 1632);
    return v5;
}

void sub_1409e6ae0(struct s_1409e6ae0_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    uint32_t v24;

    if (a1->f0x38_8 == 0) {
        v1 = a1->f0x28_f32;
        if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), 0)) {
            if (a1->f0x39_8 != 1) {
                return;
            }
            v2 = a1->f0x20_f32;
            v3 = a1->f0x3c_f32;
            v4 = v2 - v3;
            a1->f0x30_f32 = v3;
            v5 = *(float_u *)&g_14abbef4c;
            if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) && (v6 = a1->f0x24_f32, 1e-6f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))) {
                a1->f0x20_f32 = v3;
            } else if (!(1e-6f > v1)) {
                v7 = a1->f0x24_f32;
                v8 = f32_fma(v1 * (v5 + v5), a1->f0x2c_f32, 1.0f);
                v9 = v1 * v1 * v5;
                v10 = v9 * v5;
                v11 = 1.0f / (v8 + v10);
                a1->f0x20_f32 = f32_fma(v2, v8, f32_fma(v7, v5, v10 * v3)) * v11;
                a1->f0x24_f32 = v11 * f32_fma(v9, v3 - v2, v7);
            } else {
                a1->f0x20_f32 = v3;
                a1->f0x24_32 = 0;
            }
            a1->f0x28_32 = *(uint32_u *)&g_147895548;
        } else {
            v12 = *(float_u *)&g_147895548;
            a1->f0x28_f32 = v12;
            v13 = a1->f0x20_f32;
            v14 = a1->f0x3c_f32;
            v15 = v13 - v14;
            a1->f0x30_f32 = v14;
            v16 = *(float_u *)&g_14abbef4c;
            if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13)), f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15) && (v17 = a1->f0x24_f32, 1e-6f > f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17))) {
                a1->f0x20_f32 = v14;
            } else if (1e-6f > v12) {
                a1->f0x20_f32 = v14;
                a1->f0x24_32 = 0;
            } else {
                v18 = v16 * v12;
                v19 = a1->f0x24_f32;
                v20 = f32_fma(v18 + v18, a1->f0x2c_f32, 1.0f);
                v21 = v12 * v12 * v16;
                v22 = v16 * v21;
                v23 = 1.0f / (v20 + v22);
                a1->f0x20_f32 = f32_fma(v13, v20, f32_fma(v19, v16, v22 * v14)) * v23;
                a1->f0x24_f32 = v23 * f32_fma(v21, v14 - v13, v19);
            }
        }
    } else {
        v24 = a1->f0x3c_32;
        a1->f0x30_32 = v24;
        a1->f0x20_32 = v24;
        a1->f0x24_64 = 0;
    }
    return;
}

int8_t sub_1409e6d60(struct s_1409e6d60_0 *a1)
{
    uint128_t v1, v4, v8, v9, v11, v15, v16, v18, v22, v23;
    float v2;
    int16_t v3, v10, v17;
    void *v5, *v12, *v19;
    uint64_t v6, v7, v13, v14, v20, v21;
    bool v24;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x38_8 != 0) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    ((void (*)(FD_ANYARGS))sub_1409e7c20)(*(uint32_u *)(a1->f0x0_64 + 156),   &v1);
    v2 = as_f32((uint32_t)v1) * as_f32((uint32_t)v1);
    local_28 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_28, &local_38);
    if (__builtin_expect(!!(a1->f0xce_16 != 0), 0)) {
        v3 = a1->f0xcc_16;
        if (v3 != 0) {
            v4 = local_38;
            v5 = (void *)a1->f0xb0_64;
            v6 = (uint32_t)v3 << 6;
            v7 = 0;
            do {
                v8 = v_fsub32x4(v4, *(uint128_u *)(((char *)(v5)) + v7));
                v9 = v_fmul32x4(v8, v8);
                if (__builtin_expect(!!(v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))), 1)) {
                    a1 = (struct s_1409e6d60_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                    return (uint64_t)a1;
                }
                v7 = v7 + 64;
            } while (v6 != v7);
        }
    }
    if (a1->f0xa6_16 != 0) {
        v10 = a1->f0xa4_16;
        if (v10 != 0) {
            v11 = local_38;
            v12 = (void *)a1->f0x88_64;
            v13 = (uint32_t)v10 << 6;
            v14 = 0;
            do {
                v15 = v_fsub32x4(v11, *(uint128_u *)(((char *)(v12)) + v14));
                v16 = v_fmul32x4(v15, v15);
                if (__builtin_expect(!!(v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))), 1)) {
                    a1 = (struct s_1409e6d60_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                    return (uint64_t)a1;
                }
                v14 = v14 + 64;
            } while (v13 != v14);
        }
    }
    if (a1->f0x7e_16 == 0) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v17 = a1->f0x7c_16;
    if (v17 == 0) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v18 = local_38;
    v19 = (void *)a1->f0x60_64;
    v20 = (uint64_t)((uint32_t)v17 << 6) - 64;
    v21 = 0;
    for (;;) {
        v22 = v_fsub32x4(v18, *(uint128_u *)(((char *)(v19)) + v21));
        v23 = v_fmul32x4(v22, v22);
        v24 = v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        a1 = (struct s_1409e6d60_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)v24);
        if (v24) {
            return (uint64_t)a1;
        }
        if (v20 != v21) {
            v21 = v21 + 64;
        } else {
            break;
        }
    }
    return (uint64_t)a1;
}

float sub_1409e6eb0(struct s_1409e6eb0_0 *a1)
{
    struct s_1409e6eb0_32 *v1;
    struct s_1409e6eb0_33 *v2;
    uint128_t v3, v7, v14, v15, v16;
    struct s_1409e6eb0_34 *v4;
    float v5, v11, v13, v17, v18;
    uint16_t v6;
    void *v8, *v12;
    uint64_t v9, v10;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];
    uint128_t local_68;

    if (__builtin_expect(!!(a1->f0x38_8 != 0), 1)) {
        return 0.0f;
    }
    v1 = (struct s_1409e6eb0_32 *)sub_1409e7bf0(a1);
    v2 = (struct s_1409e6eb0_33 *)a1->f0x0_64;
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    local_88 = v3;
    sub_144dc3790(&local_88, local_a8);
    v4 = (struct s_1409e6eb0_34 *)sub_144e63d10(v2->f0x9c_32);
    v5 = *(float_u *)&local_a8[8] - *(float_u *)(v4->f0x928_64 + 40);
    *(float_u *)&local_a8[8] = v5;
    v6 = v1->f0x1e_16;
    if (v6 == 0) {
        v7 = *(uint128_t *)local_a8;
    } else {
        v8 = (void *)v1->f0x0_64;
        v9 = (uint32_t)v6 << 6;
        v10 = 0;
        v11 = v5;
        v7 = *(uint128_t *)local_a8;
        do {
            v12 = ((char *)(v8)) + v10;
            v13 = *(float_u *)(((char *)(v12)) + 8);
            if (v13 > v11) {
                v7 = *(uint128_t *)v12;
            }
            v10 = v10 + 64;
            v11 = f32_max_x86(v13, v11);
        } while (v9 != v10);
    }
    local_98 = v3;
    sub_144dc3790(&local_98, &local_68);
    sub_1409e79f0(a1, local_78);
    v14 = v_shuffle64x2(v7, v7, 1, 2);
    v15 = v_fsub32x4(local_68, v7);
    v16 = v_fmul32x4(v15, v15);
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    return as_f32((uint32_t)v14) + f32_fma(-as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17)), *(float_u *)&local_78[8], -v5);
}

void sub_1409e7020(void *a1)
{
    uint32_t v1, v9, v17;
    uint64_t v2, v10, v18, v25, v26, v27;
    v256_t v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24;
    uint8_t local_1e98[40];
    uint8_t local_1e70[1133];
    uint8_t local_19f8[400];
    uint8_t local_1868[572];
    uint8_t local_1628[40];
    uint8_t local_1600[1133];
    uint8_t local_1188[400];
    uint8_t local_ff8[572];
    uint8_t local_db8[40];
    uint8_t local_d90[1256];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    __chkstk();
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_1e98)));
    if (*(uint8_t *)(*(uint64_u *)local_1e98 + 30) != 3) {
        memcpy(local_8a8, local_1e98, 1296);
    } else {
        v1 = *(uint32_u *)&local_1e98[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_1e98;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8a8[32] = v1;
            }
            memcpy(local_880, local_1e70, v2);
            *(uint32_u *)&local_8a8[36] = v1;
        }
        v3 = *(v256_u *)&local_1e70[1056];
        v4 = *(v256_u *)&local_1e70[1088];
        v5 = *(v256_u *)&local_1e70[1024];
        *(v256_u *)&local_880[1101] = *(v256_u *)&local_1e70[1101];
        *(v256_u *)&local_880[1088] = v4;
        *(v256_u *)&local_880[1056] = v3;
        v6 = *(v256_u *)local_19f8;
        v7 = *(v256_u *)&local_19f8[32];
        *(v256_u *)&local_880[1024] = v5;
        *(v256_u *)local_408 = v6;
        *(v256_u *)&local_408[32] = v7;
        v8 = *(v256_u *)&local_19f8[80];
        *(v256_u *)&local_408[64] = *(v256_u *)&local_19f8[64];
        *(v256_u *)&local_408[80] = v8;
    }
    *(ptr_u *)local_8a8 = local_408;
    *(uint32_u *)&local_19f8[368] = 0;
    *(uint128_u *)&local_19f8[376] = 0;
    *(ptr_u *)&local_19f8[392] = local_1868;
    *(uint32_u *)&local_19f8[384] = 6;
    *(uint64_u *)&local_1868[48] = 128;
    *(uint32_u *)&local_1868[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_1628)));
    if (*(uint8_t *)(*(uint64_u *)local_1628 + 30) != 3) {
        memcpy(local_1e98, local_1628, 1296);
    } else {
        v9 = *(uint32_u *)&local_1628[36];
        *(v256_u *)local_1e98 = *(v256_u *)local_1628;
        *(uint64_u *)&local_1e98[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_1e98[32] = v9;
            }
            memcpy(local_1e70, local_1600, v10);
            *(uint32_u *)&local_1e98[36] = v9;
        }
        v11 = *(v256_u *)&local_1600[1056];
        v12 = *(v256_u *)&local_1600[1088];
        v13 = *(v256_u *)&local_1600[1024];
        *(v256_u *)&local_1e70[1101] = *(v256_u *)&local_1600[1101];
        *(v256_u *)&local_1e70[1088] = v12;
        *(v256_u *)&local_1e70[1056] = v11;
        v14 = *(v256_u *)local_1188;
        v15 = *(v256_u *)&local_1188[32];
        *(v256_u *)&local_1e70[1024] = v13;
        *(v256_u *)local_19f8 = v14;
        *(v256_u *)&local_19f8[32] = v15;
        v16 = *(v256_u *)&local_1188[80];
        *(v256_u *)&local_19f8[64] = *(v256_u *)&local_1188[64];
        *(v256_u *)&local_19f8[80] = v16;
    }
    *(ptr_u *)local_1e98 = local_19f8;
    *(uint32_u *)&local_1188[368] = 0;
    *(uint128_u *)&local_1188[376] = 0;
    *(ptr_u *)&local_1188[392] = local_ff8;
    *(uint32_u *)&local_1188[384] = 6;
    *(uint64_u *)&local_ff8[48] = 128;
    *(uint32_u *)&local_ff8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_1628, local_db8, 1296);
    } else {
        v17 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_1628 = *(v256_u *)local_db8;
        *(uint64_u *)&local_1628[32] = 256;
        if (v17 != 0) {
            v18 = (uint64_t)v17 << 2;
            if (v17 >= 257) {
                *(uint32_u *)&local_1628[32] = v17;
            }
            memcpy(local_1600, local_d90, v18);
            *(uint32_u *)&local_1628[36] = v17;
        }
        v19 = *(v256_u *)&local_d90[1056];
        v20 = *(v256_u *)&local_d90[1088];
        v21 = *(v256_u *)&local_d90[1024];
        *(v256_u *)&local_1600[1101] = *(v256_u *)&local_d90[1101];
        *(v256_u *)&local_1600[1088] = v20;
        *(v256_u *)&local_1600[1056] = v19;
        v22 = *(v256_u *)&local_d90[1144];
        v23 = *(v256_u *)&local_d90[1176];
        *(v256_u *)&local_1600[1024] = v21;
        *(v256_u *)local_1188 = v22;
        *(v256_u *)&local_1188[32] = v23;
        v24 = *(v256_u *)&local_d90[1224];
        *(v256_u *)&local_1188[64] = *(v256_u *)&local_d90[1208];
        *(v256_u *)&local_1188[80] = v24;
    }
    *(ptr_u *)local_1628 = local_1188;
    sub_1409e75f0(a1, ((uint64_t)(local_8a8)));
    sub_1409e7670(a1, ((uint64_t)(local_1e98)));
    sub_1409e7700(a1, ((uint64_t)(local_1628)));
    sub_1400d0610(((struct s_140095710_0 *)(local_8a8)), 1);
    sub_1400d0610(((struct s_140095710_0 *)(local_1e98)), 1);
    sub_1400d0610(((struct s_140095710_0 *)(local_1628)), 1);
    *(uint64_u *)&local_ff8[48] = 128;
    *(uint32_u *)&local_1188[388] = 0;
    v25 = *(uint64_u *)&local_1188[392];
    if (__builtin_expect(!!((uint64_t)local_ff8 != v25 && v25 != 0), 0)) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&local_1188[384] = 6;
    *(uint64_u *)&local_1188[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1628)));
    *(uint64_u *)&local_1868[48] = 128;
    *(uint32_u *)&local_19f8[388] = 0;
    v26 = *(uint64_u *)&local_19f8[392];
    if (__builtin_expect(!!((uint64_t)local_1868 != v26 && v26 != 0), 0)) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_19f8[384] = 6;
    *(uint64_u *)&local_19f8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1e98)));
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v27 = *(uint64_u *)&local_408[392];
    if (__builtin_expect(!!((uint64_t)local_278 != v27 && v27 != 0), 0)) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8a8)));
    return;
}

void sub_1409e75f0(void *a1, uint64_t a2)
{
    uint64_t v1, v4;
    uint128_t v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_1409e7950(*(uint32_u *)(*(uint64_u *)a1 + 156))));
    sub_1409e7ab0(a1, ((struct s_1400044d0_16 *)(&local_38)), &local_48);
    v3 = local_38;
    v2 = *(uint32_u *)v1;
    local_68 = local_48;
    v4 = *(uint64_u *)a1;
    local_58 = v3;
    sub_1409e7790(v4, &local_58, &local_68, v2, ((uint64_t)(((char *)(a1)) + 96)), a2);
    return;
}

void sub_1409e7670(void *a1, uint64_t a2)
{
    struct s_1409e7670_33 *v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1409e7670_33 *)sub_1409e7950(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_1409e7b50(a1, ((struct s_1400044d0_16 *)(&local_38)), &local_48);
    v3 = local_38;
    v2 = v1->f0x8_32;
    local_68 = local_48;
    v4 = *(uint64_u *)a1;
    local_58 = v3;
    sub_1409e7790(v4, &local_58, &local_68, v2, ((uint64_t)(((char *)(a1)) + 136)), a2);
    return;
}

void sub_1409e7700(void *a1, uint64_t a2)
{
    struct s_1409e7700_33 *v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1409e7700_33 *)sub_1409e7950(*(uint32_u *)(*(uint64_u *)a1 + 156));
    sub_1409e7860(a1, ((struct s_1400044d0_16 *)(&local_38)), &local_48);
    v3 = local_38;
    v2 = v1->f0x10_32;
    local_68 = local_48;
    v4 = *(uint64_u *)a1;
    local_58 = v3;
    sub_1409e7790(v4, &local_58, &local_68, v2, ((uint64_t)(((char *)(a1)) + 176)), a2);
    return;
}

void sub_1409e7790(uint64_t a1, void *a2, void *a3, float a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v6;
    struct s_1409e7790_32 *v3;
    struct s_144f65410_1 *v4;
    struct s_1409e7790_33 *v5;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = (struct s_1409e7790_32 *)a6;
    v4 = (struct s_144f65410_1 *)a5;
    local_90 = a1;
    v5 = (struct s_1409e7790_33 *)sub_144febb80(v3);
    v6 = (uint128_t)as_u32(a4);
    *(uint128_t *)local_78 = v2;
    local_88 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)&local_78[16] = v1;
    sub_1453159b0(v5, local_78, &local_88);
    v5->f0x60_8 = 0;
    v3->f0x470_64 = 0x80000;
    sub_1451ae770(v3, &local_90, 1, 0);
    sub_144f65410(v3, v4);
    return;
}

void sub_1409e7860(void *a1, struct s_1409e7860_1 *a2, void *a3)
{
    struct s_1409e7860_32 *v1;
    struct s_1409e7860_33 *v2;
    uint128_t v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    v2 = (struct s_1409e7860_33 *)sub_1409e7950(v1->f0x9c_32);
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_48);
    *(uint128_t *)a2 = local_48;
    a2->f0x8_f32 = a2->f0x8_f32 + v2->f0x14_f32;
    sub_1409e79f0(a1, &local_48);
    ((void (*)(FD_ANYARGS))sub_1409e7900)(*(uint32_u *)(*(uint64_u *)a1 + 156),   &v3);
    v4 = (uint32_t)v3;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_48, *(uint128_u *)a2);
    return;
}

void sub_1409e7900(uint32_t a1)
{
    sub_1409e7950(a1);
    sub_1409e7980(a1);
    return;
}

void *sub_1409e7950(uint32_t a1)
{
    void *v1;

    if ((uint8_t)sub_144ed25d0(a1) != 0) {
        v1 = (void *)&g_1478954e8;
    } else {
        v1 = (void *)&g_147895518;
    }
    return v1;
}

void sub_1409e7980(uint32_t a1)
{
    struct s_1406e4300_0 *v1;
    struct s_1409e7980_32 *v2;
    struct s_144e2d5a0_0 *v3;
    uint8_t local_c[4];

    v1 = (struct s_1406e4300_0 *)sub_144dd7510(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1406e4300(v1) != 0) {
            return;
        }
    } else {
        v2 = (struct s_1409e7980_32 *)sub_144d9f7c0(a1);
        if (v2 != NULL) {
            v3 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
            sub_144e2d5a0(v3, ((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), local_c, 0, 0);
            return;
        }
    }
    return;
}

void sub_1409e79f0(void *a1, void *a2)
{
    struct s_1409e79f0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_28;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_144f7ac60(&local_28);
    } else {
        sub_144fc5f60(((struct s_14002fb50_0 *)(v2 + 7536)), ((struct s_1400044d0_16 *)(&local_28)));
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    }
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = local_28;
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
    return;
}

void sub_1409e7ab0(void *a1, struct s_1409e7ab0_1 *a2, void *a3)
{
    struct s_1409e7ab0_32 *v1;
    struct s_1409e7ab0_33 *v2;
    uint128_t v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    v2 = (struct s_1409e7ab0_33 *)sub_1409e7950(v1->f0x9c_32);
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_48);
    *(uint128_t *)a2 = local_48;
    a2->f0x8_f32 = a2->f0x8_f32 + v2->f0x4_f32;
    sub_1409e79f0(a1, &local_48);
    ((void (*)(FD_ANYARGS))sub_1409e7900)(*(uint32_u *)(*(uint64_u *)a1 + 156),   &v3);
    v4 = (uint32_t)v3;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_48, *(uint128_u *)a2);
    return;
}

void sub_1409e7b50(void *a1, struct s_1409e7b50_1 *a2, void *a3)
{
    struct s_1409e7b50_32 *v1;
    struct s_1409e7b50_33 *v2;
    uint128_t v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    v2 = (struct s_1409e7b50_33 *)sub_1409e7950(v1->f0x9c_32);
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, &local_48);
    *(uint128_t *)a2 = local_48;
    a2->f0x8_f32 = a2->f0x8_f32 + v2->f0xc_f32;
    sub_1409e79f0(a1, &local_48);
    ((void (*)(FD_ANYARGS))sub_1409e7900)(*(uint32_u *)(*(uint64_u *)a1 + 156),   &v3);
    v4 = (uint32_t)v3;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), local_48, *(uint128_u *)a2);
    return;
}

void *sub_1409e7bf0(struct s_1409e7bf0_0 *a1)
{
    return ((char *)((void *)a1)) + (a1->f0xce_16 == 0 ? (a1->f0xa6_16 == 0 ? (uint64_t)96 : 136) : 176);
}

void sub_1409e7c20(uint32_t a1)
{
    sub_1409e7950(a1);
    sub_1409e7980(a1);
    return;
}

void sub_1409e7c70(struct class_1463c1d50 *a1)
{
    struct s_1409e7c70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;
    struct s_1409e7c70_34 *v12;
    struct s_1409e7dd0_0 *v13;
    uint32_t local_1c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463c7f80 *)((struct class_1463c7f80 *)v10))->ctor();
            sub_1409e7e20(a1, v10);
            v11 = ((char *)((void *)a1)) + 560;
            sub_1402f0770(((struct class_14633aab0 *)(a1->f0x280_64)), 0x425c8a52, ((struct s_140034e90_1 *)(a1->f0x298_64)));
            if (__builtin_expect(!!(a1->f0x2b2_8 == 0), 0)) {
                sub_14309c890(a1, 0x9ca5faa3, 0x117c7366, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0x3e800000, 1);
            }
            local_1c = 0;
            sub_140210740(((struct class_146657060 *)(((char *)(v10)) + 560)), ((struct class_146657060 *)(v11)), &local_1c, ((void *)(&g_1463c2284)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            v12 = (struct s_1409e7c70_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v12 != NULL) {
                v13 = (struct s_1409e7dd0_0 *)v12->f0x63c0_64;
                if (v13 != NULL) {
                    sub_1409e7dd0(v13, a1);
                }
            }
            sub_144ecf9b0(); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1409e7dd0(struct s_1409e7dd0_0 *a1, struct class_1463c1d50 *a2)
{
    if (__builtin_expect(!!(a1->f0x20_32 != 0), 1)) {
        a1->f0x150_32 = 1;
        return;
    }
    if (a1->f0xa0_64 != 0) {
        return;
    }
    if (a1->f0x10_32 != 0) {
        return;
    }
    if (a2 != NULL) {
        sub_1431f7d90(a1, ((struct s_1400016d0_33 *)(a2->f0x10_64)), a2);
    }
    a1->f0x150_32 = 1;
    return;
}

void sub_1409e7e20(struct class_1463c1d50 *a1, void *a2)
{
    struct s_1409e7e20_32 *v1, *v6;
    uint32_t v2, v7;
    struct s_1409e7e20_33 *v3;
    uint64_t v4;
    void *v5;
    uint8_t local_28[8];

    v1 = (struct s_1409e7e20_32 *)a1->f0x298_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        a1->f0x298_64 = 0;
    }
    v3 = (struct s_1409e7e20_33 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_144d9f7c0(v3->f0x9c_32)));
        if (v4 != 0) {
            v5 = (void *)(v4 + 8144);
            sub_1409e7ef0(((struct s_140001550_33 *)(local_28)));
            v6 = (struct s_1409e7e20_32 *)sub_1409e7ee0(v5, ((struct s_1409e7f00_1 *)(local_28)), 0, 0, 0);
            a1->f0x298_64 = (uint64_t)v6;
            v7 = atomic_add32((uint64_t)&v6->f0x30_32, 1);
            a1->f0x2a0_64 = (uint64_t)a2;
            a1->f0x2a8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

uint64_t sub_1409e7ee0(void *a1, struct s_1409e7f00_1 *a2, uint32_t a3, struct s_1409e7f00_3 *a4, uint64_t a5)
{
    return sub_1409e7f00(((struct s_1409e7f00_0 *)(((char *)(a1)) + 8)), a2, a3, a4, a5);
}

void sub_1409e7ef0(struct s_1451b9bf0_0 *a1)
{
    sub_1451b9bf0(a1, 0, 0); return;
}

uint64_t sub_1409e7f00(struct s_1409e7f00_0 *a1, struct s_1409e7f00_1 *a2, uint32_t a3, struct s_1409e7f00_3 *a4, uint64_t a5)
{
    uint32_t v1, v6, v11, v13, v18;
    void *v2, *v8, *v10, *v16;
    struct s_1409e7f00_3 *v3;
    uint64_t v4, v5;
    uint16_t v7;
    struct s_1409e7f00_32 *v9;
    struct s_1409e7f00_34 *v12;
    struct s_144e3f3b0_1 *v14;
    struct s_14521d3d0_0 *v15;
    struct s_1409e7f00_33 *v17;
    uint64_t local_30;

    if (a3 == 0) {
        sub_1409e8140(a1, a2->f0x0_32, a2->f0x4_32);
    }
    v1 = a1->f0xc_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (struct s_1409e7f00_3 *)sub_1409e8100(v1, v2, a2->f0x0_32, a2->f0x4_32);
    if (v3 != NULL) {
        return (uint64_t)v3;
    }
    if (__builtin_expect(!!(v1 == a1->f0x8_32), 0)) {
        sub_1431f86d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v4 = a1->f0xc_32;
        v2 = (void *)a1->f0x10_64;
    } else {
        v4 = v1;
    }
    a1->f0xc_32 = v4 + 1;
    v5 = ((uint64_t)(uint32_t)v4 << 4) + (uint64_t)v2;
    if (v2 == NULL) {
        v6 = (uint32_t)*(uint16_u *)(v5 + 6) << 16;
    } else {
        *(uint64_u *)v5 = 0x1000000000000;
        *(uint64_u *)(v5 + 8) = 0;
        v6 = 0x10000;
    }
    *(uint32_u *)v5 = a2->f0x0_32;
    v7 = a2->f0x4_16;
    v8 = (void *)(v5 + 4);
    *(uint32_u *)v8 = v6 | v7;
    *(uint32_u *)v8 = ((uint32_t)a2->f0x6_16 << 16) | v7;
    v9 = (struct s_1409e7f00_32 *)class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x0_64);
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v10 = (void *)(v5 + 8);
        v3 = ((struct s_140420370_51 *)(*(ptr_u *)v10));
        if (v3 == a4) {
            v3->f0x10_64 = v9->f0xa8_64;
            return (uint64_t)v3;
        }
        v11 = atomic_add32((uint64_t)&a4->f0x30_32, 1);
        v12 = ((struct s_140034e90_1 *)(*(ptr_u *)v10));
        if (v12 != NULL) {
            v13 = atomic_add32((uint64_t)&v12->f0x30_32, 0xffffffff);
            if (v13 == 1) {
                sub_144e3f350(v12);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 64);
            }
        }
        *(ptr_u *)v10 = a4;
        v3 = a4;
    } else {
        v14 = (struct s_144e3f3b0_1 *)a5;
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            if (*(uint32_u *)&g_149e39be8 == 0) {
                v14 = (struct s_144e3f3b0_1 *)v9->f0x88_64;
            } else {
                v14 = (struct s_144e3f3b0_1 *)&g_149e39bb8;
            }
        }
        v15 = (struct s_14521d3d0_0 *)sub_144f97130(64);
        if (v15 == NULL) {
            sub_140433170(&local_30);
        } else {
            sub_14521d3d0(v15, v14, 0, 0, 1);
            sub_1400f2130(&local_30, v15);
        }
        v16 = (void *)(v5 + 8);
        v17 = ((struct s_140034e90_1 *)(*(ptr_u *)v16));
        *(uint64_u *)v16 = local_30;
        if (v17 != NULL) {
            v18 = atomic_add32((uint64_t)&v17->f0x30_32, 0xffffffff);
            if (v18 == 1) {
                sub_144e3f350(v17);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 64);
            }
        }
        v3 = ((struct s_140420370_51 *)(*(ptr_u *)v16));
    }
    v3->f0x10_64 = v9->f0xa8_64;
    return (uint64_t)v3;
}

void *sub_1409e8100(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v3;
    uint64_t v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = ((char *)(a2)) + 4;
    v2 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v1)) - 4) == a3 && *(uint32_u *)v1 == a4) {
            v3 = *(ptr_u *)(((char *)(a2)) + (v2 << 4) + 8);
            break;
        }
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 16;
        if (a1 == v2) {
            v3 = NULL;
            break;
        }
    }
    return v3;
}

void sub_1409e8140(struct s_1409e8140_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v10, v12, v14;
    struct s_1409e8140_32 *v2, *v3, *v11;
    uint64_t v4, v5;
    void *v6, *v9;
    uint16_t v7;
    struct s_1409e8140_34 *v8;
    struct s_1409e8140_33 *v13;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1409e8140_32 *)a1->f0x10_64;
    v3 = v2;
    v4 = 0;
    do {
        if (v3->f0x0_32 != a2) goto continue_1409e815d;
        if (v3->f0x4_32 != a3) goto continue_1409e815d;
        v5 = v1 - 1;
        if (v4 != v5) {
            v6 = ((char *)((void *)v2)) + (v5 << 4);
            v3->f0x0_32 = *(uint32_u *)v6;
            v7 = *(uint16_u *)(((char *)(v6)) + 4);
            v3->f0x4_32 = (a3 & 0xffff0000) | v7;
            v3->f0x4_32 = ((uint32_t)*(uint16_u *)(((char *)(v6)) + 6) << 16) | v7;
            v8 = (struct s_1409e8140_34 *)v3->f0x8_64;
            v9 = ((char *)(v6)) + 8;
            v3->f0x8_64 = *(uint64_u *)v9;
            *(uint64_u *)v9 = 0;
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v10 = atomic_add32((uint64_t)&v8->f0x30_32, 0xffffffff);
                if (v10 == 1) {
                    sub_144e3f350(v8);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
                }
            }
        }
        v11 = (struct s_1409e8140_32 *)a1->f0x10_64;
        v12 = a1->f0xc_32 - 1;
        a1->f0xc_32 = v12;
        v13 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)v12 << 4) + 8)));
        if (v13 == NULL) {
            return;
        }
        v14 = atomic_add32((uint64_t)&v13->f0x30_32, 0xffffffff);
        if (v14 == 1) {
            sub_144e3f350(v13);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 64); return;
        }
        return;
    continue_1409e815d:
        v4 = v4 + 1;
        v3 = ((struct s_1409e8140_32 *)(((char *)((void *)v3)) + 16));
    } while (v1 != v4);
    return;
}

struct class_1463c7f80 *class_1463c7f80::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1463c7f80_vtbl *)((void *)&g_1463c7f80));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 560)))->ctor();
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 656)));
    this->f0x2b0_64 = 0x500000000;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x10e;
    if ((*(uint8_t *)&g_14a955031 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x4000);
    }
    if ((*(uint8_t *)&g_14a9550b1 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x4000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

void *sub_1409e82f0(struct s_1409e82f0_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0), 0)) {
        v1 = (void *)&g_1492de698;
    } else {
        v2 = sub_144f94120(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 == 0 || *(uint32_u *)v2 != 0xb905d604), 0)) {
            v1 = (void *)&g_1492de6a8;
        } else {
            v1 = (void *)&g_1492de6a0;
        }
    }
    return v1;
}
