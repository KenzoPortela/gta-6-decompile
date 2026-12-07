#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c593b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_14043ad70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404454e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141b25a60.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58c90.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3f9d0.h"

void class_146707560::sub_144c593b0(uint32_t a2)
{
    uint32_t v1;

    v1 = this->f0xa4_32;
    if ((uint8_t)sub_144c5a6f0((uint8_t)v1, a2) != 0) {
        this->f0xa4_32 = (v1 & 0xfffffefb) | 4;
    }
    return;
}

void class_146707560::sub_144c593e0()
{
    uint32_t v1;

    v1 = this->f0xa4_32;
    if (((uint8_t)v1 & 4) != 0) {
        this->f0xa4_32 = ((((uint32_t)((v1 >> 1) & 1) - 1) ^ v1) & 2) ^ (v1 & 0xfffffffb);
    }
    return;
}

void class_146707560::sub_144c59410(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v12, v13, v15, v16;
    struct s_144c59410_34 *v2;
    uint64_t v3, v8, v9, v10, v11;
    void *v4, *v6;
    uint8_t v5;
    struct s_144c59410_35 *v7;
    struct s_144c59410_36 *v14;
    uint64_t local_38;

    v1 = this->f0xa0_32;
    if ((v1 >> 23) & 1) {
        return;
    }
    this->f0xa0_32 = v1 | 0x800000;
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_38);
    sub_14065de60(((struct s_14065de60_0 *)(local_38)), this);
    this->f0xa5_8 = this->f0xa5_8 | 2;
    if ((uint8_t)sub_1404454e0(a2->f0x9c_32) == 0) {
        v2 = (struct s_144c59410_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x2003c, 0, 1, 5);
        if (v2 != NULL) {
            v3 = v2->f0x70_64;
            v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
            if (v3 != 0) {
                ((fn_t)v3)(v4);
            }
            if (v4 != NULL) {
                *(ptr_u *)v4 = this;
                *(ptr_u *)(((char *)(v4)) + 8) = a2;
            }
            v2->f0x60_64 = (uint64_t)sub_144c5a630;
            v2->f0x68_64 = (uint64_t)sub_1408d04c0;
            v2->f0x70_64 = (uint64_t)sub_140004380;
            v5 = a2->f0x30_8;
            v6 = (void *)(((uint64_t)v2 + 135) & 0xfffffffffffffff0);
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v8 = (uint64_t)a2 - v7->f0x0_64;
            v9 = v7->f0x8_32;
            v10 = v8 % v9;
            v11 = v2->f0xb8_64;
            v12 = (uint32_t)(v8 / v9) & 0x1ffff;
            v13 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v12 << 2));
            if (v11 != 0) {
                ((fn_t)v11)(v6, v10, v9);
            }
            if (v6 != NULL) {
                *(ptr_u *)v6 = this;
                *(uint32_u *)(((char *)(v6)) + 8) = v12 | (((uint32_t)v5 & 0x1f) << 17) | ((v13 << 5) & 0xffc00000);
            }
            v2->f0xa8_64 = (uint64_t)sub_144c5a6d0;
            v2->f0xb0_64 = (uint64_t)sub_1408d04c0;
            v2->f0xb8_64 = (uint64_t)sub_140004380;
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
            v15 = (uint32_t)(((uint64_t)v2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v16 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
            this->f0x164_32 = v16;
            return;
        }
        this->f0xa3_8 = this->f0xa3_8 | 2;
    } else {
        sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_38);
        sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_38 + 3620) * 40)));
        this->f0xa3_8 = this->f0xa3_8 | 1;
        this->f0x164_32 = 0x1ffff;
        sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_38);
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_38 + 3620) * 40)));
    }
    v16 = 0x1ffff;
    this->f0x164_32 = v16;
    return;
}

