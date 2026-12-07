#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426b7080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/vfx/vfx_14185af00.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/animation/animation_1418e0280.h"
#include "americas/src/sub_story/game/animation/animation_1418e02c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/scene/scene_1426b1e30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/audio/audio_1457467f0.h"

int32_t sub_1426b7080(struct s_1426b1e30_0 *a1, struct s_1426b7be0_0 *a2, struct s_1426b78c0_1 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint8_t *)v2 = 0;
    v3 = sub_1426b78c0(a2, a3, v1);
    if ((uint8_t)v3 == 0) {
        if ((uint8_t)sub_1426b7be0(a2, ((struct s_1426b7be0_1 *)(a3))) == 0) {
            *(uint8_t *)v2 = 1;
        }
    } else if ((uint8_t)sub_1426b7bd0(a2, ((struct s_1426b7be0_1 *)(a3))) == 0) {
        sub_1426b1e30(a1, a4);
    }
    return v3;
}

int32_t sub_1426b7100(struct s_1426b7100_0 *a1, struct s_1457468f0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1457468f0(a1, a2);
    if ((uint8_t)v1 != 0) {
        a1->f0x18_32 = 2;
    }
    return v1;
}

struct class_146273dc0 *class_146273dc0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146273dc0_vtbl *)((void *)&g_146273dc0));
    this->f0x10_32 = 465;
    return this;
}

int8_t sub_1426b7150(struct class_146273dc0 *a1, uint32_t a2, struct s_140872380_0 *a3, void *a4)
{
    if (a2 == 465) {
        *(uint8_t *)a4 = 0;
        sub_140872380(a3, ((struct class_14625c0a0 *)(a1)), 0);
        sub_14123cd20(((struct class_1467149b0 *)(a1)), *(uint32_u *)&g_1477b6bc8);
    }
    return a2 == 465;
}

