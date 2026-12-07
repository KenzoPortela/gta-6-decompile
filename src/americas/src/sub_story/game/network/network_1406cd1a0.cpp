#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/stats/stats_14034fa40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_140a42650.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c6360.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c63b0.h"
#include "americas/src/sub_story/game/script/script_14154a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb58e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5d30.h"

void class_1463985b0::vf1()
{
    this->sub_1406cd1c0();
    this->sub_1406cd2d0(); return;
}

void class_1463985b0::sub_1406cd1c0()
{
    uint8_t local_18[16];

    this->f0xb4_32 = 0;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this)   != 0) {
        *(ptr_u *)local_18 = this;
        *(ptr_u *)&local_18[8] = (void *)&g_14a1e8728;
        sub_1406cd230(local_18);
    }
    *(uint32_u *)&g_147ed5fd0 = this->f0x8_32;
    qsort(((char *)((void *)this)) + 12, (int64_t)(int32_t)this->f0xb4_32, 4, sub_14154a2e0); return;
}

void sub_1406cd230(void *a1)
{
    struct s_1406cd230_32 *v1;
    uint32_t v2, v4, v9;
    void *v3, *v6;
    struct s_1406cd230_33 *v5;
    uint64_t v7;
    int32_t v8;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a02ceb8));
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b6;
        v5 = ((struct s_1406cd230_33 *)(*(ptr_u *)a1));
        v6 = ((char *)(v3)) + v4 * v1->f0x8_32;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 30))(v6, v5->f0x8_32)   == 0) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 24))(v6)   != 0) {
            v7 = sub_142f2f2b0(v6);
            v8 = v5->f0xb4_32;
            v5->f0xb4_32 = v8 + 1;
            *(uint32_u *)(((char *)((void *)v5)) + ((int64_t)v8 << 2) + 12) = v7;
        }
    continue_b6:
        v9 = v2 + 1;
        v2 = v9;
    } while (v2 < v1->f0xc_32);
    return;
}

void class_1463985b0::sub_1406cd2d0()
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_1406cd2d0_32 *v3;
    uint8_t local_38[12];

    v1 = this->f0xb4_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_1406cd2d0_32 *)sub_1406cd380(*(uint32_u *)(((char *)((void *)this)) + (v2 << 2) + 12));
        if (v3 == NULL) goto continue_b5;
        *(uint64_u *)local_38 = 0;
        *(uint32_u *)&local_38[8] = 0;
        sub_1406cd3c0(((void *)(v3->f0x2ab8_64)), ((struct s_140123730_33 *)(local_38)), this->f0x8_32);
        if (*(uint16_u *)&local_38[8] != 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf20)(this, v3)   != 0) {
                this->sub_1406cd920(((struct s_1406cd920_1 *)(v3)), ((struct s_140040120_33 *)(local_38)));
            }
        }
        if (*(uint16_u *)&local_38[10] == 0) goto continue_b5;
        v4 = *(uint64_u *)local_38;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    continue_b5:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}

void *sub_1406cd380(uint32_t a1)
{
    struct s_1406cd380_32 *v1;
    uint32_t v2;

    if (a1 == -1) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = a1 & 0x1ffff;
    return (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
}

void sub_1406cd3c0(void *a1, struct s_1406cd3c0_1 *a2, int32_t a3)
{
    void *v1, *v3, *v6, *v8, *v10;
    uint16_t v2, v7;
    uint64_t v4, v5, v9;

    if (a1 == NULL) {
        return;
    }
    v1 = ((char *)(a1)) + ((int64_t)a3 << 4);
    v2 = *(uint16_u *)(((char *)(v1)) + 24);
    if (v2 == 0) {
        return;
    }
    v3 = ((char *)(v1)) + 16;
    v4 = (uint64_t)((uint32_t)v2 << 4) * 5;
    v5 = 0;
    do {
        v6 = (void *)(*(uint64_u *)v3 + v5);
        if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v6))) == 0 || !(0.0f >= *(float_u *)(((char *)(v6)) + 44))) goto continue_b4;
        if (*(uint8_t *)(((char *)(v6)) + 69) == 1) {
            sub_1410c63b0(((struct s_1407f5bd0_0 *)(v6)), 0);
        } else {
            v7 = a2->f0x8_16;
            v8 = (void *)a2->f0x0_64;
            if (__builtin_expect(!!(v7 != a2->f0xa_16), 0)) {
                v9 = v7;
            } else {
                v10 = (void *)sub_144d9c140(8, ((uint64_t)v7 << 3) + 128);
                if (v7 != 0) {
                    memcpy(v10, v8, (uint32_t)v7 << 3);
                }
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                a2->f0xa_16 = v7 + 16;
                a2->f0x0_64 = (uint64_t)v10;
                v9 = a2->f0x8_16;
                v8 = v10;
            }
            a2->f0x8_16 = v9 + 1;
            *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v9 << 3)) = v6;
        }
    continue_b4:
        v5 = v5 + 80;
    } while (v4 != v5);
    return;
}