void class_146707560::sub_144c59640(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v12, v13, v15, v16;
    struct s_144c59640_34 *v2;
    uint64_t v3, v8, v9, v10, v11;
    void *v4, *v6;
    uint8_t v5;
    struct s_144c59640_35 *v7;
    struct s_144c59640_36 *v14;
    uint64_t local_38;

    v1 = this->f0xa0_32;
    if ((v1 >> 26) & 1) {
        return;
    }
    this->f0xa0_32 = v1 | 0x4000000;
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_38);
    sub_14065de60(((struct s_14065de60_0 *)(local_38)), this);
    this->f0xa5_8 = this->f0xa5_8 | 2;
    if ((uint8_t)sub_144e58c90(a2->f0x9c_32) == 0) {
        v2 = (struct s_144c59640_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x20034, 0, 1, 5);
        if (v2 != NULL) {
            v3 = v2->f0x70_64;
            v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
            if (v3 != 0) {
                ((fn_t)v3)(v4);
            }
            if (v4 != NULL) {
                *(ptr_u *)v4 = this;
                *(ptr_u *)(((char *)(v4)) + 8) = a2;
            }
            v2->f0x60_64 = (uint64_t)sub_144c5a570;
            v2->f0x68_64 = (uint64_t)sub_1408d04c0;
            v2->f0x70_64 = (uint64_t)sub_140004380;
            v5 = a2->f0x30_8;
            v6 = (void *)(((uint64_t)v2 + 135) & 0xfffffffffffffff0);
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
            v8 = (uint64_t)a2 - v7->f0x0_64;
            v9 = v7->f0x8_32;
            v10 = v8 % v9;
            v11 = v2->f0xb8_64;
            v12 = (uint32_t)(v8 / v9) & 0x1ffff;
            v13 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v12 << 2));
            if (v11 != 0) {
                ((fn_t)v11)(v6, v10, v9);
            }
            if (v6 != NULL) {
                *(ptr_u *)v6 = this;
                *(uint32_u *)(((char *)(v6)) + 8) = v12 | (((uint32_t)v5 & 0x1f) << 17) | ((v13 << 5) & 0xffc00000);
            }
            v2->f0xa8_64 = (uint64_t)sub_144c5a610;
            v2->f0xb0_64 = (uint64_t)sub_1408d04c0;
            v2->f0xb8_64 = (uint64_t)sub_140004380;
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
            v15 = (uint32_t)(((uint64_t)v2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v16 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
            this->f0x168_32 = v16;
            return;
        }
        this->f0xa3_8 = this->f0xa3_8 | 0x10;
    } else {
        sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_38);
        sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_38 + 3620) * 40)));
        this->f0xa3_8 = this->f0xa3_8 | 8;
        this->f0x168_32 = 0x1ffff;
        sub_14023e460(((struct class_1463cda20 *)(this->f0x48_64)), &local_38);
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_38 + 3620) * 40)));
    }
    v16 = 0x1ffff;
    this->f0x168_32 = v16;
    return;
}

int32_t class_146707560::sub_144c59870(struct class_1463cd830 *a2, struct s_140173500_0 *a3)
{
    uint32_t v1;
    struct s_144c59870_32 *v2;
    uint64_t local_20;

    if ((this->f0xa4_8 & 2) == 0) {
        if (this->f0xc8_64 != 0) {
            return 0;
        }
    }
    v1 = a3->f0x10_32;
    if (v1 == 0) {
        return 5;
    }
    sub_140240750(a2, &local_20, v1, 1, 0);
    v2 = (struct s_144c59870_32 *)local_20;
    if (v2 == NULL) {
        return 5;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 29) {
        return 5;
    }
    if ((this->f0xa3_8 & 0x40) != 0) {
        return sub_144894530(v2->f0x108_32, ((void *)(v2->f0x110_64)), a3->f0x18_32);
    }
    if ((uint8_t)sub_144893d00(v2, a3->f0x18_32, this->f0xc0_64, (uint8_t)((this->f0xa4_32 & 2) >> 1)) == 0) {
        return 5;
    }
    this->f0xa3_8 = this->f0xa3_8 | 0x40;
    return 2;
}