int8_t class_146273dc0::vf2(struct s_1400189b0_35 *a2)
{
    uint64_t v1, v2;

    if (a2->f0x10_32 == 465) {
        v1 = VCALL(a2, 57)(a2);
        v2 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
        if (__builtin_expect(!!(v1 == v2), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t class_146273dc0__vf3(void)
{
    return 335;
}

int32_t class_146273dc0::vf8()
{
    struct s_145234a80_0 *v1;

    v1 = (struct s_145234a80_0 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        v1 = (struct s_145234a80_0 *)sub_145234a80(v1, 0, 0);
        if (v1 != NULL) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int32_t class_146273dc0::vf55(void *a2)
{
    struct s_1426b7230_32 *v1;
    uint32_t v2, v4, v12;
    struct s_1426b7230_33 *v3;
    struct s_1426b7230_34 *v5;
    void *v6;
    struct s_1426b7230_35 *v7;
    struct s_1418e02c0_0 *v8;
    uint64_t v9, v10, v11, v13, v14;

    v1 = (struct s_1426b7230_32 *)sub_14185af00(((struct class_1467149b0 *)(this)));
    if (v1 == NULL) {
        v2 = 4;
    } else if (v1 == a2) {
        v2 = 66;
    } else {
        v3 = (struct s_1426b7230_33 *)sub_1408866d0(this);
        if (v3 == NULL) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        v4 = v3->f0x9c_32;
        v5 = (struct s_1426b7230_34 *)sub_1451e6790(v4);
        if (v5 == NULL) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        v6 = (void *)v5->f0x80_64;
        if (v6 == NULL) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        v7 = (struct s_1426b7230_35 *)sub_144dd7510(v1->f0x9c_32);
        if (__builtin_expect(!!(((v6 != v1) & (v6 != v7)) != 0), 0)) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        v8 = (struct s_1418e02c0_0 *)v5->f0x10_64;
        v9 = ((uint64_t)(sub_1418e02c0(v8, v1, 5000, 0.15f)));
        v10 = ((uint64_t)(sub_1418e02c0(v8, 0, 5000, 0.15f)));
        v11 = ((uint64_t)(sub_1418e02c0(v8, v7, 5000, 0.15f)));
        if ((uint8_t)v9 == 0 && (uint8_t)v10 == 0) {
            if ((uint8_t)v11 == 0) {
                return 41;
            }
        }
        if (v7 == NULL) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        if ((uint8_t)sub_144e3fa30(v4) == 0) {
            if (__builtin_expect(!!(v7->f0xfa_8 == 8), 0)) {
                return 38;
            }
            if ((uint8_t)sub_140512e20(*(uint32_u *)(v7->f0x20_64 + 92)) != 0) {
                return 39;
            }
            v12 = v7->f0x9c_32;
            v13 = ((uint64_t)(sub_144db6340(v12)));
            if (v13 == 0) {
                v14 = v12;
            } else {
                if ((uint8_t)sub_1401a2a90(((void *)(v13 + 1664)), 0xabe4d46) != 0) {
                    return 40;
                }
                v14 = v12;
            }
        } else {
            v14 = v7->f0x9c_32;
        }
        if (sub_144eb3750(v14) != (uint64_t)v1) {
            return 16;
        }
        v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v2;
}

uint64_t class_146273dc0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426b73f0_32 *v1;
    uint32_t v2, v6, v7, v8, v11, v14, v18, v19, v20, v25, v29, v30, v33, v34, v36, v37;
    uint64_t v3, v5, v15, v17, v22, v26, v28;
    struct s_1426b73f0_41 *v4;
    uint8_t v9, v31;
    struct s_1426b73f0_40 *v10;
    struct s_1426b73f0_33 *v12;
    struct s_1426b73f0_34 *v13;
    struct s_1426b73f0_43 *v16;
    struct s_1426b73f0_35 *v21;
    struct s_1426b73f0_36 *v23;
    struct s_1426b73f0_37 *v24;
    struct s_1426b73f0_42 *v27;
    struct s_1426b73f0_38 *v32;
    struct s_1426b73f0_39 *v35;
    void *v38, *v39;

    a3->f0x0_32 = 20;
    v1 = (struct s_1426b73f0_32 *)this->vt->vf61(this);
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v8 = 0x1ffff;
        } else {
            v9 = v1->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v8;
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    a2->f0x16c_8 = a2->f0x16c_8 | 0x11;
    v12 = (struct s_1426b73f0_33 *)sub_1408866d0(this);
    if (v12 != NULL) {
        if ((uint8_t)sub_144e3fa30(v12->f0x9c_32) != 0) {
            a2->f0x16c_32 = a2->f0x16c_32 | 0x108;
        }
        sub_140886cc0(a3, v12);
        v13 = (struct s_1426b73f0_34 *)sub_1414fc240(v12->f0x9c_32, 0);
        if (v13 != NULL) {
            if (v13->f0x30_8 == 2) {
                v14 = a2->f0x130_32;
                v15 = (uint64_t)v14 & 0x1ffff;
                if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
                    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                    if (v16 == NULL) {
                        v17 = 0;
                    } else {
                        v18 = v16->f0x30_32;
                        v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                        v17 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
                    }
                } else {
                    v17 = 0;
                }
                if (v17 == (uint64_t)v13) {
                    v20 = v14;
                    goto L_b20;
                }
                v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d0));
                v22 = (uint32_t)(((uint64_t)v13 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                v20 = v22 + ((*(uint32_u *)(v21->f0x28_64 + (v22 << 2)) << 5) & 0xffc00000) + 0x40000;
                a2->f0x130_32 = v20;
                goto L_b20;
            }
        }
    }
    v23 = (struct s_1426b73f0_36 *)sub_14185af00(((struct class_1467149b0 *)(this)));
    if (v23 == NULL) {
        v20 = a2->f0x130_32;
    } else {
        v24 = (struct s_1426b73f0_37 *)sub_144dd7510(v23->f0x9c_32);
        v25 = a2->f0x130_32;
        v26 = (uint64_t)v25 & 0x1ffff;
        if (v26 != 0x1ffff) {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v27 == NULL), 1)) {
                v28 = 0;
            } else {
                v29 = v27->f0x30_32;
                v30 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                v28 = (((v25 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v27->f0x8_32 * (uint32_t)v26 + v27->f0x0_64 : 0;
            }
        } else {
            v28 = 0;
        }
        if (v28 == (uint64_t)v24) {
            v20 = v25;
        } else {
            if (__builtin_expect(!!(v24 == NULL), 0)) {
                a2->f0x130_32 = 0x1ffff;
                return (uint64_t)v24;
            }
            v31 = v24->f0x30_8;
            v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3))));
            v33 = (uint32_t)(((uint64_t)v24 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
            v20 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
            a2->f0x130_32 = v20;
        }
    }
L_b20:
    v34 = v20 & 0x1ffff;
    if (__builtin_expect(!!(v34 == 0x1ffff), 1)) {
        return v34;
    }
    v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
    if (v35 == NULL) {
        return v34;
    }
    v36 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v34 << 2));
    if (((v36 >> 17) & 0x3ff) != v20 >> 22) {
        return v34;
    }
    v37 = v35->f0x30_32;
    if ((v36 & v37) != v37) {
        return v34;
    }
    v38 = (void *)v35->f0x0_64;
    if (v38 == NULL) {
        return v34;
    }
    v24 = (struct s_1426b73f0_37 *)(uint64_t)(v34 * v35->f0x8_32);
    v39 = ((char *)(v38)) + (uint64_t)v24;
    if (*(uint8_t *)(((char *)(v39)) + 48) != 2) {
        return (uint64_t)v24;
    }
    return sub_14185b0a0(a3, ((struct s_1400016d0_33 *)(v39)));
}

int32_t sub_1426b7780(struct class_1467149b0 *a1, struct s_1403d1f30_1 *a2)
{
    uint64_t v1;

    v1 = ((struct class_1467149b0 *)(a1))->vf86(a2);
    if ((uint32_t)v1 <= 7) {
        v1 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(a1))))) == (uint64_t)a2 ? (uint32_t)197 : 1;
    }
    return v1;
}