uint64_t class_1463a4400::vf1()
{
    struct s_1406cd4e0_32 *v1;
    float v2;
    uint32_t v3, v7, v9, v10, v16, v20;
    uint64_t v4, v6, v12, v22, v23;
    struct s_1406cd4e0_33 *v5;
    struct s_1406cd4e0_34 *v8;
    void *v11, *v15;
    struct s_1406cd4e0_35 *v13;
    struct s_1406cd4e0_36 *v14;
    struct s_1406cd4e0_37 *v17;
    struct s_1406cd4e0_38 *v18;
    struct s_144f02e30_0 *v19;
    struct s_1406cd4e0_39 *v21;

    ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf1();
    v1 = (struct s_1406cd4e0_32 *)this->vt->vf2(this);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = this->f0xf8_f32 - *(float_u *)&g_14abbef4c;
    this->f0xf8_f32 = v2;
    if (v2 > 0.0f) {
        return (uint64_t)v1;
    }
    this->f0xf8_32 = 0x3f000000;
    v3 = 0;
    do {
        v1 = (struct s_1406cd4e0_32 *)sub_144fb58e0(v3);
        if (v1 == NULL) goto continue_b5;
        if (v1->f0x84_32 != this->f0x8_32) goto continue_b5;
        v4 = VCALL(v1, 3)(v1);
        if ((uint8_t)v4 == 0) {
            v1 = (struct s_1406cd4e0_32 *)v4;
            goto continue_b5;
        }
        v5 = (struct s_1406cd4e0_33 *)sub_144fcdfb0(v1->f0x88_32);
        if (v5 == NULL) {
            v1 = (struct s_1406cd4e0_32 *)v5;
            goto continue_b5;
        }
        if (v1->f0x343_8 == 0) {
            v1 = (struct s_1406cd4e0_32 *)v5;
            goto continue_b5;
        }
        v6 = sub_1453df180(v5->f0x2918_16, ((void *)(v5->f0x2920_64)));
        if ((uint8_t)v6 != 0 || v5->f0x2928_32 != -1) {
            v1 = (struct s_1406cd4e0_32 *)v6;
            goto continue_b5;
        }
        v7 = v1->f0x58_32;
        if (v7 == 0x1ffff) {
            v1 = (struct s_1406cd4e0_32 *)v6;
            goto continue_b5;
        }
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v1 = (struct s_1406cd4e0_32 *)v8;
            goto continue_b5;
        }
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v1 = (struct s_1406cd4e0_32 *)v8;
            goto continue_b5;
        }
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) {
            v1 = (struct s_1406cd4e0_32 *)v8;
            goto continue_b5;
        }
        v12 = v9 * v8->f0x8_32;
        v13 = (struct s_1406cd4e0_35 *)sub_14034fa40(((void *)(v5->f0x2ab8_64)), this->f0x8_32, v1->f0x40_32);
        if (v13 == NULL) {
            v1 = (struct s_1406cd4e0_32 *)v13;
            goto continue_b5;
        }
        if (v13->f0x41_8 + (uint32_t)v13->f0x3a_8 + (v13->f0x39_8 + (uint32_t)v13->f0x36_8) >= v13->f0x35_8) {
            v1 = (struct s_1406cd4e0_32 *)v13;
            goto continue_b5;
        }
        v14 = (struct s_1406cd4e0_36 *)v13->f0x20_64;
        if (__builtin_expect(!!(v14 == NULL || v14->f0x48_32 != 1), 0)) {
            v1 = (struct s_1406cd4e0_32 *)v14;
            goto continue_b5;
        }
        v15 = ((char *)(v11)) + v12;
        v16 = *(uint32_u *)(((char *)(v15)) + 156);
        v17 = (struct s_1406cd4e0_37 *)sub_144dd7540(v16);
        if (v17 == NULL) {
            v1 = (struct s_1406cd4e0_32 *)v17;
            goto continue_b5;
        }
        v18 = (struct s_1406cd4e0_38 *)v17->f0x898_64;
        if (v18 == NULL || (uint8_t)(v18->f0xfa_8 - 5) > 1 || (v17->f0x10_8 & 0x20) != 0) {
            v1 = (struct s_1406cd4e0_32 *)v17;
            goto continue_b5;
        }
        v19 = (struct s_144f02e30_0 *)sub_144f02de0(v16);
        if (v19 == NULL) {
            v20 = 0xffffffff;
        } else {
            v21 = (struct s_1406cd4e0_39 *)sub_144f02e30(v19, 0);
            if (v21 == NULL) {
                v20 = 0xffffffff;
            } else {
                v20 = v21->f0x12e0_8;
            }
        }
        v22 = sub_140a42650(((struct s_1404e0980_0 *)(sub_144eb3780(v18->f0x9c_32) + 64)), v15);
        if ((int32_t)v22 < 0) {
            v1 = (struct s_1406cd4e0_32 *)v22;
            goto continue_b5;
        }
        v23 = sub_142f32cb0(this, v18, (uint32_t)v22, v20, ((uint64_t)(v1)));
        if ((uint8_t)v23 == 0) {
            v1 = (struct s_1406cd4e0_32 *)v23;
        } else {
            v1->f0x343_8 = 0;
            v1 = (struct s_1406cd4e0_32 *)v23;
        }
    continue_b5:
        v3 = v3 + 1;
    } while (v3 != 110);
    return (uint64_t)v1;
}