uint64_t sub_144c59940(struct class_146707560 *a1, struct s_144c59940_1 *a2)
{
    struct s_144c59940_33 *v1;
    uint64_t v2;
    struct s_144c59940_34 *v3, *v4, *v6;
    uint32_t v5;

    v1 = ((struct s_144c59940_33 *)(*(ptr_u *)(a1->f0x8_64 + 200)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1);
    if (__builtin_expect(!!(v2 != *(uint64_u *)&g_146dd8188), 1)) {
        return 0;
    }
    v3 = ((struct s_144c59940_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 200) + 16)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144c59940_34 *)v3->f0x70_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = a2->f0x9c_32;
        if (*(uint8_t *)((uint8_t)sub_144da28f0(v5) != 0 ? (uint64_t)v4 : (uint64_t)v3) != 0) {
            return (uint64_t)v3;
        }
        if (*(uint16_u *)(((uint8_t)sub_144da28f0(v5) != 0 ? (uint64_t)v4 : (uint64_t)v3) + 16) != 0) {
            return (uint64_t)v3;
        }
        v6 = (uint8_t)sub_144da28f0(a2->f0x9c_32) == 0 ? v3 : v4;
    } else {
        if (v3->f0x0_8 != 0 || v3->f0x10_16 != 0) {
            return (uint64_t)v3;
        }
        v6 = v3;
    }
    if (__builtin_expect(!!(v6->f0x40_16 != 0), 0)) {
        return (uint64_t)v3;
    }
    return 0;
}

void *sub_144c59a10(struct class_146707560 *a1, struct s_144c59a10_1 *a2)
{
    struct s_144c59a10_33 *v1, *v3;
    struct s_144d9f880_0 *v2;
    uint32_t v4, v6, v10, v11;
    struct s_144c59a10_34 *v5;
    uint64_t v7, v8, v12;
    struct s_144c59a10_35 *v9;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = ((struct s_1412dcb50_33 *)(*(ptr_u *)(a1->f0x8_64 + 200)));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
    if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd8188))) == 0) {
        return NULL;
    }
    v3 = ((struct s_1412dcb50_33 *)(*(ptr_u *)(a1->f0x8_64 + 200)));
    v4 = v3->f0x50_32;
    if (v4 != 0) {
        sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), local_38);
        if (v4 != *(uint32_u *)local_38) {
            sub_140240750(((struct class_1463cd830 *)(a2)), local_38, v4, 1, 0);
            v5 = ((struct s_14023f840_35 *)(*(ptr_u *)local_38));
            if (v5 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 18))(v5)   != 0) {
                    v6 = v5->f0x110_32;
                    v7 = (uint64_t)v6 & 0x1ffff;
                    if (v7 == 0x1ffff) {
                        v8 = 0;
                    } else {
                        v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                        if (v9 == NULL) {
                            v8 = 0;
                        } else {
                            v10 = v9->f0x30_32;
                            v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                            v8 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
                        }
                    }
                    v12 = sub_144c5a530(a1);
                    if (v8 != 0 && v8 != v12) {
                        return (void *)v8;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((v3->f0x19_8 & 0x40) != 0 || (a2->f0x83_8 & 1) != 0), 0)) {
        sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
        return sub_145228e40(a2->f0xa60_32, ((struct s_1400010f0_32 *)(local_30)));
    }
    return NULL;
}