int8_t class_146273dc0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b6be8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b6bec;
    return 1;
}

uint128_t class_146273dc0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b6bcc, *(float_u *)&g_1477b6bd4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_146273dc0 *class_146273dc0::vf140()
{
    struct class_146273dc0 *v1;

    v1 = (struct class_146273dc0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146273dc0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

uint64_t class_146273dc0__vf147(void)
{
    return (uint64_t)&g_1477b6bb8;
}

int8_t class_146273dc0::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) != 0) {
        if ((uint8_t)sub_144fc30b0(v1) == 0 && this->f0x10_32 == a2->f0x10_32) {
            v2 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
            v3 = VCALL(a2, 57)(a2);
            return v2 == v3;
        }
    }
    return 0;
}

int8_t sub_1426b78c0(struct s_1426b7ce0_0 *a1, struct s_1426b78c0_1 *a2, void *a3)
{
    uint8_t v1;
    struct class_1462095a0 *v2;
    int32_t v3, v6, v8, v16, v19, v21;
    void *v4, *v7, *v11, *v15, *v17, *v20, *v24, *v28;
    int64_t v5, v18;
    uint64_t v9, v10, v13, v14, v22, v23, v26, v27;
    uint16_t v12, v25;
    struct s_1450cb0e0_0 *v29;
    uint8_t local_1a8[33];
    uint64_t local_a8;
    uint8_t local_68[56];

    if ((uint8_t)sub_1426b7ce0(a1, ((struct s_1426b7be0_1 *)(a2))) == 0) {
        return 0;
    }
    ((struct class_146270cd0 *)((struct class_146270cd0 *)local_1a8))->ctor();
    v1 = (uint8_t)sub_1426b7e20(((struct class_146270cd0 *)(local_1a8)), a1, ((struct class_14625cbb0 *)(a2)), a3);
    if (v1 != 0) {
        sub_140dbdf50(((struct s_140185da0_0 *)(local_68)));
        sub_140dbe1a0(((struct class_14625c0a0 *)(local_1a8)), ((struct s_140dbe1a0_1 *)(local_68)));
        v2 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        if (*(uint8_t *)a3 == 1 && (a2->f0x20_8 & 8) == 0) {
            v3 = v2->f0x28c_32;
            if (v3 >= 1) {
                v4 = ((char *)((void *)v2)) + 8;
                v5 = 0;
                v6 = v3;
                do {
                    v7 = *(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v5 << 1) + 588) << 4) + 8);
                    if (v7 == NULL) goto continue_b9;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7, a2)   != 0) {
                        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
                        v8 = v2->f0x28c_32;
                        if (v8 >= 1) {
                            v9 = 0;
                            for (;;) {
                                v10 = (uint64_t)v2 + (v9 << 1) + 588;
                                v11 = *(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)v10 << 4) + 8);
                                if (v11 == v7) break;
                                v9 = v9 + 1;
                                if ((uint64_t)v8 == v9) goto L_b20;
                            }
                            VCALL(v11, 0)(v11, 1);
                            v12 = *(uint16_u *)v10;
                            v13 = (int64_t)(int32_t)v2->f0x28c_32 - 1;
                            if ((int32_t)v13 > (int32_t)v9) {
                                v14 = (uint32_t)v9;
                                do {
                                    v15 = ((char *)((void *)v2)) + (v14 << 1);
                                    v14 = v14 + 1;
                                    *(uint16_u *)(((char *)(v15)) + 588) = *(uint16_u *)(((char *)(v15)) + 590);
                                } while (v13 != v14);
                            }
                            v2->f0x28c_32 = v13;
                            *(uint16_u *)(((char *)((void *)v2)) + ((uint64_t)v12 << 1) + 522) = v2->f0x208_16;
                            v2->f0x208_16 = v12;
                        }
                    L_b20:
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
                        goto L_b21;
                    }
                    v6 = v2->f0x28c_32;
                continue_b9:
                    v5 = v5 + 1;
                } while (v5 < v6);
            }
        }
    L_b21:
        if ((*(uint8_t *)&local_1a8[32] & 8) == 0) {
            v16 = v2->f0x28c_32;
            if (v16 >= 1) {
                v17 = ((char *)((void *)v2)) + 8;
                v18 = 0;
                v19 = v16;
                do {
                    v20 = *(ptr_u *)(((char *)(v17)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v18 << 1) + 588) << 4) + 8);
                    if (v20 == NULL) goto continue_b27;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 2))(v20, local_1a8)   != 0) {
                        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
                        v21 = v2->f0x28c_32;
                        if (v21 >= 1) {
                            v22 = 0;
                            for (;;) {
                                v23 = (uint64_t)v2 + (v22 << 1) + 588;
                                v24 = *(ptr_u *)(((char *)(v17)) + ((uint32_t)*(uint16_u *)v23 << 4) + 8);
                                if (v24 == v20) break;
                                v22 = v22 + 1;
                                if ((uint64_t)v21 == v22) goto L_b38;
                            }
                            VCALL(v24, 0)(v24, 1);
                            v25 = *(uint16_u *)v23;
                            v26 = (int64_t)(int32_t)v2->f0x28c_32 - 1;
                            if ((int32_t)v26 > (int32_t)v22) {
                                v27 = (uint32_t)v22;
                                do {
                                    v28 = ((char *)((void *)v2)) + (v27 << 1);
                                    v27 = v27 + 1;
                                    *(uint16_u *)(((char *)(v28)) + 588) = *(uint16_u *)(((char *)(v28)) + 590);
                                } while (v26 != v27);
                            }
                            v2->f0x28c_32 = v26;
                            *(uint16_u *)(((char *)((void *)v2)) + ((uint64_t)v25 << 1) + 522) = v2->f0x208_16;
                            v2->f0x208_16 = v25;
                        }
                    L_b38:
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
                        goto L_b39;
                    }
                    v19 = v2->f0x28c_32;
                continue_b27:
                    v18 = v18 + 1;
                } while (v18 < v19);
            }
        }
    L_b39:
        v2->vt->vf1(v2, local_1a8, 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    }
    *(ptr_u *)local_1a8 = (void *)&g_1467149b0;
    v29 = (struct s_1450cb0e0_0 *)local_a8;
    if (v29 != NULL) {
        sub_1450cb0e0(v29, &local_a8);
    }
    local_a8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_1a8))->dtor();
    if (v1 != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_1426b7bd0(struct s_1426b7be0_0 *a1, struct s_1426b7be0_1 *a2)
{
    return sub_1426b7be0(a1, a2);
}

int32_t sub_1426b7be0(struct s_1426b7be0_0 *a1, struct s_1426b7be0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v3, v4;
    uint32_t v2, v6, v7, v8, v9;
    struct s_1426b7be0_32 *v5;
    uint128_t local_38;

    v1 = VCALL(a2, 57)(a2);
    v2 = a1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    if (v1 == v4) {
        if ((uint8_t)sub_1426b7ce0(a1, a2) != 0) {
            v8 = (rbx & 0xffffffffffffff00) | 1;
            if ((int32_t)(a2->f0x90_32 - a1->f0x1c_32 + 0x2710) < 2000) {
                return v8;
            }
            v9 = *(uint32_u *)&g_14abbef40 + 0x2710;
            VCALL(a2, 73)(a2, &local_38);
            *(uint128_t *)a1 = local_38;
            a1->f0x1c_32 = v9;
            a1->f0x18_32 = a1->f0x18_32 + 1;
            return v8;
        }
    }
    return 0;
}

int8_t sub_1426b7ce0(struct s_1426b7ce0_0 *a1, struct s_1426b7ce0_1 *a2)
{
    struct s_1426b7ce0_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3, v7, v8;
    struct s_1426b7ce0_33 *v6;

    if (a1->f0x14_32 != 505) {
        return 0;
    }
    v1 = (struct s_1426b7ce0_32 *)VCALL(a2, 58)(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
            return 0;
        }
    }
    if (VCALL(a2, 62)(a2)   == 0) {
        return 0;
    }
    v2 = VCALL(a2, 57)(a2);
    v3 = a1->f0x10_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    if (v2 == v5 && (a2->f0x10_32 != 221 || a2->f0x14b_8 == 0)) {
        return a1->f0x18_32 != -1;
    }
    return 0;
}