int32_t class_1463988d0::vf20(struct s_1403f1440_33 *a2)
{
    uint64_t v1;
    struct s_1406cd720_32 *v2;
    uint32_t v3;
    struct s_1406cd720_33 *v4;
    struct s_1406cd720_35 *v5;
    struct s_1406cd720_34 *v6;

    v1 = class_1463985b0__vf20(((uint64_t)((struct class_1463985b0 *)__noarg)), a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    this->f0x1ba_8 = 0;
    v2 = (struct s_1406cd720_32 *)sub_1451ad2b0(a2->f0x2a78_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1406cd720_33 *)sub_144dd7510(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_1406cd720_35 *)sub_145299740(v4->f0x9c_32);
        if (v5 == NULL) {
            return v1;
        }
        if (v5->f0x250_f32 > 0.0f) {
            return v1;
        }
    } else {
        v6 = (struct s_1406cd720_34 *)sub_144e63d10(v3);
        if (v6 == NULL) {
            return v1;
        }
        if ((uint8_t)sub_144fc6390(((struct class_14653e240 *)(v6))) != 0 || (v6->f0x234_32 & 0x40) != 0) {
            return v1;
        }
    }
    this->f0x1ba_8 = 1;
    return v1;
}

int8_t class_1463985b0__vf20(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 13)(a2);
    return (uint8_t)v1 & (*(uint32_u *)&g_149df79e8 - 5 < 0xfffffffe);
}

int32_t class_146399310::vf13()
{
    if (this->f0x2aa8_64 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140f4a770(this->f0xaca8_8, this->f0xb25c_32) != 0), 0)) {
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_140b2fa30(((struct s_1400016d0_33 *)(sub_1451ad2b0(this->f0x2a78_32)))))) + 48) & 0x20) != 0), 0)) {
                return 0;
            }
        }
    }
    return ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf13();
}