void sub_144c59ba0(struct s_144c59ba0_0 *a1, struct s_144c59ba0_1 *a2, uint64_t a3, struct s_144c59ba0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v5, v8, v9;
    struct s_140240750_0 *v2;
    struct s_144c59ba0_32 *v3;
    struct s_144c59ba0_33 *v4;
    uint64_t v6, v96;
    struct s_144c59ba0_34 *v7;
    v256_t v10, v52;
    void *v11, *v67, *v74;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69,
        v70, v71, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[64];
    uint8_t local_108[16];
    uint8_t local_f8[48];

    v1 = a6;
    if (v1 != 0) {
        sub_1453588a0(((struct class_1463cda20 *)(a2->f0x48_64)), &local_170);
        v2 = (struct s_140240750_0 *)local_170;
        sub_140240750(v2, local_168, v1, 1, 0);
        v3 = ((struct s_140240890_32 *)(*(ptr_u *)local_168));
        if (v3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 24) {
                if (v3->f0x1d4_32 == 3) {
                    v4 = (struct s_144c59ba0_33 *)v3->f0x220_64;
                    if (v4 != NULL) {
                        v5 = v4->f0x110_32;
                        v6 = (uint64_t)v5 & 0x1ffff;
                        if (v6 != 0x1ffff) {
                            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                            if (v7 != NULL) {
                                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                                if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                                    v9 = v7->f0x30_32;
                                    if ((v8 & v9) == v9) {
                                        if ((uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a4) {
                                            v10 = *(v256_u *)(((char *)((void *)v3)) + 400);
                                            *(v256_u *)&a1->f0x20_64 = *(v256_u *)(((char *)((void *)v3)) + 432);
                                            *(v256_u *)a1 = v10;
                                            goto L_b21;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                sub_145100c20(((struct class_1463cda20 *)(a2->f0x48_64)), &local_180);
                ((struct class_14671b038 *)((struct class_14671b038 *)local_168))->ctor();
                *(ptr_u *)local_168 = (void *)&g_14671dde8;
                *(uint128_t *)local_108 = 0;
                if (1e-5f > *(float_u *)(a2->f0x8_64 + 40)) {
                    v11 = (void *)local_180;
                    if (v11 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 8))(v11, a5, local_168)   != 0) {
                            if (9999999000.0f > *(float_u *)&local_168[24]) {
                                sub_140382200(v2, local_f8, ((uint64_t)(v11)));
                                v12 = *(uint128_t *)local_f8;
                                v13 = *(uint32_u *)&local_f8[12];
                                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                                v15 = *(uint128_t *)&local_f8[32];
                                v16 = *(uint128_t *)&local_f8[16];
                                v17 = v_fadd32x4(v12, v12);
                                v18 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                                v19 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
                                v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
                                v21 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
                                v22 = v_fmuladd32x4(v19, v17, v_fmul32x4(v20, v14));
                                v23 = v_fmuladd32x4(v_fneg32x4(v14), v21, v_fmul32x4(v18, v17));
                                v24 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fneg32x4(v_fmuladd32x4(v18, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                v25 = v_fmul32x4(v_shuffle32x4(v24, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3), v15);
                                v26 = v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v24, v22, 0, 5, 2, 3), 4, 5, 2, 3), v15);
                                v27 = v_fmul32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3), v15);
                                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v29 = *(uint128_t *)&local_168[48];
                                v30 = v_fmul32x4(v29, v29);
                                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                v33 = rsqrtps(v32);
                                v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
                                v35 = v_fadd32x4(v34, v34);
                                v36 = v_shuffle32x4(v34, v34, 3, 3, 7, 7);
                                v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                                v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
                                v39 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                                v40 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
                                v41 = v_fmuladd32x4(v38, v35, v_fmul32x4(v39, v36));
                                v42 = v_fmuladd32x4(v_fneg32x4(v36), v40, v_fmul32x4(v37, v35));
                                v43 = v_fmuladd32x4(v_fneg32x4(v40), v38, v_fneg32x4(v_fmuladd32x4(v37, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                v44 = *(uint32_u *)&local_168[16];
                                v45 = (uint32_t)v43;
                                v46 = (uint32_t)v42;
                                v47 = (uint32_t)v41;
                                v48 = *(uint32_u *)&local_168[24];
                                v49 = *(uint32_u *)&local_168[20];
                                *(uint128_t *)a1 = v_fmuladd32x4(v25, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v26)));
                                *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmuladd32x4(v25, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v26)));
                                *(uint128_t *)&a1->f0x20_64 = v_fmuladd32x4(v25, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v26)));
                                *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v25, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v16))));
                                goto L_b19;
                            }
                        }
                    }
                }
                v50 = *(uint128_t *)(((char *)((void *)a4)) + 112);
                v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v52 = *(v256_u *)(((char *)((void *)a4)) + 64);
                *(v256_u *)a1 = v52;
                a1->f0x20_64 = a4->f0x60_64;
                a1->f0x28_64 = a4->f0x68_64;
                *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
            L_b19:
                sub_145100c20(((struct class_1463cda20 *)(a2->f0x48_64)), &local_178);
                sub_1403839b0(v3, local_f8, local_178, 0);
                v53 = *(uint128_t *)local_f8;
                v54 = *(uint32_u *)&local_f8[12];
                v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                v56 = *(uint128_t *)&local_f8[16];
                v57 = *(uint128_t *)&local_f8[32];
                v58 = v_fadd32x4(v53, v53);
                v59 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
                v60 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
                v61 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
                v62 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
                v63 = *(uint128_t *)&a1->f0x20_64;
                v64 = v_fmuladd32x4(v60, v58, v_fmul32x4(v61, v55));
                v65 = v_fmuladd32x4(v_fneg32x4(v55), v62, v_fmul32x4(v59, v58));
                v66 = v_fmuladd32x4(v_fneg32x4(v62), v60, v_fneg32x4(v_fmuladd32x4(v59, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v67 = ((char *)((void *)a1)) + 16;
                v68 = *(uint128_t *)v67;
                v69 = v_fmul32x4(v_shuffle32x4(v65, v_shuffle32x4(v66, v64, 0, 5, 2, 3), 4, 5, 2, 3), v57);
                v70 = v_fmul32x4(v_shuffle32x4(v64, v_shuffle32x4(v65, v66, 0, 5, 2, 3), 4, 5, 2, 3), v57);
                v71 = v_fmul32x4(v_shuffle32x4(v66, v_shuffle32x4(v64, v65, 0, 5, 2, 3), 4, 5, 2, 3), v57);
                v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v73 = *(uint128_t *)a1;
                v74 = ((char *)((void *)a1)) + 48;
                v75 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v56), *(uint128_u *)v74);
                v76 = v_shuffle32x4(v_fmul32x4(v69, v68), 0, 0, 1, 2, 7);
                v77 = v_shuffle32x4(v_fmul32x4(v70, v68), 0, 0, 1, 2, 7);
                v78 = v_shuffle32x4(v_fmul32x4(v71, v68), 0, 0, 1, 2, 7);
                v79 = v_shuffle32x4(v_fmul32x4(v69, v63), 0, 0, 1, 2, 7);
                v80 = v_shuffle32x4(v_fmul32x4(v73, v69), 0, 0, 1, 2, 7);
                v81 = v_shuffle32x4(v_fmul32x4(v73, v70), 0, 0, 1, 2, 7);
                v82 = v_shuffle32x4(v_fmul32x4(v70, v63), 0, 0, 1, 2, 7);
                v83 = v_shuffle32x4(v_fmul32x4(v73, v71), 0, 0, 1, 2, 7);
                v84 = v_shuffle32x4(v_fmul32x4(v71, v63), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v79, v76, 0, 2, 4, 6), v_shuffle32x4(v79, v76, 1, 3, 5, 7));
                v86 = v_fadd32x4(v_shuffle32x4(v80, v76, 0, 2, 4, 6), v_shuffle32x4(v80, v76, 1, 3, 5, 7));
                v87 = v_shuffle32x4(v_fmul32x4(v75, v73), 0, 0, 1, 2, 7);
                v88 = v_shuffle32x4(v_fmul32x4(v75, v68), 0, 0, 1, 2, 7);
                v89 = v_shuffle32x4(v_fmul32x4(v75, v63), 0, 0, 1, 2, 7);
                v90 = v_fadd32x4(v_shuffle32x4(v87, v88, 0, 2, 4, 6), v_shuffle32x4(v87, v88, 1, 3, 5, 7));
                v91 = v_fadd32x4(v_shuffle32x4(v81, v77, 0, 2, 4, 6), v_shuffle32x4(v81, v77, 1, 3, 5, 7));
                *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v86, v85, 0, 2, 4, 6), v_shuffle32x4(v86, v85, 1, 3, 5, 7));
                v92 = v_fadd32x4(v_shuffle32x4(v82, v77, 0, 2, 4, 6), v_shuffle32x4(v82, v77, 1, 3, 5, 7));
                *(uint128_t *)v67 = v_fadd32x4(v_shuffle32x4(v91, v92, 0, 2, 4, 6), v_shuffle32x4(v91, v92, 1, 3, 5, 7));
                v93 = v_fadd32x4(v_shuffle32x4(v84, v78, 0, 2, 4, 6), v_shuffle32x4(v84, v78, 1, 3, 5, 7));
                v94 = v_fadd32x4(v_shuffle32x4(v83, v78, 0, 2, 4, 6), v_shuffle32x4(v83, v78, 1, 3, 5, 7));
                v95 = v_fadd32x4(v_shuffle32x4(v89, v88, 0, 2, 4, 6), v_shuffle32x4(v89, v88, 1, 3, 5, 7));
                *(uint128_t *)&a1->f0x20_64 = v_fadd32x4(v_shuffle32x4(v94, v93, 0, 2, 4, 6), v_shuffle32x4(v94, v93, 1, 3, 5, 7));
                *(uint128_t *)v74 = v_fadd32x4(v_shuffle32x4(v90, v95, 0, 2, 4, 6), v_shuffle32x4(v90, v95, 1, 3, 5, 7));
                *(ptr_u *)local_168 = (void *)&g_14671dde8;
                sub_140c41f70(((struct s_140003fc0_0 *)(local_108)));
                v96 = *(uint64_u *)&local_108[8];
                if (v96 != 0) {
                    sub_144d9c130(v96);
                }
            L_b21:
                if (a7 != 0) {
                    return;
                }
                sub_145c3f9d0(a1, a2, a3);
                return;
            }
        }
    }
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    return;
}

