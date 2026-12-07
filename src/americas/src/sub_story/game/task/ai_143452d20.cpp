#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143452d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/control/control_1409cfde0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/audio/audio_141077b70.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_141c97f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1426e8750.h"
#include "americas/src/sub_story/game/camera/camera_142bcaa00.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_14302d190.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_143453ad0.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_146403ae0::vf27(int32_t a2, uint32_t a3)
{
    struct s_143452f30_0 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        if (a2 != 2) {
            v1 = (struct s_143452f30_0 *)this->f0x10_64;
            if (a2 == 1) {
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 == 1) {
                    sub_143453a20(this, v1);
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_1434539a0(this);
                }
            } else {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 != 1) {
                    if (a3 != 0) {
                        return 0;
                    }
                    return sub_143453630(this, v1);
                }
                sub_143453840(this, v1);
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_146403ae0::vf28()
{
    uint32_t v1, v4, v5, v6;
    struct s_144efd290_0 *v2;
    struct s_143452db0_32 *v3;

    v1 = this->f0x180_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144efd290_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if (sub_144efd290(v2) != 0) {
        v6 = 1;
    } else if ((uint8_t)sub_143453260(((struct s_1400016d0_33 *)(this->f0x10_64)), __noarg) != 0) {
        v6 = 1;
    } else {
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        v6 = 0;
    }
    return v6;
}

int32_t class_146403ae0::vf29()
{
    struct s_143452e40_33 *v1;

    v1 = (struct s_143452e40_33 *)sub_1451cada0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x48_8 = v1->f0x48_8 | 0x30;
    }
    return 0;
}

void class_146403ae0::vf31()
{
    struct s_143452e70_32 *v1;
    uint64_t v2;
    struct s_143452e70_33 *v3;
    struct s_1431b0830_0 *v4;
    struct s_143452e70_34 *v5;

    v1 = (struct s_143452e70_32 *)this->f0x10_64;
    v2 = this->f0x150_64;
    if (v2 != 0) {
        v3 = (struct s_143452e70_33 *)sub_144f12500(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1431b0830_0 *)sub_144f124c0(((void *)(v3->f0x30_64)), 0);
            sub_1431b0830(v4, ((void *)(v2)), *(uint32_u *)&g_14876106c);
        }
    }
    if (this->f0x18f_8 == 0) {
        this->f0x18f_8 = 1;
        sub_143452f30(v1, ((struct s_1400016d0_33 *)(this->f0x178_64)), this->f0x184_32, this->f0x188_16, this->f0x18a_8);
    }
    if (this->f0x190_8 == 1) {
        this->f0x190_8 = 0;
        v5 = (struct s_143452e70_34 *)sub_144ef6280(v1->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x11_8 = v5->f0x11_8 & 0xef;
        }
    }
    sub_1434531a0(this->f0x180_32); return;
}

