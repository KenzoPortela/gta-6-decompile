#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441944b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140302d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/peds/peds_140487a40.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_1406538b0.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/script/script_14074ccf0.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409b1540.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/audio/audio_1412cc310.h"
#include "americas/src/sub_story/game/camera/camera_141aaff20.h"
#include "americas/src/sub_story/game/camera/camera_14202a2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350ba0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/peds/peds_142d5e110.h"
#include "americas/src/sub_story/game/peds/peds_142d5e120.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/RandomSequencerDevice.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eda060.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/network_14571d090.h"
#include "americas/src/sub_story/game/audio/audio_145823990.h"

uint64_t class_1465afa30::vf5()
{
    int32_t v1;

    v1 = this->f0x4c_32;
    if (v1 == -1) {
        return v1;
    }
    return *(uint64_u *)(*(uint64_u *)(this->f0x20_64 + ((int64_t)v1 << 3)) + 24);
}

int32_t class_1465afa30::vf9(uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4__purecall)(this, 1)   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf12)(this)   != 0) {
            return v1;
        }
    }
    return 0;
}

uint64_t class_1465afa30::vf10()
{
    struct s_144194510_32 *v1;
    struct s_144194510_33 *v2;
    uint32_t v3;
    uint128_t v4;
    struct s_144194510_34 *v5;
    uint64_t v6;
    uint8_t v7;
    struct s_140356ce0_0 *v8;
    uint64_t local_20;

    this->f0x50_8 = 1;
    v1 = (struct s_144194510_32 *)this->f0x60_64;
    if (v1->f0x3c_8 != 1) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144194510_33 *)sub_140512ae0();
    if (v2 != NULL) {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x2b54_16, v2->f0x2b56_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), v3);
        if (f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)) >= *(float_u *)(this->f0x60_64 + 64)) {
            this->f0x50_8 = 0;
        }
    }
    v5 = (struct s_144194510_34 *)sub_14520d610();
    if (v5 != NULL) {
        v6 = sub_144da10f0(v5->f0x9c_32);
        if (v6 != 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v6 + 848)), 137) != -1) {
                this->f0x50_8 = 0;
            }
        }
    }
    v1 = (struct s_144194510_32 *)sub_140ba41f0(((struct class_1465b6020 *)(sub_145073c10())));
    if ((uint8_t)(uint64_t)v1 == 0) {
        v7 = this->f0x50_8;
    } else {
        this->f0x50_8 = 0;
        v7 = 0;
    }
    this->f0x51_8 = v7;
    v8 = (struct s_140356ce0_0 *)this->f0x38_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14571d310(v8, ~v7 & 1);
        return sub_140356ce0(((struct class_1466c83b0 *)(this->f0x38_64)));
    }
    return (uint64_t)v1;
}

uint64_t class_1465afa30::vf11()
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t local_14;

    v1 = this->f0x4c_32;
    if (v1 >= 0 && v1 < (int32_t)this->f0x1c_32) {
        v2 = *(ptr_u *)(this->f0x20_64 + ((int64_t)v1 << 3));
        v3 = VCALL(v2, 2)(v2, &local_14);
        if (local_14 == 0xfd770e1c) {
            return v3;
        }
        v4 = *(ptr_u *)(this->f0x20_64 + ((int64_t)(int32_t)this->f0x4c_32 << 3));
        VCALL(v4, 20)(v4, 1);
        this->vt->vf14(this);
    }
    this->f0x48_64 = 0xffffffff00000000;
    this->f0x58_8 = this->f0x58_8 & 0xfc;
    return 0xffffffff00000000;
}

int8_t class_1465afa30::vf12()
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v4;
    uint32_t v5;

    v1 = this->vt->vf13(this);
    v2 = (void *)this->f0x60_64;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        if (*(uint8_t *)(((char *)(v2)) + 52) != 1) {
            v3 = 0;
            this->f0x58_8 = this->f0x58_8 & 0xfd;
            return v3;
        }
        v4 = this->f0x58_8;
        if ((v4 & 1) != 0) {
            v3 = 0;
            this->f0x58_8 = this->f0x58_8 & 0xfd;
            return v3;
        }
        this->f0x58_8 = v4 | 1;
        v5 = *(uint32_u *)&g_14a958358;
        this->f0x40_32 = v5;
        v1 = v5;
    }
    v3 = 1;
    if (*(uint8_t *)(((char *)(v2)) + 76) != 1) {
        this->f0x58_8 = this->f0x58_8 & 0xfd;
        return v3;
    }
    this->f0x58_8 = this->f0x58_8 | 2;
    return v3;
}

int32_t class_1465afa30::vf13()
{
    void *r14;
    uint64_t rdi;
    uint8_t v1, v9, v18, v23, v24;
    uint64_t v2, v3, v4, v16, v17, v27, v30, v34, v35;
    uint32_t v5, v11, v14, v19, v21, v22;
    void *v6, *v7, *v8, *v15, *v26, *v28;
    int32_t v10, v12, v13, v25, v29, v31, v32, v33;
    bool v20;
    uint32_t local_44;

    this->f0x53_8 = 0;
    v1 = this->f0x58_8;
    if ((v1 & 1) != 0) {
        if (*(uint32_u *)&g_14a958358 - this->f0x40_32 < *(uint32_u *)(this->f0x60_64 + 56)) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    if (this->f0x1c_32 == 0) {
        this->f0x58_8 = v1 & 0xfe;
        this->f0x4c_32 = 0xffffffff;
        this->f0x44_64 = 0;
        this->f0x2c_32 = 0;
        v2 = this->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        this->f0x30_64 = 0;
        this->f0x28_32 = 0;
    } else {
        local_44 = (uint32_t)sub_144194a80(this);
        sub_144194b90(this);
        v3 = sub_144194bd0(this, &local_44);
        v4 = ((uint64_t)&local_44 & 0xffffffffffffff00) | 1;
        this->f0x53_8 = v3;
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return v4;
        }
        v5 = local_44;
        v6 = (void *)sub_1441677f0(this);
        if (v5 != 1) {
            if (v6 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 5))(v6)   != 0) {
                    v7 = (void *)sub_1441677f0(this);
                    VCALL(v7, 19)(v7);
                }
            }
            if (v5 == 2) {
                this->f0x58_8 = this->f0x58_8 & 0xfe;
                return (v4 & 0xffffffffffffff00) | 1;
            }
        } else if (v6 != NULL) {
            v8 = (void *)sub_1441677f0(this);
            VCALL(v8, 20)(v8, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + ((int64_t)(int32_t)this->f0x4c_32 << 3)) + 24) + 56) == 1) {
                if (this->f0x1c_32 == 1) {
                    return 0;
                }
            }
        }
        sub_144194e20(this);
        this->f0x48_32 = (uint32_t)sub_144194e70(this);
        v9 = 1;
        v10 = *(uint32_u *)&g_1499fd7b8;
        if (v10 != 0) {
            v11 = *(uint32_u *)&g_1499fd7b4;
            v12 = v11 != 19 ? v11 + 1 : 0;
            if (v10 >= 1) {
                v13 = this->f0x1c_32;
                if (v13 >= 1) {
                    v14 = *(uint32_u *)(g_1499fd760 + ((int64_t)v12 << 2));
                    v15 = (void *)this->f0x20_64;
                    v16 = 0;
                    do {
                        v17 = v16 + 1;
                        v9 = v9 & (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v15)) + (v16 << 3)) + 16) + 8) != v14);
                        v16 = v17;
                    } while ((uint64_t)v13 != v16);
                    if (__builtin_expect(!!(v5 == 2), 0)) {
                        return 0;
                    }
                }
            }
        }
        v18 = 0;
        v19 = 0;
        v4 = 0xffffffff;
        do {
            v20 = v9 == 0;
            if (v20) {
                v21 = this->f0x2c_32;
                v22 = this->f0x48_32;
                if (v22 < 2) {
                    v23 = v21 == v22;
                } else {
                    v23 = v21 >= v22 - 1;
                }
                v24 = v23 | v18;
            } else {
                v24 = v18;
            }
            if (__builtin_expect(!!((v24 & 1) == 0), 0)) {
                v18 = 0;
                r14 = (void *)(uint64_t)v19;
                v4 = (uint32_t)sub_144194ec0(this, v18);
                v19 = (uint32_t)(uint64_t)r14;
            } else {
                if (v5 != 1) {
                    v25 = this->f0x4c_32;
                    if (v25 != -1) {
                        v26 = *(ptr_u *)(this->f0x20_64 + ((int64_t)v25 << 3));
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v26, 5))(v26)   != 0 && *(uint64_u *)(*(uint64_u *)(this->f0x20_64 + ((int64_t)(int32_t)this->f0x4c_32 << 3)) + 32) != 0), 0)) {
                            this->f0x2c_32 = 0;
                            v27 = this->f0x30_64;
                            if (v27 != 0) {
                                sub_144d9c130(v27);
                            }
                            this->f0x30_64 = 0;
                            this->f0x28_32 = 0;
                            return (v4 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
                v18 = 1;
                r14 = (void *)(((uint64_t)r14 & 0xffffffffffffff00) | 1);
                if (((uint8_t)v19 & 1) == 0) {
                    v4 = (uint32_t)sub_144194ec0(this, v18);
                    v19 = (uint32_t)(uint64_t)r14;
                }
            }
            if ((uint32_t)v4 == -1) continue;
            if ((uint8_t)sub_144195250(this, (uint32_t)v4) != 0) {
                this->f0x58_8 = this->f0x58_8 & 0xfe;
                return (v4 & 0xffffffffffffff00) | 1;
            }
            if ((int32_t)v4 < 0) continue;
            v28 = *(ptr_u *)(this->f0x20_64 + ((uint64_t)(uint32_t)v4 << 3));
            VCALL(v28, 20)(v28, 0);
            v29 = this->f0x2c_32;
            if ((uint32_t)v29 != this->f0x28_32) {
                v30 = (uint32_t)v29;
                r14 = (void *)this->f0x30_64;
            } else {
                v31 = v29 / 2;
                v32 = ((uint32_t)(v29 + 1) < 3 ? 1 : v31) + v29;
                r14 = (void *)sub_144d9c140(4, (int64_t)v32 << 2);
                v33 = this->f0x2c_32;
                if (v33 != 0) {
                    memcpy(r14, ((void *)(this->f0x30_64)), (int64_t)v33 << 2);
                }
                v34 = this->f0x30_64;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                this->f0x30_64 = (uint64_t)r14;
                this->f0x28_32 = v32;
                v30 = this->f0x2c_32;
            }
            this->f0x2c_32 = v30 + 1;
            *(uint32_u *)(((char *)(r14)) + ((int64_t)(int32_t)v30 << 2)) = v4;
        } while (((uint8_t)v19 & 1) == 0 && (v20 || this->f0x2c_32 != this->f0x48_32));
        this->f0x2c_32 = 0;
        v35 = this->f0x30_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        this->f0x30_64 = 0;
        this->f0x28_32 = 0;
        sub_144195430(this);
    }
    return 0;
}