int8_t class_146398d60::vf13()
{
    uint8_t v1, v8;
    struct s_1406cd850_32 *v2;
    int32_t v3;
    uint32_t v4, v6, v7, v10, v11;
    void *v5, *v9;

    if ((this->f0x2c20_8 & 2) != 0) {
        return 0;
    }
    v1 = *(uint8_t *)&g_147efbe65;
    if (this->f0x20_16 >= (uint16_t)v1) {
        return 0;
    }
    v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a02ceb8));
    v3 = v2->f0xc_32;
    if (v3 < 1) {
        return (this->f0x2c23_8 & 0x20) == 0;
    }
    v4 = 0;
    do {
        v5 = (void *)v2->f0x0_64;
        v6 = v4 & 0x1ffff;
        v7 = ~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2)) & v2->f0x30_32;
        v8 = v7 != 0;
        if (((v5 == NULL) | v8) != 0) goto continue_b5;
        v9 = ((char *)(v5)) + v6 * v2->f0x8_32;
        v10 = *(uint32_u *)(((char *)(v9)) + 0x2b58);
        if (v10 != this->f0x2b58_32) goto continue_b5;
        if ((uint8_t)sub_1453df180(*(uint16_u *)(((char *)(v9)) + 0x2918), ((void *)(*(uint64_u *)(((char *)(v9)) + 0x2920)))) != 0) {
            return 0;
        }
        if (*(uint32_u *)(((char *)(v9)) + 0x2928) != -1) {
            return 0;
        }
    continue_b5:
        v11 = v4 + 1;
        v4 = v11;
    } while ((uint32_t)v3 != v4);
    return (this->f0x2c23_8 & 0x20) == 0;
}

void class_1463985b0::sub_1406cd920(struct s_1406cd920_1 *a2, struct s_140040120_33 *a3)
{
    uint64_t v1, v5, v10, v12;
    uint32_t v2, v3, v7, v9, v13, v14;
    uint16_t v4;
    struct s_1406cd920_32 *v6;
    struct s_142f2e460_1 *v8;
    struct s_1406cd920_33 *v11;
    uint32_t local_64;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[16];

    a2->f0x2c23_8 = a2->f0x2c23_8 | 8;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf23)(this)   == 0) {
        return;
    }
    v1 = a2->f0x2aa0_64;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x2b50_32;
    v3 = this->f0x8_32;
    *(uint64_u *)&local_50[8] = v1;
    *(uint32_u *)&local_60[4] = v2;
    sub_1409a7200(v1, v2, &local_54, v3);
    v4 = a3->f0x8_16;
    if (v4 == 0) {
        return;
    }
    local_64 = local_54;
    v5 = 0;
    do {
        v6 = ((struct s_14034f950_33 *)(*(ptr_u *)(a3->f0x0_64 + (v5 << 3))));
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf22)(this, v6)   == 0) goto continue_b13;
        *(uint32_u *)local_60 = 0;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf21)(this, a2, v6, local_60)   == 0) goto continue_b13;
        v7 = local_64;
        *(uint64_u *)local_50 = 0xffffffff003fffff;
        if (__builtin_expect(!!(*(uint32_u *)&local_60[4] != v7), 1)) {
            v8 = (struct s_142f2e460_1 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(v6->f0x20_64)));
            sub_142f2e460(a2, v8, local_64);
        }
        v9 = a2->f0x2a78_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v13 = v11->f0x30_32;
                v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if ((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) != 0) {
                    v12 = 0;
                } else {
                    v12 = (uint32_t)v10 * v11->f0x8_32 + v11->f0x0_64;
                }
            }
        } else {
            v12 = 0;
        }
        sub_14034fa30(((struct s_14034fa30_0 *)(v6->f0x20_64)), &local_58);
        if ((uint8_t)sub_142f2efb0(local_58, ((struct s_140005030_32 *)(local_50)), local_64, v12) == 0) goto continue_b13;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf10)(this, a2, v6, *(uint32_u *)local_60, *(uint64_u *)&local_50[8], local_50)   != 0), 1)) {
            return;
        }
        sub_1410c6360(((struct s_1407f5bd0_0 *)(v6)), 0);
    continue_b13:
        v5 = v5 + 1;
    } while (v4 != v5);
    return;
}