void sub_144c5a230(struct class_146707560 *a1, void *a2, struct s_144c5a230_2 *a3)
{
    void *v1, *v2;

    sub_144c5a3b0(a1, a2);
    v1 = ((char *)(a2)) + 3;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0xa;
    if ((uint8_t)sub_1403117b0(a3->f0x80_64) != 0) {
        v2 = ((char *)(a2)) + 9;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 0x40;
    }
    return;
}

uint64_t sub_144c5a260(struct s_144c5a260_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144c5a260_32 *v1;
    uint64_t v2;
    struct s_144c5a260_33 *v3;
    uint32_t v4, v5;
    uint8_t local_c[4];

    v1 = (struct s_144c5a260_32 *)a1->f0x0_64;
    v2 = ((uint64_t)(sub_141b25a60(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), ((struct s_140036d30_16 *)(((char *)((void *)a1)) + 16)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), (a4 & 0xffffffffffffff00) | 8, ((uint64_t)(local_c)))));
    if (v2 == 0) {
        v1->f0xd0_32 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v1->f0xd0_32 = v5;
        if (__builtin_expect(!!(v5 != 0x1ffff), 1)) {
            return v4;
        }
        v2 = v4;
    }
    v1->f0xa4_8 = v1->f0xa4_8 | 0x40;
    return v2;
}