uint64_t sub_143452f30(struct s_143452f30_0 *a1, struct s_143452f30_1 *a2, uint32_t a3, uint16_t a4, uint8_t a5)
{
    uint64_t v1, v10, v12;
    uint8_t v2;
    uint32_t v3, v6;
    float v4;
    struct s_143452f30_32 *v5;
    uint128_t v7, v11;
    void *v8, *v9;
    uint32_t local_174;
    uint8_t local_170[24];
    uint64_t local_158;
    uint8_t local_150[273];

    v1 = sub_144da28f0(a1->f0x9c_32);
    if (a3 == 0) {
        return v1;
    }
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a5;
    local_158 = (uint64_t)&g_146712648;
    *(uint32_u *)&local_150[32] = 0;
    *(uint128_u *)&local_150[40] = 0;
    *(uint32_u *)&local_150[56] = 0;
    *(uint128_u *)&local_150[64] = 0;
    *(uint32_u *)&local_150[80] = 0;
    *(uint128_u *)&local_150[88] = 0;
    *(uint32_u *)&local_150[104] = 0;
    *(uint128_u *)&local_150[112] = 0;
    *(uint32_u *)&local_150[128] = 0;
    *(uint128_u *)&local_150[136] = 0;
    *(uint32_u *)&local_150[152] = 0;
    *(uint128_u *)&local_150[160] = 0;
    *(uint32_u *)&local_150[176] = 0;
    *(uint32_u *)&local_150[200] = 0;
    *(uint128_u *)&local_150[184] = 0;
    *(uint32_u *)&local_150[224] = 0;
    *(uint128_u *)&local_150[208] = 0;
    *(uint32_u *)local_150 = 0;
    *(uint128_u *)&local_150[232] = 0;
    *(uint32_u *)&local_150[256] = 0;
    *(uint64_u *)&local_150[264] = 0;
    *(uint8_t *)&local_150[272] = 0;
    *(uint32_u *)&local_150[248] = 1;
    *(uint32_u *)&local_150[8] = a3;
    *(uint64_u *)&local_150[16] = 0;
    *(uint32_u *)&local_150[24] = 5;
    *(uint32_u *)&local_150[28] = a4;
    *(uint16_u *)&local_150[260] = 8;
    sub_141077bf0(local_150, a2, 1);
    if (((a2 == NULL) | v2) == 0) {
        v3 = a2->f0x9c_32;
        sub_1409cfde0(&local_174, v3);
        v4 = *(float_u *)(g_146170d80 + ((uint64_t)(local_174 == 0xc91d8b07) << 2));
        v5 = (struct s_143452f30_32 *)sub_144f01400(v3);
        if (v5 == NULL) {
            if (!(v4 > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f)))) goto L_b13;
        } else {
            v6 = v5->f0x144_32;
            v7 = sub_14503ff50(0.0, 1.0f);
            if (v6 == 0 && !(v4 > as_f32((uint32_t)v7))) {
                v8 = ((char *)((void *)v5)) + ((uint32_t)(v5->f0x144_32 != 0) << 4);
                *(uint32_u *)(((char *)(v8)) + 308) = 0;
                v9 = ((char *)(v8)) + 312;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint64_u *)v9 = 0;
                *(uint32_u *)(((char *)(v8)) + 304) = 0;
                goto L_b13;
            }
        }
        sub_142debc20(((struct s_14011cb40_33 *)(local_170)), a2);
        if (*(uint32_u *)local_170 != 0 && *(uint32_u *)&local_170[20] != 0) {
            v11 = *(uint128_u *)local_170;
            v12 = *(uint64_u *)&local_170[16];
            *(uint32_u *)&local_150[248] = 2;
            *(uint64_u *)&local_150[48] = v12;
            *(uint128_u *)&local_150[32] = v11;
            sub_142debc90(a2, a1, 1);
        }
    }
L_b13:
    sub_140644b10(((struct s_140005030_32 *)(local_170)), 2);
    sub_14302d190(a1, a2, ((struct s_1400016d0_33 *)(&local_158)), 0);
    v1 = sub_140644920(((struct s_140005030_32 *)(local_170)));
    return v1;
}