int8_t class_1465afa30::vf15()
{
    return *(uint8_t *)(this->f0x60_64 + 43);
}

int32_t class_1465afa30::vf16()
{
    return *(uint32_u *)&g_14a958358 - this->f0x40_32;
}

int32_t sub_144194a80(struct class_1465afa30 *a1)
{
    uint32_t v1;
    uint32_t v2, v7, v9, v12, v15;
    uint64_t v3;
    void *v4, *v5, *v6, *v8, *v11;
    struct s_144194a80_32 *v10;
    bool v13;
    uint8_t v14;

    v1 = a1->f0x4c_32;
    if (v1 < 0 || v1 >= (int32_t)a1->f0x1c_32) {
        v2 = v1;
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)v1 << 3));
        v3 = VCALL(v4, 1)(v4, 0xfd770e1c);
        v2 = a1->f0x4c_32;
    }
    if (v2 == -1) {
        return 1;
    }
    v5 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!(((uint8_t)v3 | (*(uint8_t *)(((char *)(v5)) + 42) ^ 1)) == 0), 0)) {
        v6 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 26))(v6)   != 0) {
            return 1;
        }
        v5 = (void *)a1->f0x60_64;
    }
    if (*(uint8_t *)(((char *)(v5)) + 44) != 1) {
        v7 = 2;
    } else {
        v8 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)(int32_t)a1->f0x4c_32 << 3));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 9))(v8)   != 0) {
            return 1;
        }
        v9 = a1->f0x4c_32;
        v10 = ((struct s_142350ba0_1 *)(*(ptr_u *)(a1->f0x20_64 + ((int64_t)(int32_t)v9 << 3))));
        v11 = (void *)v10->f0x18_64;
        if (*(uint8_t *)(((char *)(v11)) + 36) != 1) {
            if (*(uint8_t *)(((char *)(v11)) + 37) != 1) {
                v7 = 2;
            } else {
                v7 = (uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, (int64_t)(int32_t)v9)   + 1;
            }
        } else {
            v12 = a1->f0x1c_32;
            v13 = (int32_t)v12 < 1;
            v14 = (v9 >= v12) | v13;
            if (v14 == 0) {
                v15 = *(uint32_u *)&g_14a958358 - a1->f0x40_32;
                if (v15 <= (uint32_t)f32_to_i64_trunc(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 7))(v10, v14, v12, v13)))) {
                    return 2;
                }
                v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + ((int64_t)(int32_t)a1->f0x4c_32 << 3)) + 24);
            }
            v7 = *(uint8_t *)(((char *)(v11)) + 56);
        }
    }
    return v7;
}

void sub_144194b90(struct class_1465afa30 *a1)
{
    int64_t v1;
    void *v2;

    if ((int32_t)a1->f0x1c_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x20_64 + (v1 << 3));
            VCALL(v2, 4)(v2, (uint64_t)v1 == a1->f0x4c_32);
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x1c_32);
    }
    return;
}

int32_t sub_144194bd0(struct class_1465afa30 *a1, void *a2)
{
    int32_t v1, v5, v12;
    int32_t v2, v4, v9, v10, v22;
    uint64_t v3, v14, v16, v20, v23, v29;
    int64_t v6, v7;
    uint8_t v8;
    void *v11, *v15, *v17, *v18, *v19, *v21, *v24, *v25, *v27;
    bool v13;
    uint128_t v26, v28;
    uint32_t local_64;
    uint64_t local_60;

    v1 = a1->f0x4c_32;
    if (v1 < 0) {
        return 0;
    }
    if (v1 >= (int32_t)a1->f0x1c_32) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a958358;
    v3 = sub_144195530(a1);
    v4 = v2 - a1->f0x40_32;
    if (__builtin_expect(!!((uint8_t)v3 == 0 && *(uint8_t *)(a1->f0x60_64 + 45) != 0 && v4 < a1->f0x44_32), 0)) {
        return 0;
    }
    v5 = a1->f0x1c_32;
    if (v5 < 1) {
        return 0;
    }
    local_60 = (uint64_t)a2;
    v6 = (uint32_t)v5;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = NULL;
    do {
        v12 = a1->f0x4c_32;
        v13 = v12 < 0;
        if (((v12 >= (int32_t)v6) | v13) != 0) goto continue_b22;
        v14 = v7 << 3;
        v15 = *(ptr_u *)(a1->f0x20_64 + v14);
        v16 = VCALL(v15, 14)(v15, v13);
        v17 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)(int32_t)a1->f0x4c_32 << 3));
        if ((uint32_t)v16 <= ((uint32_t (*)(FD_ANYARGS))VCALL(v17, 14))(v17)) goto continue_b22;
        if ((v8 & 1) == 0) {
            sub_144194e20(a1);
            v8 = 1;
        }
        v18 = *(ptr_u *)(a1->f0x20_64 + v14);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 5))(v18)   == 0) goto continue_b22;
        v19 = *(ptr_u *)(a1->f0x20_64 + v14);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 16))(v19)   == 0) goto continue_b22;
        local_64 = v9;
        if (v9 != v10) {
            v20 = v10;
            v21 = v11;
        } else {
            v20 = (v10 < 2 ? 1 : v10 >> 1) + v10;
            v21 = (void *)sub_144d9c140(4, v20 << 2);
            if (v10 != 0) {
                memcpy(v21, v11, (uint64_t)v10 << 2);
            }
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
        }
        *(uint32_u *)(((char *)(v21)) + ((uint64_t)v9 << 2)) = v7;
        v9 = v9 + 1;
        v10 = v20;
        v11 = v21;
    continue_b22:
        v6 = (int32_t)a1->f0x1c_32;
        v7 = v7 + 1;
    } while (v7 < v6);
    if (v9 == 0) {
        if (v11 == NULL) {
            return 0;
        }
        v22 = 0;
    } else {
        v23 = 0;
        do {
            if ((v8 & 1) == 0) {
                sub_144194e20(a1);
                v8 = 1;
            }
            v24 = ((char *)(v11)) + (v23 << 2);
            v25 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)*(int32_u *)v24 << 3));
            if (v25 == NULL) goto continue_b32;
            v26 = VCALL(v25, 8)(v25);
            if (!(as_f32((uint32_t)v26) >= 1e-6f)) {
                v27 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)(int32_t)a1->f0x4c_32 << 3));
                v28 = VCALL(v27, 6)(v27);
                v26 = insert128(v28, as_u32(as_f32((uint32_t)v28) * *(float_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + ((int64_t)*(int32_u *)v24 << 3)) + 24) + 60)), 0, 32);
            }
            if (v4 < (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v26))) goto continue_b32;
            v29 = sub_144194ec0(a1, 0);
            if ((uint8_t)sub_144195250(a1, (uint32_t)v29) != 0) {
                *(uint32_u *)a2 = 2;
                v22 = (v23 & 0xffffffffffffff00) | 1;
                sub_144d9c130(((uint64_t)(v11)));
                return v22;
            }
        continue_b32:
            v23 = v23 + 1;
        } while (v9 != v23);
        v22 = 0;
    }
    sub_144d9c130(((uint64_t)(v11)));
    return v22;
}

void sub_144194e20(struct class_1465afa30 *a1)
{
    int64_t v1;
    uint64_t v2;
    struct s_144194e20_32 *v3;

    if ((int32_t)a1->f0x1c_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = ((struct s_1407947a0_34 *)(*(ptr_u *)(a1->f0x20_64 + v2)));
        if (v3->f0x28_64 == 0) {
            sub_1441954c0(v3);
            v3 = ((struct s_1407947a0_34 *)(*(ptr_u *)(a1->f0x20_64 + v2)));
        }
        if (v3->f0x30_64 == 0) {
            sub_1441954f0(v3);
        }
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0x1c_32);
    return;
}

int32_t sub_144194e70(struct class_1465afa30 *a1)
{
    uint32_t v1;
    int64_t v2;
    void *v3;
    uint64_t v4;

    if ((int32_t)a1->f0x1c_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x20_64 + (v2 << 3));
            v4 = VCALL(v3, 5)(v3);
            v2 = v2 + 1;
            v1 = v1 + (uint8_t)v4;
        } while (v2 < (int32_t)a1->f0x1c_32);
    }
    return v1;
}

int32_t sub_144194ec0(struct class_1465afa30 *a1, uint8_t a2)
{
    int32_t v1, v9, v20, v45;
    uint64_t v2, v7, v10, v14, v15, v17, v26, v30, v41, v42, v43, v44, v46, v50;
    void *v3, *v6, *v8, *v13, *v16, *v18, *v19, *v23, *v24, *v27, *v29, *v32, *v33, *v34, *v36, *v37,
        *v38, *v48, *v52;
    int64_t v4;
    uint32_t v5, v11, v12, v21, v22, v25, v28, v31, v35, v39, v55;
    bool v40;
    float v47, v49, v51, v54;
    uint128_t v53;
    uint8_t local_69;

    v1 = a1->f0x1c_32;
    local_69 = a2;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = 0;
        v2 = 0;
        v5 = 0;
        v3 = NULL;
        do {
            v6 = *(ptr_u *)(a1->f0x20_64 + (v4 << 3));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 5))(v6)   == 0) goto continue_b10;
            if (__builtin_expect(!!((uint32_t)v2 != v5), 0)) {
                v7 = v5;
                v8 = v3;
            } else {
                v7 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                v8 = (void *)sub_144d9c140(4, v7 << 2);
                if (v5 != 0) {
                    memcpy(v8, v3, (uint64_t)v5 << 2);
                }
                if (v3 != NULL) {
                    sub_144d9c130(((uint64_t)(v3)));
                }
            }
            *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v2 << 2)) = v4;
            v2 = (uint32_t)v2 + 1;
            v5 = v7;
            v3 = v8;
        continue_b10:
            v4 = v4 + 1;
        } while (v4 < (int32_t)a1->f0x1c_32);
    }
    v9 = *(uint32_u *)&g_1499fd7b8;
    if (v9 == 0) {
        v10 = (uint32_t)v2;
        if (a2 != 0) goto L_b40;
    } else {
        v11 = *(uint32_u *)&g_1499fd7b4;
        v12 = *(uint32_u *)(g_1499fd760 + ((int64_t)(int32_t)(v11 != 19 ? v11 + 1 : 0) << 2));
        if (__builtin_expect(!!(a2 != 0), 0)) {
            v10 = (uint32_t)v2;
            if ((((uint32_t)v2 != 0) & (v9 > 0)) != 1) goto L_b40;
            v13 = (void *)a1->f0x20_64;
            v14 = 0;
            do {
                v15 = *(int32_u *)(((char *)(v3)) + (v14 << 2));
                if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v13)) + (v15 << 3)) + 16) + 8) == v12) {
                    sub_144d9c130(((uint64_t)(v3)));
                    return v15;
                }
                v14 = v14 + 1;
            } while (v10 != v14);
            goto L_b40;
        }
        v10 = (uint32_t)v2;
        if (__builtin_expect(!!((((uint32_t)v2 > 1) & (v9 > 0)) == 1), 1)) {
            v16 = (void *)a1->f0x20_64;
            v17 = 0;
            for (;;) {
                v18 = ((char *)(v3)) + (v17 << 2);
                if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v16)) + ((int64_t)*(int32_u *)v18 << 3)) + 16) + 8) == v12) break;
                v17 = v17 + 1;
                if (v10 == v17) goto L_b28;
            }
            v19 = ((char *)(v18)) + 4;
            memmove(v18, v19, ((uint64_t)(((char *)(v3)) + (v10 << 2) - (uint64_t)v19)));
            v10 = (uint32_t)(v2 - 1);
        }
    }
