#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442240b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/stats/stats_14045f510.h"
#include "americas/src/sub_story/game/stats/stats_14045f540.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de460.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de5d0.h"
#include "americas/src/sub_story/game/stats/stats_14082c8b0.h"
#include "americas/src/sub_story/game/stats/stats_1409ac5a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa00f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae2580.h"
#include "americas/src/sub_story/game/stats/stats_140ae2810.h"
#include "americas/src/sub_story/game/stats/stats_140ae2820.h"
#include "americas/src/sub_story/game/audio/audio_140ae2840.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/network/network_140d47a50.h"
#include "americas/src/sub_story/game/network/network_140d47b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/scene/scene_14101ceb0.h"
#include "americas/src/sub_story/game/stats/stats_1420b9640.h"
#include "americas/src/sub_story/game/stats/stats_1420b96e0.h"
#include "americas/src/sub_story/game/stats/stats_1420b9780.h"
#include "americas/src/sub_story/game/stats/stats_1420b9860.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2390.h"
#include "americas/src/sub_story/game/stats/stats_1450a0bf0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/renderer/renderer_145710fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145711080.h"

struct class_1465b7d70 *class_1465b7d70::vf3(uint32_t a2)
{
    this->sub_144224980();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

uint64_t class_1465b7d70::vf5()
{
    uint8_t v1, v3, v4, v12, v13, v24, v28, v31;
    uint64_t v2, v8, v20, v21, v22, v25, v26, v29, v30;
    void *v5, *v11, *v14, *v19, *v27;
    uint32_t v6, v18, v23;
    struct s_1442240e0_33 *v7;
    struct s_1442240e0_34 *v9;
    struct s_1442240e0_35 *v10;
    struct s_1442240e0_36 *v15;
    struct s_1442240e0_37 *v16;
    struct s_1442240e0_38 *v17;
    uint8_t local_68[72];

    v1 = *(uint8_t *)&g_14a945103;
    if (this->f0xe8_8 != v1) {
        this->f0xe8_8 = v1;
        if (v1 == 0) {
            this->sub_144224500();
        }
    }
    v2 = sub_144ea4d00() + 305;
    v3 = *(uint8_t *)v2;
    if ((v3 & 0x10) != 0) {
        v4 = 1;
    } else if ((v3 & 0x20) == 0) {
        v4 = 0;
    } else {
        v5 = (void *)this->f0x68_64;
        if (((v5 != NULL) & (this->f0x60_64 != 0)) != 1) {
            v4 = 0;
        } else {
            v4 = *(uint8_t *)v5;
        }
    }
    v6 = this->f0xac_32;
    this->f0xa0_32 = this->f0x98_32;
    this->f0xb0_32 = v6;
    this->f0xd2_8 = 0;
    v7 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_140bc3240(v7->f0xbf4_32, ((void *)(v7->f0xbf8_64)), 0xbd4a4d8d) != 0) {
        v8 = 0;
    } else {
        v9 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_140bc3240(v9->f0xbf4_32, ((void *)(v9->f0xbf8_64)), 0xb36375c2) == 0) {
            v10 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
            v8 = sub_140bc3240(v10->f0xbf4_32, ((void *)(v10->f0xbf8_64)), 0x5596a781);
        } else {
            v8 = 0;
        }
    }
    this->f0xd1_8 = v8;
    this->f0xdf_8 = 0;
    v11 = (void *)this->f0x48_64;
    if (((v11 != NULL) & (this->f0x40_64 != 0)) != 1) {
        v12 = 0;
    } else {
        v12 = *(uint8_t *)v11;
    }
    this->f0xe0_8 = v12;
    if ((*(uint8_t *)v2 & 0x40) == 0) {
        v13 = 0;
    } else {
        v14 = (void *)this->f0x78_64;
        if (((v14 != NULL) & (this->f0x70_64 != 0)) != 1) {
            v13 = 0;
        } else {
            v13 = *(uint8_t *)v14;
        }
    }
    this->f0xe7_8 = v13;
    this->f0xe6_8 = v4 & (v13 ^ 1);
    v15 = (struct s_1442240e0_36 *)sub_14520d610();
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v15);
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xbd4a4d8d, ((struct s_1404e9720_34 *)(local_68)));
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xb36375c2, ((struct s_1404e9720_34 *)(local_68)));
    if (v15 != NULL) {
        v16 = (struct s_1442240e0_37 *)sub_144fa1860(v15->f0x9c_32);
        if (v16 != NULL && (v16->f0xe60_8 & 0x20) != 0) {
            this->f0xd2_8 = 1;
        }
    }
    this->sub_1409ac5a0(v15);
    this->sub_140d47a50();
    this->sub_1406de460();
    this->sub_1420b9640(v15);
    v17 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    v18 = v17->f0xe94_32;
    v19 = (void *)v17->f0xe98_64;
    v20 = sub_14014c9a0(v18, v19, 0x5596a781);
    if ((uint8_t)sub_14014c9a0(v18, v19, 0xbd4a4d8d) == 0) {
        v21 = sub_14014c9a0(v18, v19, 0xb36375c2);
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v22);
        v23 = v22;
        if (((uint8_t)v21 | (uint8_t)v20) != 1) goto L_b46;
        v24 = v21;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v25);
        v23 = v25;
        v24 = 1;
    }
    if (this->f0xe9_8 == 0) {
        this->f0xdf_8 = 1;
        this->f0xf4_32 = v23;
        if ((uint8_t)v20 != 0) {
            if (this->f0x98_32 != 0) {
                sub_145711080(this, 0);
                if (this->f0xe8_8 == 1) {
                    v26 = ((int32_t (*)(FD_ANYARGS))sub_1406de5d0)(this, 0);
                    sub_145710fc0(this, (uint32_t)v26, 1);
                }
            } else if (this->f0xd3_8 == 0 && this->f0xde_8 == 0 && (this->f0xd6_8 != 1 || this->f0xa8_32 != 0)) {
                sub_145711080(this, 2);
            }
        }
        if ((uint8_t)this->sub_1406de550() == 0 && this->f0xd0_8 == 0 && this->f0xe0_8 == 0) {
            v27 = (void *)this->f0x18_64;
            if (((v27 != NULL) & (this->f0x10_64 != 0)) != 1) {
                v28 = 0;
            } else {
                v28 = *(uint8_t *)v27;
            }
            if (v28 == 0) {
                if (v24 == 1 && this->f0x98_32 == 0) {
                    this->sub_1442245c0();
                    this->f0xd4_8 = 0;
                }
            }
        }
        if (this->f0xe9_8 != 0) {
            this->sub_144224500();
        } else {
            this->f0xd8_8 = this->f0x98_32 == 0;
            this->sub_144224500();
        }
    }