void sub_1434531a0(uint32_t a1)
{
    struct s_1434531a0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = v1->f0x0_64;
        if (v4 != 0) {
            v5 = v2 * v1->f0x8_32;
            *(ptr_u *)local_20 = &local_28;
            *(ptr_u *)&local_20[8] = (void *)sub_143453230;
            local_28 = v4 + v5;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

uint64_t sub_143453230(void *a1)
{
    struct s_143453230_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v1 = (struct s_143453230_32 *)sub_14504f500(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_143af3040(((struct s_1406bbfe0_0 *)(v1)));
        }
    }
    return (uint64_t)v1;
}

int32_t sub_143453260(struct s_143453260_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint32_t v1, v10, v14, v16, v17;
    struct s_143453260_32 *v2;
    struct s_143453260_33 *v3;
    struct s_143453260_34 *v4;
    uint16_t v5;
    int32_t v6, v7, v8;
    uint64_t v9;
    struct s_143453260_35 *v11;
    struct s_143453260_36 *v12;
    struct s_143453260_37 *v13;
    struct s_143453260_38 *v15;
    void *v18, *v19;
    struct s_143453260_39 *v20;
    struct s_143453260_40 *v21;
    struct s_143453260_41 *v22;
    v256_t v23;
    uint128_t v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36;
    float v30;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    if (a1 == NULL) {
        rbp = 0;
        return rbp;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143453260_32 *)sub_144da10f0(v1);
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) != 0) {
            return rbp;
        }
        a2 = __clobbered_rdx;
    }
    v3 = (struct s_143453260_33 *)sub_144d9f7c0(v1);
    if (v3 != NULL) {
        v4 = (struct s_143453260_34 *)v3->f0x1e68_64;
        if (v4 != NULL) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v4->f0x10_8 != 0) {
                return rbp;
            }
        }
    }
    v5 = v2->f0x3c0_64;
    if ((v5 >> 11) & 1) {
        v6 = v2->f0x3b8_32;
        if (v6 >= 1) {
            a2 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (a2 << 2) + 850) << 16 == 0x8b0000) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
                a2 = a2 + 1;
            } while ((uint64_t)v6 != a2);
        }
    }
    if (((uint8_t)v5 & 2) != 0) {
        v7 = v2->f0x3b8_32;
        if (v7 >= 1) {
            a2 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (a2 << 2) + 850) << 16 == 0x10000) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
                a2 = a2 + 1;
            } while ((uint64_t)v7 != a2);
        }
    }
    if ((v5 >> 13) & 1) {
        v8 = v2->f0x3b8_32;
        if (v8 >= 1) {
            v9 = 0;
            do {
                v10 = (uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v9 << 2) + 850) << 16;
                if (v10 == 0xd0000) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
                v9 = v9 + 1;
            } while ((uint64_t)v8 != v9);
            a2 = v10;
        }
    }
    v11 = (struct s_143453260_35 *)sub_144eda820(v1);
    if (v11 != NULL) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((v11->f0x13_8 & 0x10) != 0) {
            return rbp;
        }
    }
    if (sub_144e58980(v1) == 0) {
        rbp = 0;
        return rbp;
    }
    if ((uint8_t)sub_144edd090(a1, (a2 & 0xffffffffffffff00) | 1, 1) == 0) {
        rbp = 0;
        return rbp;
    }
    v12 = (struct s_143453260_36 *)sub_1450e1520(a1->f0x9c_32);
    if (v12 == NULL) {
        rbp = 0;
        return rbp;
    }
    v13 = (struct s_143453260_37 *)v12->f0x88_64;
    if (v13 == NULL) {
        rbp = 0;
        return rbp;
    }
    v14 = v13->f0x18_32;
    if (v14 == 0x1ffff) {
        rbp = 0;
        return rbp;
    }
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v16 = v14 & 0x1ffff;
    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
    if ((~v17 & v15->f0x30_32) != 0) {
        rbp = 0;
        return rbp;
    }
    if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
        rbp = 0;
        return rbp;
    }
    v18 = (void *)v15->f0x0_64;
    if (v18 == NULL) {
        rbp = 0;
        return rbp;
    }
    v19 = ((char *)(v18)) + v16 * v15->f0x8_32;
    v20 = (struct s_143453260_39 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v19)) + 156));
    if (v20 == NULL) {
        rbp = 0;
        return rbp;
    }
    v21 = (struct s_143453260_40 *)v20->f0x28_64;
    if (v21 == NULL) {
        rbp = 0;
        return rbp;
    }
    v22 = (struct s_143453260_41 *)v21->f0x28_64;
    if (v22 == NULL) {
        rbp = 0;
        return rbp;
    }
    local_b8 = 0;
    local_c8 = 0;
    v23 = *(v256_u *)(((char *)(v19)) + 64);
    *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)(v19)) + 80);
    *(v256_u *)local_a8 = v23;
    v24 = *(uint128_t *)(((char *)(v19)) + 112);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    if ((uint8_t)sub_14103bc40(v20, a1, ((uint64_t)(local_a8)), &local_b8, ((uint64_t)(&local_c8)), 0, 0, 0, 0, 1, 0) != 0) {
        v26 = sub_140440d80(a1);
        v27 = cosf(v26);
        v28 = v_shuffle32x4(as_u128(sinf(v26)) ^ u128(0x8000000080000000, 0x8000000080000000), v27, 0, 4, -1, -1);
        v29 = v_fsub32x4(local_c8, local_b8);
        v30 = *(float_u *)(g_146170d88 + ((uint64_t)((~*(uint32_u *)(v22->f0x10_64 + 840) & 0x410) == 0) << 2));
        v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x658_64)), 370) != 0) {
            v30 = v30 * 1.1f;
        }
        v35 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v29), v28), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if (v30 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    }
    rbp = 0;
    return rbp;
}