struct class_146270cd0 *class_146270cd0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146270cd0_vtbl *)((void *)&g_146270cd0));
    this->f0x130_32 = 0x41200000;
    this->f0x10_32 = 505;
    this->f0x6e_16 = 0;
    return this;
}

int8_t sub_1426b7e20(struct class_146270cd0 *a1, struct s_1426b7e20_1 *a2, struct s_140872380_0 *a3, void *a4)
{
    int32_t v1, v2, v3;

    v1 = a2->f0x14_32;
    if (v1 != 505) {
        return v1 == 505;
    }
    *(uint8_t *)a4 = 0;
    sub_140872380(a3, ((struct class_14625c0a0 *)(a1)), 0);
    v2 = a2->f0x18_32;
    if (v2 + 1 < 4) {
        if (__builtin_expect(!!(v2 != 2), 1)) {
            sub_14123cd20(((struct class_1467149b0 *)(a1)), *(uint32_u *)&g_1477b68e8);
            return v1 == 505;
        }
        v3 = 0x41700000;
    } else {
        v3 = 0x41a00000;
    }
    a1->f0x130_32 = v3;
    sub_14123cd20(((struct class_1467149b0 *)(a1)), *(uint32_u *)&g_1477b68e8);
    return v1 == 505;
}

int8_t class_146270cd0::vf2(struct s_140003340_34 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a2->f0x10_32 != this->f0x10_32) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
        v3 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(a2)))));
        v1 = v2 == v3;
    }
    return v1;
}

int32_t sub_1426b7ee0(void)
{
    return 219;
}

int32_t class_146270cd0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426b7ef0_32 *v1;
    struct s_1426b7ef0_33 *v2;
    struct s_141111d60_0 *v3;
    uint64_t v4;

    if (a2 != NULL) {
        v1 = (struct s_1426b7ef0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v1 == NULL) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v2 = (struct s_1426b7ef0_33 *)sub_1408866d0(this);
        if (__builtin_expect(!!((((void *)v2 == a2) | (v2 == NULL)) != 0), 0)) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        v3 = (struct s_141111d60_0 *)sub_144fe0500(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_141111d60(v3, 1) != 0) {
                v4 = sub_144f3aef0(a2->f0x9c_32);
                if (v4 != 0) {
                    sub_145478af0(((void *)(v4 + 16)), 264, *(uint32_u *)&g_14abbef40);
                }
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

int8_t class_146270cd0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b6908;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b690c;
    return 1;
}

uint128_t class_146270cd0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b68ec, *(float_u *)&g_1477b68f4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}