L_b28:
    if (__builtin_expect(!!((uint32_t)v10 == 0), 0)) {
        v10 = 0;
    } else {
        v20 = a1->f0x2c_32;
        if (v20 >= 1) {
            v21 = v20;
            v22 = 0;
            for (;;) {
                if ((int32_t)v21 >= 1) {
                    v23 = (void *)a1->f0x30_64;
                    v24 = ((char *)(v3)) + ((uint64_t)v22 << 2);
                    v25 = *(uint32_u *)v24;
                    v26 = 0;
                    while (v25 != *(uint32_u *)(((char *)(v23)) + (v26 << 2))) {
                        v26 = v26 + 1;
                        if (v21 == v26) goto L_b37;
                    }
                    v27 = ((char *)(v24)) + 4;
                    memmove(v24, v27, ((uint64_t)(((char *)(v3)) + ((uint64_t)(uint32_t)v10 << 2) - (uint64_t)v27)));
                    v22 = v22 - 1;
                    v10 = (uint32_t)v10 - 1;
                }
            L_b37:
                v28 = v22 + 1;
                if (v28 >= (uint32_t)v10) break;
                v21 = a1->f0x2c_32;
                v22 = v28;
            }
        }
    }
L_b40:
    if ((uint32_t)v2 != 0) {
        if ((uint32_t)v2 == 1) {
            v29 = v3;
            v15 = *(uint32_u *)v29;
            sub_144d9c130(((uint64_t)(v3)));
            return v15;
        }
        if (__builtin_expect(!!((uint32_t)v10 != 0), 1)) {
            v30 = 0;
            v31 = 0;
            do {
                v32 = ((char *)(v3)) + (v30 << 2);
                v33 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)*(int32_u *)v32 << 3));
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v33, 14))(v33)   >= v31) {
                    v34 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)*(int32_u *)v32 << 3));
                    v31 = ((uint32_t (*)(FD_ANYARGS))VCALL(v34, 14))(v34);
                }
                v30 = v30 + 1;
            } while ((uint32_t)v10 != v30);
            v35 = 0;
            do {
                v36 = ((char *)(v3)) + ((uint64_t)v35 << 2);
                v37 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)*(int32_u *)v36 << 3));
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v37, 14))(v37)   != v31) {
                    v38 = ((char *)(v36)) + 4;
                    memmove(v36, v38, ((uint64_t)(((char *)(v3)) + ((uint64_t)(uint32_t)v10 << 2) - (uint64_t)v38)));
                    v35 = v35 - 1;
                    v10 = (uint32_t)v10 - 1;
                }
                v39 = v35 + 1;
                v35 = v39;
            } while (v35 < (uint32_t)v10);
            v40 = (uint32_t)v10 == 1;
            if (__builtin_expect(!!((uint32_t)v10 < 2), 0)) {
                if (v40) {
                    v29 = v3;
                    v15 = *(uint32_u *)v29;
                    sub_144d9c130(((uint64_t)(v3)));
                    return v15;
                }
                v15 = 0xffffffff;
                sub_144d9c130(((uint64_t)(v3)));
                return v15;
            }
            v41 = ((uint64_t)(((char *)(sub_144e74830())) + 656));
            v42 = *(uint64_u *)v41;
            v43 = (uint32_t)v10;
            v44 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
            *(uint64_u *)v41 = v44;
            v45 = (uint32_t)v44 & 0x7fffff;
            v46 = 0;
            v47 = 0.0f;
            do {
                v48 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)*(int32_u *)(((char *)(v3)) + (v46 << 2)) << 3));
                v47 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v48, 15))(v48)) + v47;
                v46 = v46 + 1;
            } while (v43 != v46);
            v49 = (float)v45 * 1.1920929e-7f * v47;
            v50 = 0;
            v51 = 0.0f;
            do {
                v29 = ((char *)(v3)) + (v50 << 2);
                v52 = *(ptr_u *)(a1->f0x20_64 + ((int64_t)*(int32_u *)v29 << 3));
                v53 = VCALL(v52, 15)(v52);
                v54 = as_f32((uint32_t)v53) + v51;
                v55 = as_u32(v54);
                if (v49 >= v51 && v54 >= v49) {
                    v15 = *(uint32_u *)v29;
                    sub_144d9c130(((uint64_t)(v3)));
                    return v15;
                }
                v50 = v50 + 1;
                v51 = as_f32(v55);
            } while (v43 != v50);
            v15 = 0xffffffff;
            sub_144d9c130(((uint64_t)(v3)));
            return v15;
        }
    }
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v15 = 0xffffffff;
    sub_144d9c130(((uint64_t)(v3)));
    return v15;
}

int32_t sub_144195250(struct class_1465afa30 *a1, uint32_t a2)
{
    uint64_t v1, v16, v18, v19, v20;
    void *v2, *v4, *v6, *v14, *v21;
    uint32_t v3, v7, v9, v10, v11, v12;
    uint32_t v5, v13, v17;
    struct s_144195250_32 *v8;
    uint128_t v15;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1->f0x1c_32 <= a2) {
        return 0;
    }
    local_34 = 0;
    local_2c = 0;
    v1 = (int64_t)(int32_t)a2 << 3;
    v2 = *(ptr_u *)(a1->f0x20_64 + v1);
    VCALL(v2, 12)(v2, &local_34, &local_2c);
    v3 = local_2c;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)(a1->f0x20_64 + v1);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4, local_34, v3)   != 0) {
        v5 = a1->f0x4c_32;
        if ((uint32_t)v5 != a2 && v5 >= 0 && v5 < (int32_t)a1->f0x1c_32) {
            v6 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)(uint32_t)v5 << 3));
            VCALL(v6, 20)(v6, 0);
        }
        if (*(uint32_u *)&g_1499fd7b8 == 20) {
            *(uint32_u *)&g_1499fd7b8 = 19;
            v7 = *(uint32_u *)&g_1499fd7b0;
            *(uint32_u *)&g_1499fd7b0 = v7 == 0 ? 19 : v7 - 1;
        }
        v8 = ((struct s_144195250_32 *)(*(ptr_u *)(a1->f0x20_64 + v1)));
        *(uint32_u *)(g_1499fd760 + ((int64_t)*(int32_u *)&g_1499fd7b4 << 2)) = *(uint32_u *)(v8->f0x18_64 + 8);
        v9 = *(uint32_u *)&g_1499fd7b4;
        v10 = v9 - 1;
        v11 = v9 != 0 ? v10 : 19;
        *(uint32_u *)&g_1499fd7b4 = v11;
        *(uint32_u *)&g_1499fd7b8 = *(uint32_u *)&g_1499fd7b8 + 1;
        v12 = a1->f0x4c_32;
        a1->f0x4c_32 = a2;
        v13 = f32_to_i32_trunc(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 7))(v8, v10, v11, g_1499fd760)));
        v14 = *(ptr_u *)(a1->f0x20_64 + v1);
        v15 = VCALL(v14, 6)(v14);
        v16 = *(uint64_u *)&g_146df5b88;
        v17 = f32_to_i32_trunc(as_f32((uint32_t)v15));
        v18 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        *(uint64_u *)&g_146df5b88 = v18;
        a1->f0x44_32 = f32_to_i32_trunc((float)(v13 - v17) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v18 & 0x7fff)) + v17;
        a1->f0x2c_32 = 0;
        v19 = a1->f0x30_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x30_64 = 0;
        a1->f0x28_32 = 0;
        sub_144195470(a1, a1->f0x4c_32);
        a1->f0x40_32 = *(uint32_u *)&g_14a958358;
        if ((int32_t)v12 < 0) {
            v20 = v12;
        } else {
            if (v12 >= a1->f0x1c_32) {
                v20 = v12;
                return (v20 & 0xffffffffffffff00) | 1;
            }
            v21 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v12 << 3));
            VCALL(v21, 2)(v21, &local_30);
            v20 = ((uint64_t)&local_30 & 0xffffffffffffff00) | 1;
            if (local_30 == 0xfd770e1c) {
                return v20;
            }
        }
        a1->vt->vf14(a1);
        return (v20 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_144195430(struct class_1465afa30 *a1)
{
    int64_t v1;
    void *v2;

    if ((int32_t)a1->f0x1c_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x20_64 + (v1 << 3));
            VCALL(v2, 20)(v2, 0);
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x1c_32);
    }
    return;
}

void sub_144195470(struct class_1465afa30 *a1, uint32_t a2)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    v1 = a1->f0x1c_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        if (a2 != (uint64_t)v2) {
            v4 = *(ptr_u *)(a1->f0x20_64 + (v2 << 3));
            VCALL(v4, 20)(v4, 0);
            v3 = a1->f0x1c_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_1441954c0(void *a1)
{
    sub_144195520(a1, ((struct s_1400016d0_33 *)(VCALL(a1, 17)(a1)))); return;
}

void sub_1441954f0(void *a1)
{
    sub_145302dc0(((char *)(a1)) + 48, ((struct s_1400016d0_33 *)(VCALL(a1, 18)(a1)))); return;
}

void sub_144195520(void *a1, struct s_145302dc0_1 *a2)
{
    sub_145302dc0(((char *)(a1)) + 40, a2); return;
}

int8_t sub_144195530(struct class_1465afa30 *a1)
{
    int64_t v1;
    uint64_t v2, v5;
    void *v3, *v4;

    if ((int32_t)a1->f0x1c_32 < 1) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(ptr_u *)(a1->f0x20_64 + v2);
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xfd770e1c)   == 0) goto continue_b5;
        v4 = *(ptr_u *)(a1->f0x20_64 + v2);
        v5 = VCALL(v4, 5)(v4);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0x1c_32);
    return 0;
}