int32_t sub_143453630(struct class_146403ae0 *a1, struct s_143453630_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v8, v9, v10, v11, v17;
    struct s_143453630_32 *v4;
    struct s_143453630_33 *v7;
    void *v12, *v14;
    uint8_t v13;
    uint64_t v15;
    uint16_t v16;
    struct s_143453630_34 *v18;
    uint8_t local_68[32];
    uint8_t local_48[24];

    a1->f0x18b_8 = (uint8_t)sub_143441930(a2);
    sub_1434418a0(local_68, a2);
    v1 = *(uint32_u *)local_68;
    a1->f0x160_32 = v1;
    if ((uint8_t)sub_145268800(a2) == 0) {
        v2 = v1;
    } else {
        v3 = a2->f0x9c_32;
        v4 = (struct s_143453630_32 *)sub_144ef6280(v3);
        if (v4 == NULL) {
            v2 = v1;
        } else if ((uint8_t)sub_14089e8d0(v3) != 0) {
            v2 = v1;
        } else {
            a1->f0x190_8 = 1;
            v4->f0x11_8 = v4->f0x11_8 | 0x10;
            v2 = a1->f0x160_32;
        }
    }
    if (v2 == 0) {
        v5 = 1;
    } else {
        *(uint32_u *)local_68 = *(uint32_u *)&g_148761050;
        sub_1408e2260(((char *)((void *)a1)) + 256, local_68);
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 360)), a1->f0x160_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
        v6 = a1->f0x180_32;
        if (v6 == 0x1ffff) {
            return 0;
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            return 0;
        }
        v10 = v6 & 0xfffe0000;
        v11 = v9 & 0x7fe0000;
        if (v11 != v10) {
            return 0;
        }
        v12 = (void *)v7->f0x0_64;
        if (v12 == NULL) {
            return 0;
        }
        v13 = a1->f0x18b_8;
        v14 = ((char *)(v12)) + v8 * v7->f0x8_32;
        v15 = VCALL(a2, 81)(a2, v7, v10, v11);
        v16 = 0xffff;
        if ((uint8_t)v15 != 0) {
            v17 = v13 != 0 ? (uint32_t)0xb35aba83 : 0xa49bbd43;
            sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_68)), v17);
            if (*(uint8_t *)local_68 != 0) {
                v16 = *(uint16_u *)&local_68[4];
            }
        }
        *(ptr_u *)local_48 = a2;
        *(uint16_u *)&local_48[8] = v16;
        *(ptr_u *)local_68 = local_48;
        *(ptr_u *)&local_68[8] = (void *)sub_143453ad0;
        *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_48[16] = v14;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
        v18 = (struct s_143453630_34 *)sub_14536abf0(*(uint32_u *)(((char *)(v14)) + 156));
        a1->f0x184_32 = v18->f0x228_32;
        a1->f0x188_16 = v18->f0x22c_16;
        a1->f0x18a_8 = (uint8_t)(v18->f0x20_64 >> 33) & 1;
        v5 = 0;
    }
    return v5;
}