void sub_144c5a2e0(void *a1, void *a2)
{
    if (a1 == NULL) {
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    sub_14043ad70(((struct s_1416a9910_0 *)(((char *)(a1)) + 16)), ((struct s_14111ba00_33 *)(((char *)(a2)) + 16))); return;
}

void sub_144c5a300(void *a1)
{
    sub_1416a9910(((struct s_1416a9910_0 *)(((char *)(a1)) + 16))); return;
}

uint64_t sub_144c5a310(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144c5a310_32 *v1;
    uint64_t v2;
    struct s_144c5a310_33 *v3;
    uint32_t v4, v5;
    uint8_t local_c[4];

    v1 = ((struct s_144c5a260_32 *)(*(ptr_u *)a1));
    v2 = ((uint64_t)(sub_141b25a60(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), ((struct s_140036d30_16 *)(((char *)(a1)) + 16)), 0, (a4 & 0xffffffffffffff00) | 8, ((uint64_t)(local_c)))));
    if (v2 == 0) {
        v1->f0xd0_32 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v1->f0xd0_32 = v5;
        if (__builtin_expect(!!(v5 != 0x1ffff), 1)) {
            return v4;
        }
        v2 = v4;
    }
    v1->f0xa4_8 = v1->f0xa4_8 | 0x40;
    return v2;
}

void sub_144c5a390(void *a1, void *a2)
{
    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)a1 = *(uint64_u *)a2;
    sub_14043ad70(((struct s_1416a9910_0 *)(((char *)(a1)) + 16)), ((struct s_14111ba00_33 *)(((char *)(a2)) + 16))); return;
}