int8_t sub_144195590(struct class_1465afa30 *a1)
{
    uint64_t v1, v2;
    uint8_t v3, v4;

    v1 = sub_1441955d0(a1);
    v2 = ((uint64_t)(sub_144e74830()));
    v3 = *(uint8_t *)(v2 + 793);
    if (((((v3 & 0x42) != 0) | *(uint8_t *)(v2 + 792)) & 1) == 0) {
        v4 = 0;
    } else {
        v4 = (v3 & 8) == 0;
    }
    return ((uint8_t)v1 ^ 1) | v4;
}

int32_t sub_1441955d0(struct class_1465afa30 *a1)
{
    uint32_t v1, v5;
    struct s_1441955d0_33 *v2;
    uint8_t v3, v4;
    bool v6;

    v1 = *(uint32_u *)&g_14a958358 - a1->f0x40_32;
    if (__builtin_expect(!!(v1 < *(uint32_u *)(a1->f0x60_64 + 72)), 0)) {
        return 0;
    }
    v2 = (struct s_1441955d0_33 *)a1->f0x38_64;
    v3 = a1->f0x50_8;
    if (v2 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (v3 ^ 1);
    }
    v4 = v2->f0x60_8;
    v5 = v2->f0x48_32;
    if (v3 == 0) {
        v6 = v5 == 3;
    } else {
        v6 = v5 == 4;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (v4 & v6);
}

struct class_1465afa30 *sub_144195610(struct class_1465afa30 *a1, uint32_t a2)
{
    ((struct class_1465afa30 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 112);
    }
    return a1;
}

int8_t class_1465afac0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x2dbb9991) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x28f0d976);
    }
    return v1;
}

void *class_1465afac0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2dbb9991;
    return a2;
}

void class_1465afa30::dtor()
{
    void *v1, *v5;
    int32_t v2, v4;
    int64_t v3;
    uint64_t v6, v7, v8;

    this->vt = ((struct class_1465afa30_vtbl *)((void *)&g_1465afa30));
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x1c_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(this->f0x20_64 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x1c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    this->f0x1c_32 = 0;
    v6 = this->f0x20_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x20_64 = 0;
    this->f0x18_32 = 0;
    this->f0x2c_32 = 0;
    v7 = this->f0x30_64;
    if (v7 == 0) {
        this->f0x28_32 = 0;
        this->f0x1c_32 = 0;
    } else {
        sub_144d9c130(v7);
        v8 = this->f0x20_64;
        this->f0x28_32 = 0;
        this->f0x30_64 = 0;
        this->f0x1c_32 = 0;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}

struct class_1465afb50 *class_1465afb50::ctor(struct s_141aaff20_1 *a2)
{
    struct s_1450caf90_0 *v1;

    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->ctor(a2);
    this->vt = ((struct class_1465afb50_vtbl *)((void *)&g_1465afb50));
    this->f0x68_64 = (uint64_t)a2;
    v1 = (struct s_1450caf90_0 *)sub_14520d610();
    this->f0x70_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, ((char *)((void *)this)) + 112);
    }
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x84_16 = 1;
    return this;
}

struct class_1465afb50 *class_1465afb50::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    this->vt = ((struct class_1465afb50_vtbl *)((void *)&g_1465afb50));
    v1 = (struct s_1450cb0e0_0 *)this->f0x78_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 120);
    }
    this->f0x78_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x70_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 112);
    }
    this->f0x70_64 = 0;
    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

int8_t class_1465afb50__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xc9ef5701) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x28f0d976);
    }
    return v1;
}

void *class_1465afb50__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc9ef5701;
    return a2;
}

uint64_t class_1465afb50::vf6()
{
    uint64_t v1;

    v1 = this->f0x70_64;
    if (v1 == 0) {
        return ((uint64_t)(sub_14520d610()));
    }
    return v1;
}

void class_1465afb50::vf10()
{
    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf10();
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4__purecall)(this, 1)   == 0) {
        return;
    }
    sub_144195940(this); return;
}

int32_t class_1465afb50::vf13()
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_1452dfd90_0 *v4;

    v1 = ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf13();
    v2 = this->vt->vf16(this);
    v3 = ((uint32_t)v2 >= *(uint32_u *)(this->f0x68_64 + 92)) | this->f0x53_8;
    this->f0x53_8 = v3;
    if (v3 == 0) {
        if (this->f0x85_8 != 1) {
            this->f0x84_8 = 1;
            this->f0x85_8 = 0;
            return v1;
        }
    }
    if (this->f0x84_8 != 1) {
        this->f0x85_8 = 0;
        return v1;
    }
    sub_14546b690(((char *)((void *)this)) + 120, ((struct s_1400016d0_33 *)(this->f0x70_64)));
    if (__builtin_expect(!!(this->f0x70_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = (struct s_1452dfd90_0 *)this->f0x70_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, ((char *)((void *)this)) + 112);
        }
        this->f0x70_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_144195940(this);
    this->f0x84_8 = 0;
    this->f0x85_8 = 0;
    return v1;
}

void sub_144195940(struct class_1465afb50 *a1)
{
    struct s_144195940_32 *v1;
    struct s_144195940_33 *v2, *v3;
    uint64_t v4, v5, v6, v9, v13;
    struct s_14546b690_1 *v7;
    int32_t v8, v12;
    struct s_144195940_34 *v10;
    uint32_t v11;

    v1 = (struct s_144195940_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    if (sub_144fa1860(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_144195940_33 *)a1->f0x70_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint16_t)v2->f0xa0_32 == (uint16_t)v1->f0xa0_32) {
            return;
        }
        sub_14546b690(((char *)((void *)a1)) + 120, v2);
        if (a1->f0x70_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v3 = (struct s_144195940_33 *)a1->f0x70_64;
            if (v3 != NULL) {
                sub_1452dfd90(v3, ((char *)((void *)a1)) + 112);
            }
            a1->f0x70_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v4 = a1->f0x70_64;
            a1->f0x84_8 = 0;
            if (v4 != 0) {
                return;
            }
        } else {
            a1->f0x84_8 = 0;
        }
    }
    if ((int32_t)a1->f0x80_32 >= 1) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        if (((uint32_t)v6 & 0x7fff) > 0x3ffe) {
            v7 = (struct s_14546b690_1 *)sub_144195dd0(a1, v1);
            if (v7 == NULL) {
                v7 = (struct s_14546b690_1 *)sub_144195b00(a1, v1);
            }
        } else {
            v7 = (struct s_14546b690_1 *)sub_144195b00(a1, v1);
            if (v7 == NULL) {
                v7 = (struct s_14546b690_1 *)sub_144195dd0(a1, v1);
            }
        }
        sub_14546b690(((char *)((void *)a1)) + 112, v7);
        v8 = a1->f0x80_32;
        if (v8 >= 1 && a1->f0x70_64 != 0) {
            a1->f0x80_32 = v8 - 1;
            return;
        }
    }
    v9 = *(uint64_u *)&g_146df5b88;
    v10 = (struct s_144195940_34 *)a1->f0x68_64;
    v11 = v10->f0x54_32;
    v12 = v10->f0x58_32 - v11;
    v13 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v13;
    a1->f0x80_32 = f32_to_i32_trunc((float)v12 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff)) + v11;
    ((void (*)(FD_ANYARGS))sub_14546b690)(((char *)((void *)a1)) + 112, v1, (uint8_t)v13); return;
}

void *sub_144195b00(struct class_1465afb50 *a1, struct s_144195b00_1 *a2)
{
    uint32_t v1, v2, v5, v8, v9, v15, v19, v21, v23, v25, v28, v29, v32, v33;
    void *v3, *v4, *v10, *v34;
    uint64_t v6, v11, v12, v13, v26, v30;
    struct s_144195b00_32 *v7;
    struct s_144195b00_33 *v14;
    uint8_t v16;
    struct s_144195b00_34 *v17;
    bool v18;
    struct s_144195b00_36 *v20;
    struct s_144195b00_38 *v22;
    struct s_144195b00_39 *v24;
    struct s_144195b00_40 *v27;
    struct s_144195b00_41 *v31;
    uint64_t local_78;
    uint8_t local_6c[4];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144eda060(v1) == 0), 0)) {
        return NULL;
    }
    v2 = a2->f0xa0_32;
    sub_145454950(((struct s_145454950_0 *)(sub_144f20050(v1))), ((struct s_140cac2c0_32 *)(local_58)));
    v3 = *(ptr_u *)&local_58[8];
    v4 = *(ptr_u *)&local_58[16];
    if (v3 == v4) {
        return NULL;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_144195bb9;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_144195bb9;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_144195bb9;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_144195bb9;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_144195bb9;
        *(ptr_u *)local_58 = v3;
        v11 = *(uint64_u *)&g_14abb6918;
        *(uint32_u *)local_6c = v2;
        v12 = (uint32_t)v6 * v7->f0x8_32;
        v13 = a1->f0x78_64;
        local_68 = v11;
        local_78 = v13;
        v14 = ((struct s_14006abe0_32 *)(((char *)(v10)) + v12));
        do {
            if (__builtin_expect(!!(local_78 != (uint64_t)v14), 1)) {
                v15 = v14->f0x9c_32;
                v16 = local_78 == 0;
                v17 = (struct s_144195b00_34 *)sub_144fab120(v15);
                v18 = v17 == NULL;
                if (__builtin_expect(!!((v18 | v16) == 0), 1)) {
                    v19 = *(uint32_u *)(local_78 + 156);
                    if (__builtin_expect(!!(sub_144fab120(v19) != 0), 1)) {
                        local_60 = v17->f0x1a0_64;
                        v20 = (struct s_144195b00_36 *)sub_144fab120(v19);
                        if (local_60 == v20->f0x1a0_64) goto L_144195cea;
                    }
                }
                if ((uint8_t)sub_144ed25d0(v15) != 0) {
                    v21 = *(uint32_u *)(((char *)(sub_144f03110(v15))) + 80);
                    if (v21 == 0x1ffff) goto L_144195cea;
                    v22 = (struct s_144195b00_38 *)local_68;
                    v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2));
                    if ((~v23 & v22->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v21 & 0xfffe0000) || *(uint64_u *)local_68 == 0) goto L_144195cea;
                }
                if (!v18) {
                    if ((uint8_t)sub_140905200(v17) != 0) goto L_144195cea;
                }
                if ((uint16_t)v14->f0xa0_32 == *(uint16_u *)local_6c) {
                    v24 = (struct s_144195b00_39 *)sub_144e23bb0(v15);
                    if (v24 != NULL && ((uint8_t)v24->f0x10_32 & 1) != 0) {
                        return (void *)v14;
                    }
                }
            }
        L_144195cea:
            v3 = ((char *)(v3)) + 4;
            for (;;) {
                if (v3 == v4) {
                    return NULL;
                }
                v25 = *(uint32_u *)v3;
                v26 = (uint64_t)v25 & 0x1ffff;
                if (v26 != 0x1ffff) {
                    v27 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                    if (v27 != NULL) {
                        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                        if (((v28 >> 17) & 0x3ff) == v25 >> 22) {
                            v29 = v27->f0x30_32;
                            if ((v28 & v29) != v29) {
                                v30 = 0;
                                goto continue_b33;
                            }
                            v30 = v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64;
                            goto continue_b33;
                        }
                    }
                }
                v30 = 0;
            continue_b33:
                if (__builtin_expect(!!(v30 == 0), 0)) {
                    v3 = ((char *)(v3)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v26 == 0x1ffff) {
                return NULL;
            }
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
            if (v31 == NULL) {
                return NULL;
            }
            v32 = *(uint32_u *)(v31->f0x28_64 + (v26 << 2));
            if (((v32 >> 17) & 0x3ff) != v25 >> 22) {
                return NULL;
            }
            v33 = v31->f0x30_32;
            if ((v32 & v33) != v33) {
                return NULL;
            }
            v34 = (void *)v31->f0x0_64;
            v14 = ((struct s_14006abe0_32 *)(((char *)(v34)) + v31->f0x8_32 * (uint32_t)v26));
        } while (v34 != NULL);
        return NULL;
    continue_144195bb9:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v4);
    return NULL;
}

