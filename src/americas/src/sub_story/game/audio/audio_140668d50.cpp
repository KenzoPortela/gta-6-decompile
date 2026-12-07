#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1406695c0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d19820.h"
#include "americas/src/sub_story/game/control/control_1413937f0.h"
#include "americas/src/sub_story/game/control/control_141393830.h"
#include "americas/src/sub_story/game/peds/peds_141438670.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145359a10.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t class_14665f830::vf28()
{
    uint32_t v1, v4, v5, v6, v13, v15;
    uint64_t v2, v10, v11;
    struct s_140668d50_32 *v3;
    float v7;
    struct s_140668d50_33 *v8;
    struct s_140669080_0 *v9;
    bool v12;
    struct s_1406691e0_0 *v14;
    struct s_144f01450_0 *v16;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_1406692d0(this);
    v1 = this->f0x188_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) goto L_b5;
            }
        }
    }
    if ((uint8_t)sub_140669570(this) != 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 352))) == 0) {
            v6 = 1;
            sub_144ecf9b0();
            return v6;
        }
    }
L_b5:
    v7 = this->f0x308_f32;
    if (v7 > 0.0f) {
        if (this->f0xd8_f32 >= v7) {
            v6 = 1;
            sub_144ecf9b0();
            return v6;
        }
    }
    v8 = (struct s_140668d50_33 *)this->f0x10_64;
    v9 = (struct s_140669080_0 *)sub_144f200a0(v1);
    if (this->f0x1e0_8 == 0 && this->f0x1f8_8 == 0) {
        if (v9 != NULL && (this->f0xd0_32 & 0x1fc0000) != 0) {
            v10 = sub_140668f60(v8, 0);
            v11 = sub_140668f60(v9, 0);
            v12 = (uint8_t)v10 != 0;
            if (v12 || (uint8_t)v11 == 0) {
                if ((uint8_t)this->vf84() != 0) {
                    if (v12) {
                        if ((uint8_t)v11 == 0) {
                            sub_141393830(((struct s_1406692d0_0 *)(this)), 1);
                        }
                    } else if (((uint8_t)v11 | ((uint8_t)sub_144e72530(v8->f0x9c_32) ^ 1)) == 0) {
                        sub_141393830(((struct s_1406692d0_0 *)(this)), 1);
                    }
                }
            } else {
                sub_1413937f0(((struct s_1406692d0_0 *)(this)), 1);
            }
        }
    }
    v13 = v8->f0x9c_32;
    v14 = (struct s_1406691e0_0 *)sub_144fdf400(v13);
    if (v14 != NULL) {
        if ((uint8_t)sub_1406691e0(v14, this->f0xd8_32, 0) != 0) {
            v6 = 1;
            sub_144ecf9b0();
            return v6;
        }
    }
    v15 = this->f0x340_32;
    if (!((v15 >> 22) & 1)) {
        v6 = 0;
        sub_144ecf9b0();
        return v6;
    }
    v16 = (struct s_144f01450_0 *)sub_144f013e0(v13);
    if (v16 != NULL) {
        if (sub_144f01450(v16) != 0) {
            v6 = 0;
            sub_144ecf9b0();
            return v6;
        }
    }
    this->f0x340_32 = v15 & 0xffbfffff;
    v6 = 0;
    sub_144ecf9b0();
    return v6;
}

int8_t sub_140668f60(struct s_140669080_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(a1, a2, 0)))) - 3 < 2;
    return v1;
}