L_b46:
    if (this->f0xd9_8 != 1) {
        v29 = this->sub_14045f510(this->f0xac_32);
    } else {
        v29 = this->sub_140ae2840();
    }
    if ((uint8_t)v29 == 0) {
        this->sub_1442245c0();
        this->sub_144224500();
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            this->sub_140aa00f0();
            this->sub_1420b96e0();
            this->sub_144224620();
            this->sub_140ae2580();
            v30 = sub_144fc2390(this);
            v31 = this->f0xda_8;
            this->f0xdd_8 = v31 != (uint8_t)v30;
            this->f0xda_8 = v30;
            if (v31 != (uint8_t)v30) {
                this->f0xf8_32 = v23;
            }
        }
    }
    this->sub_1420b9780();
    return this->sub_1420b9860();
}

int32_t class_1465b7d70::sub_144224500()
{
    struct class_1465b7d70 *self = this;
    uint64_t rax;
    uint8_t v1, v3;
    uint64_t v2, v4;
    uint32_t v5, v6;

    v1 = self->f0xdc_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 == 1 && (self->f0xdb_8 & 1) == 0) {
        return v2;
    }
    if (*(uint8_t *)(v1 != 0 ? (uint64_t)&self->f0xdb_8 : (uint64_t)self + 230) != 0) {
        return v2;
    }
    v3 = self->f0xd6_8;
    v2 = (rax & 0xffffffffffffff00) | v3;
    if ((v3 == 1 && self->f0xa8_32 == 0) || self->f0xe2_8 != 0 || v3 != 0) {
        return v2;
    }
    if (self->f0x98_32 != 2) {
        v4 = sub_1406de5d0(self);
        v2 = sub_144fc2390(self);
        v5 = self->f0xac_32;
        v6 = (uint8_t)v2 == 0 ? (v5 > 2 ? (uint32_t)v4 : v5 + 1) : 1;
        if (self->f0xe8_8 != 0) {
            return self->sub_144224960(v6);
        }
        *(uint128_u *)(((char *)((void *)self)) + 188) = v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0);
        self->f0xcc_32 = v6;
    }
    return v2;
}

uint64_t class_1465b7d70::sub_1442245c0()
{
    uint64_t v1, v2;

    v1 = this->sub_144224870(this->f0xac_32);
    this->f0xac_32 = v1;
    if (this->f0xd9_8 == 1) {
        this->f0xd9_8 = 0;
    }
    if ((int32_t)v1 >= 3) {
        v2 = this->sub_140ae2840();
        if ((uint8_t)v2 == 0) {
            v1 = this->sub_144224870((uint32_t)v1);
            this->f0xac_32 = v1;
        } else {
            this->f0xd9_8 = 1;
            v1 = v2;
        }
    }
    return v1;
}

void class_1465b7d70::sub_144224620()
{
    void *v1;
    uint8_t v2;

    v1 = (void *)this->f0x38_64;
    if (((v1 != NULL) & (this->f0x30_64 != 0)) == 1) {
        v2 = *(uint8_t *)v1;
    } else {
        v2 = 0;
    }
    if (this->f0xd3_8 == 0 && this->f0xde_8 == 0) {
        if ((v2 | ((this->f0xa8_32 == 0) & this->f0xd6_8)) != 1) {
            if (this->f0xd4_8 == 1) {
                if (this->f0x98_32 == 0) {
                    sub_145711080(this, 2);
                } else {
                    this->f0x9c_32 = 2;
                }
            }
            this->f0xd4_8 = 0;
            this->f0xd3_8 = 0;
            return;
        }
    }
    if (this->f0x98_32 != 2) {
        this->f0xd3_8 = 0;
        return;
    }
    sub_145711080(this, 0);
    this->f0xd4_8 = ((this->f0xd6_8 | this->f0xdf_8) & 1) != 0 ? 0 : (uint32_t)(this->f0xd7_8 ^ 1);
    this->f0xd3_8 = 0;
    return;
}