void *sub_144195dd0(struct class_1465afb50 *a1, struct s_144195dd0_1 *a2)
{
    uint32_t v1, v5, v8, v9, v14, v17, v18, v21, v22;
    uint16_t v2;
    void *v3, *v4, *v10, *v11, *v23;
    uint64_t v6, v15, v19;
    struct s_144195dd0_32 *v7;
    struct s_144195dd0_33 *v12;
    struct s_144195dd0_34 *v13;
    struct s_144195dd0_35 *v16;
    struct s_144195dd0_36 *v20;
    uint8_t local_58[24];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144eda060(v1) == 0) {
        return NULL;
    }
    v2 = a2->f0xa0_32;
    sub_140373390(((struct s_140373390_0 *)(sub_144f20050(v1))), ((struct s_140064f50_2 *)(local_58)));
    v3 = *(ptr_u *)&local_58[8];
    v4 = *(ptr_u *)&local_58[16];
    if (v3 == v4) {
        return NULL;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_144195e88;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_144195e88;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_144195e88;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_144195e88;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_144195e88;
        *(ptr_u *)local_58 = v3;
        v11 = (void *)a1->f0x78_64;
        v12 = ((struct s_140001440_32 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
        do {
            v13 = (struct s_144195dd0_34 *)sub_144eb3750(v12->f0x9c_32);
            if (v13 != NULL && v11 != v13 && (uint16_t)v13->f0xa0_32 == v2) {
                return (void *)v13;
            }
            v3 = ((char *)(v3)) + 4;
            for (;;) {
                if (v3 == v4) {
                    return NULL;
                }
                v14 = *(uint32_u *)v3;
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 != 0x1ffff) {
                    v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                    if (v16 != NULL) {
                        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                        if (((v17 >> 17) & 0x3ff) == v14 >> 22) {
                            v18 = v16->f0x30_32;
                            if ((v17 & v18) != v18) {
                                v19 = 0;
                                goto continue_b22;
                            }
                            v19 = v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64;
                            goto continue_b22;
                        }
                    }
                }
                v19 = 0;
            continue_b22:
                if (v19 == 0) {
                    v3 = ((char *)(v3)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v15 == 0x1ffff) {
                return NULL;
            }
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v20 == NULL) {
                return NULL;
            }
            v21 = *(uint32_u *)(v20->f0x28_64 + (v15 << 2));
            if (((v21 >> 17) & 0x3ff) != v14 >> 22) {
                return NULL;
            }
            v22 = v20->f0x30_32;
            if ((v21 & v22) != v22) {
                return NULL;
            }
            v23 = (void *)v20->f0x0_64;
            v12 = ((struct s_140001440_32 *)(((char *)(v23)) + v20->f0x8_32 * (uint32_t)v15));
        } while (v23 != NULL);
        return NULL;
    continue_144195e88:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v4);
    return NULL;
}

struct class_1465afbe0 *class_1465afbe0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

int8_t class_1465afbe0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x28fe2f13) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x28f0d976);
    }
    return v1;
}

void *class_1465afbe0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x28fe2f13;
    return a2;
}

int8_t class_1465afbe0::vf4(uint8_t a2)
{
    uint64_t v1, v2, v5;
    uint8_t v3;
    struct s_144196020_33 *v4;
    uint32_t v6, v7;

    if ((uint8_t)sub_144195590(((struct class_1465afa30 *)(this))) == 0 || this->f0x52_8 != 0) {
        return 0;
    }
    if (__builtin_expect(!!((float)(int64_t)(uint64_t)*(uint32_u *)(this->f0x68_64 + 84) > this->f0xc4_f32), 1)) {
        return 0;
    }
    if (a2 == 0) {
        v1 = __clobbered_rcx;
    } else {
        v2 = ((uint64_t)(sub_144e74830()));
        v3 = *(uint8_t *)(v2 + 793);
        if ((((v3 & 8) == 0) & (((v3 & 0x42) != 0) | *(uint8_t *)(v2 + 792))) != 1) {
            return 0;
        }
        v1 = (__clobbered_rcx & 0xffffffffffffff00) | v3;
    }
    v4 = (struct s_144196020_33 *)sub_14520d610();
    v5 = sub_140005970((v1 & 0xffffffffffffff00) | *(uint8_t *)(this->f0x60_64 + 78));
    if (v4 != NULL && (uint8_t)v5 == 0) {
        v6 = ~v4->f0xa4_32;
        if ((v6 & 0x7ffe) == 0) {
            v5 = v6;
        } else {
            v7 = v4->f0xa0_32;
            v5 = sub_144d9d7a0((uint16_t)v7, v7 >> 16);
            if ((uint8_t)v5 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t class_1465afbe0::vf8(void *a2)
{
    uint128_t v1;

    v1 = this->f0x70_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)this->f0x8c_32, 0, 4, 2, 3), (uint128_t)this->f0xa8_32, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    return this->f0xc8_8;
}

void class_1465afbe0::vf10()
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_144e74830()));
    v2 = *(uint8_t *)(v1 + 793);
    if ((((v2 & 8) == 0) & (((v2 & 0x42) != 0) | *(uint8_t *)(v1 + 792))) != 1) {
        this->f0xc8_8 = 0;
        return;
    }
    sub_144196150(this); return;
}

void sub_144196150(struct class_1465afbe0 *a1)
{
    struct s_144196150_32 *v1;
    uint32_t v2, v10, v20, v23, v24, v28, v41, v44, v45, v48, v49, v62, v68;
    struct s_145454950_0 *v3;
    struct s_1441966d0_0 *v4;
    uint64_t v5, v11, v21, v26, v32, v33, v42, v46;
    struct s_144f02e70_0 *v6;
    struct s_144196150_33 *v7, *v51, *v63, *v66;
    float v8, v9, v18, v19, v35, v36, v40, v52, v56;
    uint128_t v12, v13, v14, v15, v37, v38, v39, v54, v55, v57, v58, v60, v64, v69;
    void *v16, *v17, *v25, *v50, *v67;
    struct s_144196150_34 *v22;
    struct s_144196150_36 *v27;
    struct s_144f02e70_0 *v29;
    uint16_t v30;
    uint8_t v31, v61, v65;
    struct s_144196150_37 *v34;
    struct s_144196150_38 *v43;
    struct s_144196150_39 *v47;
    struct s_144196150_35 *v53;
    struct s_140b6a2b0_0 *v59;
    uint8_t local_122;
    uint8_t local_121;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[24];
    uint128_t local_b8;
    uint128_t local_a8;

    a1->f0xc4_32 = 0;
    v1 = (struct s_144196150_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145454950_0 *)sub_144f20050(v2);
    v4 = (struct s_1441966d0_0 *)sub_144fa1860(v2);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    v5 = sub_1441966d0(v4);
    v6 = (struct s_144f02e70_0 *)sub_144f02de0(v1->f0x9c_32);
    v7 = (struct s_144196150_33 *)a1->f0x68_64;
    v8 = v7->f0x50_f32;
    v9 = v7->f0x5c_f32;
    if (v6 == NULL) {
        v10 = 255;
    } else {
        v10 = (uint32_t)sub_144f02e70(v6, 0);
    }
    v11 = sub_1441967c0((uint32_t)v5);
    v12 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_122 = v11;
    local_b8 = v12;
    sub_144dc3790(&local_b8, &local_e8);
    v13 = local_e8;
    v14 = v7->f0x68_32;
    v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13);
    sub_145454950(v3, ((struct s_140cac2c0_32 *)(local_d0)));
    v16 = *(ptr_u *)&local_d0[8];
    v17 = *(ptr_u *)&local_d0[16];
    if (__builtin_expect(!!(v16 != v17), 1)) {
        v18 = v8 * v8;
        v19 = v9 * v9;
        local_11c = v10;
        do {
            v20 = *(uint32_u *)v16;
            v21 = (uint64_t)v20 & 0x1ffff;
            if (v21 == 0x1ffff) goto continue_b12;
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) goto continue_b12;
            v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            if (((v23 >> 17) & 0x3ff) != v20 >> 22) goto continue_b12;
            v24 = v22->f0x30_32;
            if ((v23 & v24) != v24) goto continue_b12;
            v25 = (void *)v22->f0x0_64;
            if (v25 == NULL) goto continue_b12;
            *(ptr_u *)local_d0 = v16;
            v26 = (uint32_t)v21 * v22->f0x8_32;
            local_121 = local_122 ^ 1;
            v27 = ((struct s_144196150_36 *)(((char *)(v25)) + v26));
            for (;;) {
                v28 = v27->f0x9c_32;
                local_110 = sub_144fa1860(v28);
                local_118 = ((uint64_t)(sub_144fab120(v28)));
                local_120 = v28;
                v29 = (struct s_144f02e70_0 *)sub_144f02de0(v28);
                if (__builtin_expect(!!(local_110 == 0), 1)) {
                    v30 = 1297;
                } else {
                    if (v29 == NULL) {
                        v31 = 0;
                    } else {
                        v32 = sub_144f02e70(v29, 0);
                        v31 = (uint32_t)v32 == local_11c;
                    }
                    v33 = local_118;
                    if ((((v33 != 0) | v31) & local_121) != 1) {
                        v30 = 1297;
                    } else {
                        if (v33 != 0) {
                            if ((uint8_t)sub_14003eee0(local_120, v1) != 0) {
                                v30 = 1297;
                                goto L_b40;
                            }
                            v34 = (struct s_144196150_37 *)v27->f0x20_64;
                            if (v34 != NULL && (int32_t)v34->f0x1c8_32 <= 2) {
                                v30 = 1297;
                                goto L_b40;
                            }
                        }
                        local_f8 = *(uint128_t *)(((char *)((void *)v27)) + 112);
                        sub_144dc3790(&local_f8, local_108);
                        if (local_118 == 0) {
                            v35 = v18;
                            v36 = 1.0f;
                        } else {
                            v35 = v19;
                            v36 = *(float_u *)(a1->f0x68_64 + 108);
                        }
                        v37 = *(uint128_t *)local_108;
                        v38 = v_fsub32x4(v37, v13);
                        v39 = v_fmul32x4(v38, v38);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > v35) {
                            v30 = 1297;
                        } else {
                            v40 = v36 + a1->f0xc4_f32;
                            v15 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v37, v15);
                            a1->f0xc4_f32 = v40;
                            if (v40 >= (float)(int64_t)(uint64_t)*(uint32_u *)(a1->f0x68_64 + 88)) goto break_b13;
                            v30 = 1297;
                        }
                    }
                }
            L_b40:
                v16 = ((char *)(v16)) + 4;
                for (;;) {
                    if (v16 == v17) goto break_b13;
                    v41 = *(uint32_u *)v16;
                    v42 = (uint64_t)v41 & 0x1ffff;
                    if (__builtin_expect(!!(v42 != 0x1ffff), 0)) {
                        v43 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(lshr32(v41, (uint8_t)v30) & (shl32(1, (uint8_t)(v30 >> 8)) - 1)) << 3))));
                        if (v43 != NULL) {
                            v44 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                            if (((v44 >> 17) & 0x3ff) == v41 >> 22) {
                                v45 = v43->f0x30_32;
                                if ((v44 & v45) != v45) {
                                    v46 = 0;
                                    goto continue_b48;
                                }
                                v46 = v43->f0x8_32 * (uint32_t)v42 + v43->f0x0_64;
                                goto continue_b48;
                            }
                        }
                    }
                    v46 = 0;
                continue_b48:
                    if (v46 != 0) {
                        if ((uint32_t)v42 == 0x1ffff) goto break_b13;
                        v47 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(lshr32(v41, (uint8_t)v30) & (shl32(1, (uint8_t)(v30 >> 8)) - 1)) << 3))));
                        if (v47 == NULL) goto break_b13;
                        v48 = *(uint32_u *)(v47->f0x28_64 + (v42 << 2));
                        if (((v48 >> 17) & 0x3ff) != v41 >> 22) goto break_b13;
                        v49 = v47->f0x30_32;
                        if ((v48 & v49) != v49) goto break_b13;
                        break;
                    }
                    v16 = ((char *)(v16)) + 4;
                }
                v50 = (void *)v47->f0x0_64;
                if (v50 == NULL) goto break_b13;
                v27 = ((struct s_144196150_36 *)(((char *)(v50)) + v47->f0x8_32 * (uint32_t)v42));
            }
        continue_b12:
            v16 = ((char *)(v16)) + 4;
        } while (v16 != v17);
    }