void sub_143453840(struct class_146403ae0 *a1, struct s_143453840_1 *a2)
{
    void *v1;
    struct s_143453840_32 *v2;
    uint32_t v3;
    struct s_141c97f30_0 *v4;
    uint32_t local_1c;

    if (a1->f0x150_64 == 0) {
        if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x168_64))) != 0) {
            v1 = ((char *)((void *)a1)) + 256;
            if ((uint8_t)sub_1402130b0(v1) != 0) {
                local_1c = *(uint32_u *)&g_148761050;
                sub_1402104d0(((struct class_146657060 *)(v1)), a2, &local_1c, 0);
                sub_140210b40(((struct class_14633aab0 *)(a1->f0x150_64)), ((char *)((void *)a1)) + 352, ((void *)(&g_1466d6148)));
                v2 = (struct s_143453840_32 *)sub_144f12500(a2->f0x9c_32);
                if (v2 != NULL) {
                    v3 = a1->f0x18b_8 != 0 ? (uint32_t)0x3c53f49a : 0x5348b69e;
                    v4 = (struct s_141c97f30_0 *)sub_144f124c0(((void *)(v2->f0x30_64)), 0);
                    sub_141c97f30(v4, ((struct s_14020d810_34 *)(a1->f0x150_64)), *(uint32_u *)&g_148761068, 16, 0x9746f072, v3, 0);
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                    return;
                }
            }
        }
    }
    if (!(a1->f0xd4_f32 > 0.5f)) {
        return;
    }
    a1->f0x18d_8 = 1;
    a1->f0x18f_8 = 1;
    sub_143452f30(a2, ((struct s_1400016d0_33 *)(a1->f0x178_64)), a1->f0x184_32, a1->f0x188_16, a1->f0x18a_8);
    sub_1434531a0(a1->f0x180_32);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_1434539a0(struct class_146403ae0 *a1)
{
    struct class_14633aab0 *v1;
    struct class_14633ab10 *v2, *v3;
    uint32_t v4;

    v1 = (struct class_14633aab0 *)a1->f0x150_64;
    if (v1 != NULL) {
        v2 = (struct class_14633ab10 *)a1->f0x140_64;
        if (v2 == NULL) {
            v3 = (struct class_14633ab10 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)(v3))->ctor(((void *)(&g_146403ad8)));
            a1->f0x140_64 = (uint64_t)v3;
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            sub_1452bc090(v1, ((struct class_14633ab10 *)(a1->f0x140_64))); return;
        }
        v2->f0x20_32 = 0x8f78e1d7;
        v2->f0x24_16 = 0;
    }
    return;
}

void sub_143453a20(struct class_146403ae0 *a1, struct s_143452f30_0 *a2)
{
    struct class_14633ab10 *v1;

    v1 = (struct class_14633ab10 *)a1->f0x140_64;
    if (v1 == NULL) {
        if (a1->f0x150_64 == 0) {
            return;
        }
    } else if (v1->f0x24_8 == 0) {
        return;
    }
    if (a1->f0x18f_8 == 0) {
        if (a1->f0x18d_8 == 0) {
            if (a1->f0x18c_8 == 1) {
                a1->f0x18d_8 = 1;
                a1->f0x18f_8 = 1;
                sub_143452f30(a2, ((struct s_1400016d0_33 *)(a1->f0x178_64)), a1->f0x184_32, a1->f0x188_16, a1->f0x18a_8);
                sub_1434531a0(a1->f0x180_32);
            }
        }
    }
    if (a1->f0x18e_8 != 1) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}