int32_t sub_140668f90(struct s_140668f90_0 *a1)
{
    struct s_140668f90_32 *v1;
    uint32_t v2, v5, v6;
    struct s_140668f90_33 *v3, *v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 2;
    }
    v1 = (struct s_140668f90_32 *)a1->f0x10_64;
    v2 = v1->f0x34c_32;
    if ((v2 & 0x20001000) != 0) {
        return 1;
    }
    if ((v2 >> 9) & 1) {
        if (a1->f0x118_16 == 0) {
            return 4;
        }
        v3 = ((struct s_140668f90_33 *)(*(ptr_u *)a1->f0x110_64));
        if (v3 == NULL) {
            return 4;
        }
        if (*(uint32_u *)(v3->f0x10_64 + 28) != 16) {
            return 4;
        }
    }
    if ((int8_t)v1->f0x351_8 <= -1) {
        return 2;
    }
    if ((v1->f0x356_8 & 1) != 0) {
        return 2;
    }
    if (a1->f0x118_16 != 0) {
        v4 = ((struct s_140668f90_33 *)(*(ptr_u *)a1->f0x110_64));
        if (__builtin_expect(!!(v4 != NULL && (*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) == 2), 0)) {
            return 3;
        }
    }
    v5 = v1->f0x348_32;
    if (__builtin_expect(!!((v5 >> 16) & 1), 0)) {
        return 3;
    }
    if (((v2 & 0x20) | (v5 & 0x10)) != 0) {
        return 4;
    }
    v6 = (uint32_t)(uint8_t)sub_142841710(a1) << 2;
    return v6;
}

void *sub_140669080(struct s_140669080_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t r9;
    uint32_t v1;
    struct s_140669080_32 *v2;
    struct s_140669080_33 *v3;
    struct s_144ef66b0_0 *v4;
    uint64_t v5;
    void *v6, *v8;
    struct s_140669080_34 *v7;
    struct s_140669080_36 *v9;
    struct s_140669080_35 *v10;
    uint8_t local_38;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140669080_32 *)sub_144f3a1d0(v1);
    v3 = (struct s_140669080_33 *)sub_1450e1520(v1);
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) != 0), 0)) {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            if (a2 != 1) {
                if (a2 != 2) {
                    return NULL;
                }
                return sub_1406695c0(a1);
            }
            v4 = (struct s_144ef66b0_0 *)a1->f0x20_64;
            local_38 = 0;
            v5 = (r9 & 0xffffffffffffff00) | 1;
        } else {
            v4 = (struct s_144ef66b0_0 *)a1->f0x20_64;
            local_38 = 1;
            v5 = 0;
        }
        v6 = (void *)sub_144ef65c0(v4, v1, 0, v5, local_38);
        return v6;
    }
    v7 = (struct s_140669080_34 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v7 != NULL && (v7->f0x10_8 & 0x20) != 0 && v7->f0x898_64 != 0), 1)) {
        v8 = (void *)sub_144f3f430(((struct s_1400016d0_33 *)(v2->f0x1420_64)), v2->f0x14c0_32);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 29))(v8)   == 0) {
                return ((void *)(VCALL(v8, 25)(v8)));
            }
        }
    }
    if (__builtin_expect(!!(a2 != 0), 1)) {
        if (__builtin_expect(!!(a2 != 1), 1)) {
            if (a2 != 2) {
                return NULL;
            }
            v9 = (struct s_140669080_36 *)sub_140d19820(a1, 1, 0, 0, a3);
            if (v9 == NULL) {
                return NULL;
            }
            return (void *)v9->f0x28_64;
        }
        v10 = (struct s_140669080_35 *)v3->f0x90_64;
    } else {
        v10 = (struct s_140669080_35 *)v3->f0x88_64;
    }
    if (v10 != NULL) {
        v9 = (struct s_140669080_36 *)v10->f0x20_64;
        if (v9 != NULL) {
            return (void *)v9->f0x28_64;
        }
    }
    return NULL;
}

uint64_t sub_1406691e0(struct s_1406691e0_0 *a1, uint128_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v1) != 0), 0)) {
        if ((uint8_t)sub_140905200(((struct s_140833560_38 *)(sub_144fab120(v1)))) != 0) {
            return 0;
        }
    }
    return sub_140669250(a1, a2, a3);
}