break_b13:
    v51 = (struct s_144196150_33 *)a1->f0x68_64;
    if (local_122 != 0) {
        local_a8 = local_e8;
        v52 = v51->f0x64_f32;
        *(float_u *)local_108 = v52 * v52;
        v53 = (struct s_144196150_35 *)sub_1412cc310(&local_a8, local_108);
        v51 = (struct s_144196150_33 *)a1->f0x68_64;
        if (v53 != NULL) {
            v54 = v51->f0x70_32;
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v15 = v_fmuladd32x4(v55, v_shuffle32x4(*(uint128_t *)(((char *)((void *)v53)) + 32), (uint128_t)as_u32(v51->f0x74_f32 + v53->f0x28_f32), 0, 1, 4, 3), v15);
            a1->f0xc4_f32 = as_f32((uint32_t)v55) + a1->f0xc4_f32;
        }
    }
    v56 = v51->f0x68_f32 + a1->f0xc4_f32;
    if (__builtin_expect(!!(v56 >= 1e-6f), 0)) {
        v57 = v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0);
        v58 = rcpps(v57);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v15);
    }
    if (a1->f0xc8_8 != 1) {
        v59 = ((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 112));
        v60 = v51->f0x80_32;
    } else {
        v61 = *(uint16_u *)&g_14a02cfe4;
        if ((v61 & 4) != 0) {
            v59 = ((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 112));
            v60 = v51->f0x80_32;
        } else {
            v62 = v51->f0x80_32;
            v59 = ((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 112));
            if ((v61 & 8) == 0) {
                sub_140b6a2b0(v59, v13, v51->f0x7c_32, v62, 0);
                v63 = (struct s_144196150_33 *)a1->f0x68_64;
                v64 = v63->f0x7c_32;
                v65 = 0;
                goto L_b24;
            }
            v60 = v62;
        }
    }
    sub_140b6a2b0(v59, v13, 0.0f, v60, 0);
    v63 = (struct s_144196150_33 *)a1->f0x68_64;
    v64 = 0;
    v65 = 1;
L_b24:
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 140)), v_shuffle32x4(v13, v13, 1, 1, 3, 3), v64, v63->f0x80_32, 0);
    v66 = (struct s_144196150_33 *)a1->f0x68_64;
    v67 = ((char *)((void *)a1)) + 168;
    v68 = v66->f0x80_32;
    if (v65 != 0) {
        v69 = 0;
    } else {
        v69 = v66->f0x7c_32;
    }
    sub_140b6a2b0(((struct s_14076ff70_0 *)(v67)), v_shuffle64x2(v13, v13, 1, 2), v69, v68, 0);
    a1->f0xc8_8 = 1;
    return;
}

int32_t sub_1441966d0(struct s_1441966d0_0 *a1)
{
    uint32_t v1, v7, v8, v9;
    struct s_1441966d0_32 *v2;
    struct s_144feb630_0 *v3;
    uint64_t v4;
    struct s_1441966d0_33 *v5;
    struct s_1441966d0_34 *v6;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1441966d0_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = (struct s_144feb630_0 *)sub_144e23bb0(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_144feb630(v3, 1);
    }
    v5 = (struct s_1441966d0_33 *)sub_144f1b9b0(v4);
    if (v5 == NULL) {
        return 0xffffffff;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x9b3abb7d)   == 0) {
        return 0xffffffff;
    }
    v6 = (struct s_1441966d0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
    if (v6 == NULL) {
        return 0xffffffff;
    }
    if ((v6->f0x599_8 & 1) != 0) {
        v7 = v6->f0xd0_32;
    } else {
        v8 = v6->f0xd0_32;
        if ((int32_t)(v8 << 7) > 201326591) {
            v7 = v8;
        } else {
            if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(v6->f0x10_64)), v8) == 0) {
                return 0xffffffff;
            }
            v7 = v8;
        }
    }
    if ((uint8_t)sub_1454167c0(v7, v6->f0x6a0_32, 0) != 0) {
        v9 = 0xffffffff;
    } else {
        v9 = v5->f0x180_32;
    }
    return v9;
}

int8_t sub_1441967c0(uint32_t a1)
{
    return a1 < 4;
}

struct class_1465afa30 *sub_1441967d0(struct class_1465afa30 *a1, uint32_t a2)
{
    ((struct class_1465afa30 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 120);
    }
    return a1;
}

int8_t class_1465afc70__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xb2d9d264) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x28f0d976);
    }
    return v1;
}

void *sub_144196820(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb2d9d264;
    return a2;
}

int8_t class_1465afc70::vf4(uint8_t a2)
{
    struct s_144196830_32 *v1;
    struct s_144196830_35 *v2;
    struct s_144196830_36 *v3;
    uint8_t v4, v6, v7;
    struct s_144196830_37 *v5;

    v1 = (struct s_144196830_32 *)sub_144e74830();
    if ((uint8_t)sub_140bee4e0() != 0) {
        return 0;
    }
    if (*(uint32_u *)(((char *)(sub_145073c10())) + 648) != 0) {
        return 0;
    }
    v2 = ((struct s_144196830_35 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 672)));
    if (v2 == NULL || (uint8_t)(v2->f0xfa_8 - 12) < 3) {
        return 0;
    }
    v3 = (struct s_144196830_36 *)v2->f0x20_64;
    if (v3 == NULL) {
        v4 = 1;
        if (__builtin_expect(!!(a2 == 0), 1)) {
            return v4;
        }
    } else {
        v5 = (struct s_144196830_37 *)v3->f0x3b8_64;
        v6 = v5->f0x48_8;
        v4 = v6;
        if (__builtin_expect(!!((v6 & a2) == 0), 1)) {
            return v4;
        }
    }
    v7 = v1->f0x319_8;
    v4 = 1;
    if (((((v7 & 0x42) != 0) | v1->f0x318_8) & ((v7 & 8) == 0)) != 0) {
        return v4;
    }
    if ((v1->f0x31a_8 & 1) == 0 && *(uint32_u *)&g_14abbef40 - this->f0x70_32 >= *(uint32_u *)(v1->f0x280_64 + 48)) {
        return v4;
    }
    return 0;
}

int32_t class_1465afc70::vf9()
{
    uint64_t rdx;

    return ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf9(rdx);
}

struct class_1465afd00 *class_1465afd00::ctor(struct s_141aaff20_1 *a2)
{
    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->ctor(a2);
    this->vt = ((struct class_1465afd00_vtbl *)((void *)&g_1465afd00));
    this->f0x68_64 = (uint64_t)a2;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0x200000000;
    this->f0x80_32 = 0;
    this->f0x84_16 = 0;
    return this;
}

struct class_1465afd00 *class_1465afd00::deleting_dtor(uint32_t a2)
{
    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

int8_t class_1465afd00__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x73e27426) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x28f0d976);
    }
    return v1;
}

void *class_1465afd00__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x73e27426;
    return a2;
}

uint64_t class_1465afd00::vf10()
{
    uint64_t v1;

    v1 = ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf10();
    this->f0x84_8 = 0;
    return v1;
}

uint64_t class_1465afd00::vf11()
{
    uint64_t v1;

    v1 = ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf11();
    this->f0x70_64 = 0;
    this->f0x84_16 = 0;
    this->f0x78_32 = 0;
    return v1;
}

int32_t class_1465afd00::vf13()
{
    uint8_t v1;
    uint64_t v2, v3;

    if (this->f0x84_8 != 1) {
        v1 = 1;
    } else {
        v2 = sub_144196a70(*(uint32_u *)(this->f0x68_64 + 80), this->f0x78_32);
        v1 = (uint8_t)v2 ^ 1;
    }
    v3 = sub_144194a80(((struct class_1465afa30 *)(this)));
    if (v1 == 0 || (uint32_t)v3 == 2) {
        return ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf13();
    }
    return 0;
}