void class_1465b7d70::sub_144224710(uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5, v6;
    struct s_144224710_32 *v7;
    struct s_144224710_33 *v8;
    struct s_144224710_34 *v9;

    v1 = this->f0x98_32;
    if (v1 == 2) {
        v2 = 0xee38e8e0;
    } else if (v1 == 1) {
        v2 = 0x9c002b5e;
    } else if (v1 != 0) {
        v2 = 0;
    } else {
        v3 = sub_1450a0bf0(this);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if ((uint32_t)v3 > 2) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(g_1465c2d30 + ((uint64_t)(uint32_t)v3 << 2));
        }
    }
    v4 = (uint8_t)a3 == 0 ? (((uint8_t)a2 & 0x10) == 0 ? (((uint8_t)a2 & 8) == 0 ? (v1 != 0 ? v2 : ((this->f0xd9_8 & 1) == 0 ? v2 : 0x2fc88e97)) : 0xf1f1044c) : 0xbb035e8a) : 0xe1b6886f;
    if (v4 == 0) {
        return;
    }
    v5 = ((uint64_t)(sub_144e761d0()));
    if ((*(uint8_t *)(v5 + 1015) & ((*(uint8_t *)(v5 + 1014) & 0x60) != 0)) != 0 || this->f0xd7_8 != 0 || (this->f0xdb_8 & this->f0xdc_8) != 0 || this->f0xd0_8 != 0) {
        v6 = 1;
    } else {
        v6 = this->f0xd4_8;
    }
    v7 = (struct s_144224710_32 *)sub_144e74840();
    if (v7->f0x25e_8 != 0 || v7->f0x258_32 == 3) {
        v8 = (struct s_144224710_33 *)sub_144e74850();
        if (v8->f0x25e_8 == 0 && v8->f0x258_32 != 3) {
            v6 = (uint32_t)v6 | 2;
        }
    } else {
        v6 = (uint32_t)v6 | 2;
    }
    v9 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v9 != NULL) {
        v6 = (uint8_t)sub_14082c8b0(v9->f0x9c_32) == 0 ? (uint32_t)v6 : (uint32_t)(v6 + 8);
    }
    sub_142632a20(v4, (uint32_t)v6); return;
}

void class_1465b7d70::sub_144224860(uint64_t x1)
{
    sub_145711080(this, this->f0x9c_32); return;
}

uint64_t class_1465b7d70::sub_144224870(int32_t a2)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_140bc2450_0 *v6;
    struct s_144224870_32 *v7;
    uint32_t v8, v9, v10, v11;
    uint8_t local_58[48];

    v1 = this->f0x50_64;
    v2 = sub_140ae2820(v1, ((void *)(this->f0x58_64)));
    v3 = sub_14045f540((v1 & 0xffffffffffffff00) | this->f0xe0_8);
    v4 = sub_140ae2810();
    v5 = this->sub_140ae2840();
    if (((uint8_t)v3 | (uint8_t)v4 | (uint8_t)v2) != 0) {
        v6 = ((struct s_140bc2450_0 *)(*(ptr_u *)&g_14a9b3e18));
        *(uint8_t *)&local_58[44] = v2;
        *(uint8_t *)&local_58[45] = v3;
        *(uint8_t *)&local_58[46] = v4;
        *(uint8_t *)&local_58[47] = 1;
        v7 = (struct s_144224870_32 *)sub_140bc2450(v6, 0xbd4a4d8d);
        if (v7 == NULL) {
            sub_140bc2450(((struct s_140bc2450_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xb36375c2);
            v8 = 1;
        } else {
            v8 = ((uint32_t)v7->f0x9a0_8 - 1) | 1;
        }
        if (a2 > 2 || this->f0xd9_8 == 1) {
            v9 = (uint32_t)(v8 != 1) << 1;
        } else {
            v10 = a2 + v8;
            if (v10 >= 4) {
                v9 = v10;
                return (int32_t)v9 > -1 ? v9 : 3;
            }
            v9 = v10;
        }
        do {
            if (*(uint8_t *)(local_58 + v9 + 44) != 0) {
                return (int32_t)v9 > -1 ? v9 : 3;
            }
            v11 = v9 + v8;
            v9 = v11;
        } while (v9 < 4);
        v9 = v11;
        return (int32_t)v9 > -1 ? v9 : 3;
    }
    return ((uint64_t)(uint8_t)v5 << 1) + 1;
}

int32_t class_1465b7d70::sub_144224960(uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140d47b40();
    *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v1 << 2) + 188) = a2;
    return v1;
}

void class_1465b7d70::sub_144224980()
{
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 32)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 80)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 112)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 96)), 1);
    this->f0x80_64 = 4;
    return;
}