void sub_144c5a3b0(struct class_146707560 *a1, void *a2)
{
    struct s_144c5a3b0_33 *v1;
    struct s_144c5a3b0_34 *v2, *v6;
    int32_t v3, v4, v7;
    struct s_144d9f880_0 *v5;
    struct s_144c5a3b0_36 *v8;
    struct s_144d9f880_0 *v9;
    uint64_t v10;
    v256_t v11;
    uint128_t v12, v13;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144c5a3b0_33 *)a1->f0x8_64;
    v2 = (struct s_144c5a3b0_34 *)v1->f0xc8_64;
    if (v2 != NULL) {
        v3 = v1->f0x38_32;
        v4 = v3 - 2;
        if (__builtin_expect(!!(v4 >= 2), 0)) {
            if (v3 == 4) {
                v5 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2, v4);
                if ((uint8_t)sub_144d9f880(v5, ((void *)(*(uint64_u *)&g_146dd8160))) == 0) goto L_b13;
                v6 = ((struct s_1401b9610_34 *)(*(ptr_u *)(a1->f0x8_64 + 200)));
                v7 = v6->f0x10_32;
                if (v7 == 0) goto L_b13;
                sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
                sub_140240750(((struct class_1463cd830 *)(local_30)), &local_28, v7, 1, 0);
                v8 = (struct s_144c5a3b0_36 *)local_28;
                if (v8 == NULL) goto L_b13;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   != 29) goto L_b13;
                sub_144894270(v8->f0x108_32, ((void *)(v8->f0x110_64)), a2, v6->f0x18_32); return;
            }
            if (v3 != 0) goto L_b13;
        }
        v9 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2, v4);
        if ((uint8_t)sub_144d9f880(v9, ((void *)(*(uint64_u *)&g_146dd8188))) != 0) {
            v10 = *(uint64_u *)(a1->f0x8_64 + 200) + 88;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = *(v256_u *)v10;
            v12 = trunc128_256(v11);
            v13 = extract128_256(v11, 128);
            *(v256_u *)a2 = concat256_128(v13, v12);
            return;
        }
    }
L_b13:
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        return;
    }
    v12 = 0;
    v13 = 0;
    *(v256_u *)a2 = concat256_128(v13, v12);
    return;
}

uint64_t sub_144c5a530(void *a1)
{
    struct s_144c5a530_32 *v1;
    uint64_t local_10;

    sub_145227d10(((struct s_1403805c0_0 *)(((char *)(a1)) + 80)), &local_10);
    v1 = (struct s_144c5a530_32 *)local_10;
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1450fb340(v1->f0x110_32)));
}

void sub_144c5a570(struct s_144c5a570_0 *a1)
{
    struct s_144c5a570_33 *v1;
    uint64_t local_20;

    if (sub_144e591d0(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
        v1 = (struct s_144c5a570_33 *)a1->f0x0_64;
        sub_14023e460(((struct class_1463cda20 *)(v1->f0x48_64)), &local_20);
        sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_20 + 3620) * 40)));
        v1->f0xa3_8 = v1->f0xa3_8 | 8;
        v1->f0x168_32 = 0x1ffff;
        sub_14023e460(((struct class_1463cda20 *)(v1->f0x48_64)), &local_20);
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_20 + 3620) * 40)));
    }
    return;
}

struct s_144c5a610_16 *sub_144c5a610(void *a1)
{
    struct s_144c5a610_16 *v1;

    v1 = ((struct s_144c5a610_16 *)(*(ptr_u *)a1));
    v1->f0xa0_32 = v1->f0xa0_32 | 0x10000000;
    v1->f0x168_32 = 0x1ffff;
    return v1;
}

void sub_144c5a630(struct s_144c5a630_0 *a1)
{
    struct s_144c5a630_33 *v1;
    uint64_t local_20;

    if (sub_144e23bb0(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
        v1 = (struct s_144c5a630_33 *)a1->f0x0_64;
        sub_14023e460(((struct class_1463cda20 *)(v1->f0x48_64)), &local_20);
        sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_20 + 3620) * 40)));
        v1->f0xa3_8 = v1->f0xa3_8 | 1;
        v1->f0x164_32 = 0x1ffff;
        sub_14023e460(((struct class_1463cda20 *)(v1->f0x48_64)), &local_20);
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(local_20 + 3620) * 40)));
    }
    return;
}

struct s_144c5a6d0_16 *sub_144c5a6d0(void *a1)
{
    struct s_144c5a6d0_16 *v1;

    v1 = ((struct s_144c5a6d0_16 *)(*(ptr_u *)a1));
    v1->f0xa0_32 = v1->f0xa0_32 | 0x2000000;
    v1->f0x164_32 = 0x1ffff;
    return v1;
}

int8_t sub_144c5a6f0(uint8_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1 & 4) != 0) {
        v1 = 0;
    } else {
        v2 = sub_144eacc20(a2);
        v1 = ((a1 & 2) == 0) ^ (uint8_t)v2;
    }
    return v1;
}