void class_1465afd00::vf14()
{
    if (this->f0x84_8 == 1) {
        this->f0x78_32 = this->f0x78_32 + 1;
    }
    return;
}

int8_t sub_144196a70(uint32_t a1, uint32_t a2)
{
    return a2 + 1 <= a1;
}

struct class_1465afa30 *sub_144196a80(struct class_1465afa30 *a1, uint32_t a2)
{
    ((struct class_1465afa30 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 128);
    }
    return a1;
}

int8_t class_1465afd90__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xb2d9d264 && a2 != 0x55d14f19) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x28f0d976);
    }
    return v1;
}

void *sub_144196ae0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x55d14f19;
    return a2;
}

int8_t class_1465afd90::vf4()
{
    uint64_t v1, v2, v4, v6, v7;
    struct s_144196af0_33 *v3;
    uint8_t v5, v8;

    if (__builtin_expect(!!(this->f0x52_8 != 0), 0)) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144e74830()));
    v2 = ((uint64_t)(sub_14520d610()));
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140001440_32 *)(*(ptr_u *)(sub_144ea4d00() + 232)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144eb3750(v3->f0x9c_32);
    v5 = *(uint8_t *)(this->f0x78_64 + 80);
    v6 = sub_14416a020();
    v7 = sub_14044f2b0(((struct class_1465ae260 *)(sub_144e74830())));
    if (v5 != 1 || v4 == v2 || ((uint8_t)v6 | (uint8_t)v7) != 0) {
        v8 = *(uint8_t *)(v1 + 793);
        if (((((v8 & 0x42) != 0) | *(uint8_t *)(v1 + 792)) & ((v8 & 8) == 0)) != 0) {
            return 1;
        }
    }
    return 0;
}

struct class_1465afe20 *class_1465afe20::ctor(struct s_141aaff20_1 *a2)
{
    ((struct class_1465afd90 *)((struct class_1465afd90 *)this))->ctor(a2);
    this->vt = ((struct class_1465afe20_vtbl *)((void *)&g_1465afe20));
    this->f0x80_64 = 0x200000000;
    this->f0x88_8 = this->f0x88_8 & 0xf8;
    this->f0x90_64 = (uint64_t)a2;
    return this;
}

struct class_1465afe20 *class_1465afe20::deleting_dtor(uint32_t a2)
{
    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

int8_t class_1465afe20__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xb2d9d264 && a2 != 0x49beaa0a && a2 != 0x55d14f19) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x28f0d976);
    }
    return v1;
}

void *class_1465afe20__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x49beaa0a;
    return a2;
}

int8_t class_1465afe20::vf4()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14520d610()));
    if (v1 != 0) {
        if ((this->f0x88_8 & 6) != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t class_1465afe20::vf10()
{
    struct s_144196c80_32 *v1;
    struct s_144196c80_34 *v2;
    struct s_144196c80_35 *v3;
    uint32_t v4;
    int32_t v5;
    uint64_t v6;

    v1 = (struct s_144196c80_32 *)sub_14520d610();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)(sub_144ea4d00() + 232)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144196c80_35 *)sub_140830a60(v2->f0x9c_32);
    if (v3 != NULL && v3->f0x14_32 == 6) {
        this->f0x80_32 = *(uint32_u *)&g_14a958358;
        this->f0x84_32 = 0;
    }
    v4 = this->f0x84_32;
    if (__builtin_expect(!!(v4 == 1), 0)) {
        v1 = (struct s_144196c80_32 *)sub_144da10f0(v1->f0x9c_32);
        if ((*(uint8_t *)(((char *)((void *)v1)) + 962) & 1) == 0) {
            this->f0x84_32 = 2;
            return (uint64_t)v1;
        }
        v5 = *(uint32_u *)(((char *)((void *)v1)) + 952);
        if (v5 < 1) {
            this->f0x84_32 = 2;
            return (uint64_t)v1;
        }
        v6 = 0;
        while ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v6 << 2) + 850) << 16 != 0x100000) {
            v6 = v6 + 1;
            if ((uint64_t)v5 == v6) {
                this->f0x84_32 = 2;
                return (uint64_t)v1;
            }
        }
        this->f0x88_8 = this->f0x88_8 & 0xfd;
    } else {
        if (v4 != 0) {
            this->f0x88_8 = this->f0x88_8 & 0xf9;
            return v4;
        }
        v1 = (struct s_144196c80_32 *)(uint64_t)v4;
    }
    this->f0x84_32 = 2;
    return (uint64_t)v1;
}

int8_t class_1465afeb0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x88f92c45) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x28f0d976);
    }
    return v1;
}

void *sub_144196d70(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x88f92c45;
    return a2;
}

int8_t class_1465afeb0::vf4(uint8_t a2)
{
    uint32_t v1;
    struct s_144196d80_33 *v2;
    uint64_t v3, v5;
    uint8_t v4, v6;

    if (__builtin_expect(!!((uint8_t)sub_144195590(((struct class_1465afa30 *)(this))) == 0), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(sub_14520d610())) + 156);
    v2 = (struct s_144196d80_33 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = sub_1452dd690(((struct class_146628a10 *)(v2->f0x650_64)));
        v4 = v3 == 0;
        if ((a2 & v4) != 1) {
            return v4;
        }
        v5 = ((uint64_t)(sub_144e74830()));
        v6 = *(uint8_t *)(v5 + 793);
        if (__builtin_expect(!!(((((v6 & 0x42) != 0) | *(uint8_t *)(v5 + 792)) & 1) != 0), 1)) {
            return (v6 & 8) == 0;
        }
    }
    return 0;
}

struct class_1465aff40 *class_1465aff40::deleting_dtor(uint32_t a2)
{
    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

int8_t class_1465aff40__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x88f92c45 && a2 != 0x534c62b) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x28f0d976);
    }
    return v1;
}

void *class_1465aff40__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x534c62b;
    return a2;
}

int8_t class_1465aff40::vf4(uint8_t a2)
{
    uint64_t rax;

    if (a2 != 0) {
        rax = this->vt->vf16(this);
        if (this->f0x9b_8 == 1 && (uint32_t)rax > *(uint32_u *)(this->f0x70_64 + 80)) {
            return 0;
        }
    }
    return ((int32_t)this->f0x80_32 > 0) & this->f0x98_8;
}

int64_t class_1465aff40::vf5()
{
    int32_t v1;
    float v2;
    void *v3;
    uint128_t v4;
    int64_t v5;

    v1 = this->f0x4c_32;
    if (v1 == -1) {
        v2 = -1.0f;
    } else {
        v3 = *(ptr_u *)(this->f0x20_64 + ((int64_t)v1 << 3));
        v4 = VCALL(v3, 7)(v3);
        v2 = as_f32((uint32_t)v4) - (float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))this->vt->vf16)(this);
    }
    v5 = *(uint32_u *)(this->f0x70_64 + 136);
    if (!((float)v5 > v2) || (int32_t)this->f0x80_32 > 1) {
        return ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf5();
    }
    return v5;
}

uint64_t class_1465aff40::vf6(uint64_t a2)
{
    struct s_144196f40_32 *v1;
    struct s_144196f40_33 *v2;
    struct s_144196f40_34 *v3;
    uint64_t v4, v5;

    v1 = (struct s_144196f40_32 *)sub_14520d610();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144196f40_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_144196f40_34 *)v2->f0x10c8_64;
    }
    v4 = this->vt->vf4__purecall(this, 1);
    if (v3 != NULL && (uint8_t)v4 != 0) {
        v5 = v3->f0x1778_64;
        if (v5 != 0) {
            return v5;
        }
    }
    return (uint64_t)v1;
}

int32_t class_1465aff40::vf9()
{
    uint64_t rdx;
    uint64_t v1;

    v1 = ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf9(rdx);
    if ((uint8_t)v1 == 0) {
        this->f0x9b_8 = 0;
        if ((*(uint8_t *)(((char *)(sub_144e74830())) + 794) & 0x10) == 0) {
            if (this->f0x9a_8 == 1) {
                sub_140b2c820(*(uint32_u *)(this->f0x70_64 + 132), 14);
                sub_142d5e110();
            }
            this->f0x80_64 = 0;
            this->f0x98_8 = 0;
            this->f0x9a_8 = 0;
            return v1;
        }
    }
    if (this->f0x9a_8 == 0) {
        sub_140b2cb00(*(uint32_u *)(this->f0x70_64 + 132), 14, 0, 1.0f, 1);
        this->f0x9a_8 = 1;
        sub_142d5e120();
    }
    this->sub_1441975f0();
    return v1;
}