uint64_t sub_140669250(void *a1, uint128_t a2, uint8_t a3)
{
    struct s_140669250_32 *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (struct s_140669250_32 *)sub_145359a10(((char *)(a1)) + 816);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!(v1->f0x180_8 != 0 || v1->f0x40_32 == 163 || a3 != 0), 0)) {
        if (v1->f0x168_8 != 0) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = v1->f0x11c_32;
        v2 = (uint32_t)(v_fcmp_ugt32x4(v3, 0) & v_fcmp_olt32x4(v3, a2));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_1406692d0(struct class_14665f830 *a1)
{
    void *v1, *v14;
    uint64_t v2, v6, v7, v10, v12, v17, v18, v19, v20;
    struct s_1406692d0_32 *v3;
    uint32_t v4, v5, v8;
    int32_t v9, v11, v16;
    struct s_1406692d0_33 *v13;
    struct s_1406692d0_34 *v15;
    uint8_t local_158[304];

    v1 = ((char *)((void *)a1)) + 352;
    v2 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(v1)))));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return v2;
    }
    v3 = (struct s_1406692d0_32 *)a1->f0x10_64;
    v4 = a1->f0x480_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = v4 & 0x3fffff;
        if (v5 < 128) {
            v6 = (uint64_t)v5 * 24;
            if (*(uint32_u *)(g_149e3f848 + v6) == v4) {
                v7 = v6 + (uint64_t)g_149e3f840;
                sub_140004b40(((struct s_140004b40_0 *)(&g_149e40600)));
                *(uint128_u *)v7 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40600)));
            }
        }
        a1->f0x480_32 = 0;
    }
    v8 = a1->f0xd0_32 & 0x1fc0000;
    if (v8 != 0xc0000) {
        return v8;
    }
    v9 = a1->f0x68_32;
    if (v9 >= 1) {
        v10 = (int64_t)v9 + 1;
        v11 = 0;
        do {
            v12 = *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3) + 16);
            if (v12 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v11 << 3) + 40) = v12;
                v11 = v11 + 1;
            }
            v10 = v10 - 1;
        } while (v10 > 1);
        while (v11 != 0) {
            v13 = ((struct class_1463ca1c0 *)(*(ptr_u *)(local_158 + ((int64_t)v11 << 3) + 32)));
            if (__builtin_expect(!!((v13->f0xd0_32 & 0x7ff) == 398), 0)) {
                v14 = (void *)((void * (*)(FD_ANYARGS))sub_145311de0)(v13, 255);
                if ((uint8_t)sub_145311e60(v14) == 0) break;
                v15 = (struct s_1406692d0_34 *)sub_144edcb00(v14);
                if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v15)), ((struct s_1401013c0_1 *)(v1)), 1.1920929e-7f) != 0) break;
                a1->f0x16d_64 = v15->f0xd_64;
                *(uint128_t *)v1 = *(uint128_t *)v15;
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 376)), ((struct s_1400028d0_0 *)(((char *)((void *)v15)) + 24)));
                a1->f0x190_64 = v15->f0x30_64;
                break;
            }
            v16 = v13->f0x68_32;
            v11 = v11 - 1;
            if (v16 < 1) continue;
            v17 = (int64_t)v16 + 1;
            do {
                v18 = *(uint64_u *)(((char *)((void *)v13)) + (v17 << 3) + 16);
                if (v18 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v11 << 3) + 40) = v18;
                    v11 = v11 + 1;
                }
                v17 = v17 - 1;
            } while (v17 > 1);
        }
    }
    v19 = sub_140d15f50(a1, v3);
    v20 = sub_140d14080(v3->f0x9c_32);
    return sub_140d16280(a1, (uint8_t)v20, (uint32_t)v19);
}

uint64_t class_14665f830::vf84()
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_1406694f0(this->f0x240_32);
    if (__builtin_expect(!!((uint32_t)v1 == 2), 0)) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else if (this->f0x68_32 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        if (v3 != NULL) {
            return VCALL(v3, 84)(v3);
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_1406694f0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 91) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1462e3db8 + ((uint64_t)a1 << 2));
    }
    return v1;
}

int32_t sub_140669510(struct s_140669510_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x68_32;
    if (v1 > 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            if (v2 >= a1->f0x68_32) goto continue_b6;
            v4 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 32);
            if (v4 != NULL) {
                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 84))(v4));
            }
        continue_b6:
            v2 = v2 + 1;
            if ((uint64_t)v1 == v2) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_140669570(struct class_14665f830 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_11[1];

    v1 = a1->f0xd0_32;
    v2 = sub_1408b2890(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((v1 & 0x1fc0000) == 0x40000), 0)) {
        v2 = sub_141438670(a1, local_11);
        if ((uint32_t)v2 == 4) {
            return 0;
        }
    }
    return 1;
}