uint64_t class_1465aff40::vf10()
{
    struct s_144197060_32 *v1;
    uint8_t v2, v4, v7, v8, v20;
    void *v3, *v14;
    struct s_144197060_34 *v5;
    struct s_144197060_33 *v6;
    struct s_144197060_35 *v9, *v21;
    float v10, v34;
    uint32_t v11, v13, v16, v24, v28, v29, v30, v33;
    int32_t v12, v19, v26, v27, v32;
    uint64_t v15, v18, v22, v25, v31;
    uint16_t v17;
    struct s_144197060_36 *v23;
    uint8_t local_4a;
    uint8_t local_49;

    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf10();
    v1 = (struct s_144197060_32 *)sub_14520d610();
    if (v1 == NULL) {
        v2 = 0;
        v3 = ((char *)((void *)this)) + 128;
        v4 = 1;
        v5 = NULL;
    } else {
        v6 = (struct s_144197060_33 *)sub_144da6540(v1->f0x9c_32);
        if (v6 == NULL) {
            v2 = 0;
            v3 = ((char *)((void *)this)) + 128;
            v4 = 1;
            v5 = NULL;
        } else {
            v5 = (struct s_144197060_34 *)v6->f0x10c8_64;
            if (v5 == NULL) {
                v2 = 0;
                v3 = ((char *)((void *)this)) + 128;
                v4 = 1;
                v5 = NULL;
            } else {
                v7 = v5->f0x1745_8;
                v8 = ((v7 & 2) >> 1) | v7;
                v2 = v8;
                if ((v8 & 1) == 0 || (int32_t)this->f0x80_32 > 0) {
                    v3 = ((char *)((void *)this)) + 128;
                    v4 = 0;
                } else {
                    v9 = (struct s_144197060_35 *)v5->f0x1778_64;
                    if (v9 == NULL) {
                        v10 = 1.0f;
                    } else if ((uint8_t)sub_144e72530(v9->f0x9c_32) == 0) {
                        v10 = 1.0f;
                    } else {
                        v10 = *(float_u *)(this->f0x70_64 + 92);
                    }
                    this->f0x7c_f32 = this->f0x7c_f32 - v10;
                    v2 = 1;
                    v3 = ((char *)((void *)this)) + 128;
                    v4 = 0;
                }
            }
        }
    }
    v11 = (uint32_t)sub_144194a80(((struct class_1465afa30 *)(this)));
    v12 = this->f0x4c_32;
    if (v12 == -1) {
        v13 = v11;
    } else {
        v14 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + ((int64_t)v12 << 3)) + 32);
        if (v14 == NULL) {
            v13 = v11;
        } else {
            v13 = ((uint8_t (*)(FD_ANYARGS))VCALL(v14, 36))(v14)   == 0 ? 1 : v11;
        }
    }
    if (v13 <= 1 && this->f0x78_32 >= 2) {
        this->f0x80_32 = this->f0x80_32 - 1;
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = this->f0x94_32;
        v17 = *(uint16_u *)(this->f0x70_64 + 152);
        v18 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        *(uint64_u *)&g_146df5b88 = v18;
        v19 = f32_to_i32_trunc((float)(int32_t)((uint64_t)v17 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v18 & 0x7fff));
        this->f0x94_32 = v19;
        if (v17 != 0 && v16 == (uint32_t)v19) {
            this->f0x94_32 = (v16 + 1) % v17;
        }
    }
    this->f0x78_32 = v13;
    this->sub_144197390();
    v20 = v2 & 1;
    this->f0x99_8 = this->f0x99_8 & this->f0x98_8;
    local_49 = 0;
    local_4a = 0;
    v21 = (struct s_144197060_35 *)sub_1441974a0(v20, &local_49, &local_4a);
    if ((uint8_t)(uint64_t)v21 != 0) {
        this->f0x99_8 = local_49;
        this->f0x98_8 = 1;
        v22 = *(uint64_u *)&g_146df5b88;
        v23 = (struct s_144197060_36 *)this->f0x70_64;
        v24 = v23->f0x54_32;
        v25 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
        v26 = v23->f0x58_32 - v24 + 1;
        *(uint64_u *)&g_146df5b88 = v25;
        this->f0x7c_f32 = (float)(int32_t)(f32_to_i32_trunc((float)v26 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v25 & 0x7fff)) + v24);
        if (local_4a == 1) {
            v27 = v23->f0x80_32;
            if (v27 >= 0) {
                this->f0x80_32 = v27;
                v28 = *(uint32_u *)&g_14a958358;
                this->f0x8c_32 = v28;
                v29 = v27;
                v21 = (struct s_144197060_35 *)(uint64_t)v28;
                this->f0x84_32 = v29;
                return (uint64_t)v21;
            }
        }
        v30 = v23->f0x78_32;
        v31 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
        v32 = v23->f0x7c_32 - v30 + 1;
        *(uint64_u *)&g_146df5b88 = v31;
        v33 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v31 & 0x7fff) * 3.0517578e-5f * (float)v32) + v30;
        *(uint32_u *)v3 = v33;
        v29 = v33;
        v21 = (struct s_144197060_35 *)(uint64_t)(uint32_t)v32;
        this->f0x84_32 = v29;
        return (uint64_t)v21;
    }
    if (*(uint32_u *)&g_14a945194 != 0) {
        return (uint64_t)v21;
    }
    if (v20 != 0) {
        if (v4 != 0) {
            v34 = 1.0f;
        } else {
            v21 = (struct s_144197060_35 *)v5->f0x1778_64;
            if (v21 == NULL) {
                v34 = 1.0f;
            } else {
                v21 = (struct s_144197060_35 *)sub_144e72530(v21->f0x9c_32);
                if ((uint8_t)(uint64_t)v21 == 0) {
                    v34 = 1.0f;
                } else {
                    v21 = (struct s_144197060_35 *)this->f0x70_64;
                    v34 = *(float_u *)(((char *)((void *)v21)) + 92);
                }
            }
        }
        this->f0x7c_f32 = v34 + this->f0x7c_f32;
    }
    if (this->f0x99_8 == 0) {
        this->f0x98_8 = 0;
    }
    return (uint64_t)v21;
}

void sub_144197380(void)
{
    *(uint8_t *)&g_149fd6619 = 1;
    return;
}

void class_1465aff40::sub_144197390()
{
    void *v1;
    uint64_t v2, v7, v10, v11;
    float v3;
    struct s_144197390_33 *v4;
    struct s_144ef6ee0_0 *v5;
    uint32_t v6, v8, v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = (void *)sub_14520d610();
    if (v1 == NULL) {
        this->f0x90_32 = 0;
    } else {
        local_98 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_98, &local_a8);
        v2 = (uint64_t)local_71 & 0xfffffffffffffff0;
        if (v2 != 0) {
            v3 = *(float_u *)(this->f0x70_64 + 116);
            *(uint128_t *)v2 = local_a8;
            *(float_u *)(v2 + 16) = v3 * v3;
            *(ptr_u *)(v2 + 24) = v1;
        }
        *(ptr_u *)&local_71[65] = (void *)sub_144197570;
        *(ptr_u *)&local_71[73] = (void *)sub_1403a85f0;
        v4 = ((struct s_1401b0df0_33 *)(*(ptr_u *)&g_14a9ec5b0));
        *(ptr_u *)&local_71[81] = (void *)sub_140004380;
        v5 = (struct s_144ef6ee0_0 *)v4->f0x18_64;
        if (v5 == NULL) {
            v6 = 0;
            v7 = 136;
            *(uint32_u *)(((char *)((void *)this)) + v7) = v6;
        } else {
            v8 = (uint32_t)sub_144ef66d0(v5, v1, 0x288480, 0, 0, ((uint64_t)(local_80)));
            this->f0x88_32 = v8;
            if (v8 != 0) {
                v9 = *(uint32_u *)&g_14a958358;
                v10 = 144;
                *(uint32_u *)(((char *)((void *)this)) + v10) = v9;
            }
        }
        v11 = *(uint64_u *)&local_71[81];
        if (v11 != 0) {
            ((fn_t)v11)(v2);
        }
    }
    return;
}

int8_t sub_1441974a0(uint8_t a1, void *a2, void *a3)
{
    struct s_1441974a0_32 *v1;
    uint8_t v2, v3;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_1441974a0_32 *)sub_144e74830();
    if ((int8_t)v1->f0x31a_8 < 0) {
        *(uint8_t *)a2 = 1;
        v2 = 1;
    } else if (((a1 ^ 1) | ((*(uint8_t *)(((char *)(sub_144e74830())) + 794) & 0x20) >> 5)) != 0) {
        v2 = 0;
    } else {
        local_19 = 0;
        local_1a = 0;
        sub_144197510(&local_19, &local_1a);
        v3 = local_19;
        v2 = v3;
        if (v3 == 1) {
            *(uint8_t *)a3 = local_1a;
            *(uint8_t *)a2 = 1;
        }
    }
    return v2;
}

void sub_144197510(void *a1, void *a2)
{
    struct s_144197510_32 *v1;
    uint32_t v2;
    struct s_144197510_33 *v3;
    struct s_144197510_34 *v4;
    uint64_t v5;

    *(uint8_t *)a1 = 0;
    v1 = (struct s_144197510_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return;
    }
    v3 = (struct s_144197510_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_144197510_34 *)v3->f0x10c8_64;
        if (v4 != NULL) {
            v5 = sub_14202a2d0(v4, ((struct s_1400016d0_33 *)(v4->f0x1778_64)), a2);
            *(uint8_t *)a1 = v5;
            return;
        }
    }
    v5 = 0;
    *(uint8_t *)a1 = v5;
    return;
}

int8_t sub_144197570(struct s_144197570_0 *a1, struct s_144197570_1 *a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (a1->f0x10_f32 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        return 1;
    }
    return sub_140082c10(a2->f0x9c_32, ((void *)(a1->f0x18_64)), 0);
}

void class_1465aff40::sub_1441975f0()
{
    uint128_t v1, v2, v6, v7;
    float v3, v4, v5;

    if ((uint8_t)sub_1409b1540() == 0) {
        v1 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140aff980)(&g_1499fd7f8,   &v1);
    }
    v2 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v1)) * 0.003125f;
    v4 = as_f32((uint32_t)v1) * 0.003125f;
    v5 = as_f32((uint32_t)v1) * -0.003125f;
    v6 = ~insert128(v1, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    v7 = ~insert128(v1, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    sub_142910f30(*(uint32_u *)(this->f0x70_64 + 132), 1, v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v3), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v3), 0, 32)), 14);
    sub_142910f30(*(uint32_u *)(this->f0x70_64 + 132), 2, v6, 14);
    sub_142910f30(*(uint32_u *)(this->f0x70_64 + 132), 3, v7, 14); return;
}

struct class_1465affd0 *class_1465affd0::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;

    this->vt = ((struct class_1465affd0_vtbl *)((void *)&g_1465affd0));
    v1 = (struct s_1452e2b10_0 *)this->f0x88_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x80_16);
    }
    this->f0x88_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x78_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x70_16);
    }
    this->f0x78_64 = 0;
    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

int8_t class_1465affd0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x2b622bc0) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x28f0d976);
    }
    return v1;
}

void *class_1465affd0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2b622bc0;
    return a2;
}

uint128_t class_1465affd0::vf5()
{
    int32_t v1;
    struct s_1441977a0_33 *v2;
    float v3, v5, v9, v10, v11, v12, v13, v14;
    uint128_t v4, v6, v15;
    uint64_t v7;
    struct s_1441977a0_34 *v8;

    v1 = this->f0x4c_32;
    if (v1 < 0 || v1 >= (int32_t)this->f0x1c_32) {
        return ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf5();
    }
    v2 = ((struct s_140081150_36 *)(*(ptr_u *)(*(uint64_u *)(this->f0x20_64 + ((int64_t)v1 << 3)) + 24)));
    if ((uint8_t)sub_140005970((uint32_t)(((uint64_t)v2 & 0xffffffffffffff00) | v2->f0x40_8)) == 0) {
        return ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf5();
    }
    v3 = *(float_u *)(this->f0x68_64 + 104) + -1.0f;
    v4 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = f32_max_x86(as_f32((uint32_t)v4), v3);
    v6 = insert128(v4, as_u32(v5), 0, 32);
    if (1e-6f >= v5) {
        return ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf5();
    }
    v7 = this->vt->vf16(this, v6);
    v8 = (struct s_1441977a0_34 *)this->f0x68_64;
    v9 = v8->f0x60_f32;
    v10 = v8->f0x64_f32;
    v11 = v8->f0x68_f32;
    v12 = v10 - v9;
    v13 = (float)(int64_t)(uint64_t)(uint32_t)v7;
    if (__builtin_expect(!!(v12 >= 1e-6f), 1)) {
        v14 = (v13 - v9) / v12;
        v15 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14))), v11 + -1.0f, 1.0f));
    } else {
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 <= v13), (uint128_t)as_u32(v11), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    return v15;
}
