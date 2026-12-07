#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_14097b5d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1409e4260.h"
#include "americas/src/sub_story/game/scene/scene_140a858e0.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144f66610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/scene/scene_145116f90.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1452557a0.h"
#include "americas/src/sub_story/game/scene/scene_1453511f0.h"
#include "americas/src/sub_story/game/scene/scene_145383290.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/scene/scene_1454832e0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

void sub_140a83f00(struct s_14003b530_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v10;
    void *v2, *v9, *v11;
    uint128_t v3, v4, v6, v7, v12, v13;
    struct s_140a83f00_32 *v5;
    uint16_t v8;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = sub_14003b530(a1, a2);
    v2 = ((char *)((void *)a1)) + 176;
    sub_1452557a0(((struct s_1403030f0_0 *)(v2)), local_68, a2, a4);
    v3 = *(uint128_t *)local_68;
    v4 = *(uint128_t *)&local_68[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v4)) & 7) == 0) {
        sub_140a84010(a1, a2, ((struct s_140a83f00_32 *)(*(uint64_u *)v1))); return;
    }
    v5 = ((struct s_140a83f00_32 *)(*(ptr_u *)v1));
    if (v5->f0x10_8 != 6) {
        v6 = *(uint128_t *)(((char *)((void *)v5)) + 48);
        v7 = *(uint128_t *)(((char *)((void *)v5)) + 32);
        v3 = v_fmin_x86_32x4(v7, v_fmin_x86_32x4(v6, v3));
        v4 = v_fmax_x86_32x4(v7, v_fmax_x86_32x4(v6, v4));
    } else {
        v8 = v5->f0x9a_16;
        if (v8 != 0) {
            v9 = (void *)v5->f0x70_64;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(((char *)(v9)) + (v10 << 3));
                if (v11 != NULL) {
                    v12 = *(uint128_t *)(((char *)(v11)) + 48);
                    v13 = *(uint128_t *)(((char *)(v11)) + 32);
                    v3 = v_fmin_x86_32x4(v13, v_fmin_x86_32x4(v12, v3));
                    v4 = v_fmax_x86_32x4(v13, v_fmax_x86_32x4(v12, v4));
                }
                v10 = v10 + 1;
            } while (v8 != v10);
        }
    }
    *(uint128_t *)local_68 = v3;
    *(uint128_t *)&local_68[16] = v4;
    *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_48[24] = 0xff7fffffff7fffff;
    sub_1454832e0(((struct s_1403030f0_0 *)(v2)), a2, local_68, local_48);
    sub_140a84010(a1, a2, ((struct s_140a83f00_32 *)(*(uint64_u *)v1))); return;
}

void sub_140a84010(void *a1, uint32_t a2, struct s_140a84010_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v7, v8, v10, v11, v19, v21, v22, v23, v25, v28, v37, v40;
    void *v5, *v6, *v15, *v20, *v26, *v32, *v35, *v38, *v39;
    struct s_140a84010_32 *v9, *v24;
    uint32_t v12, v13, v16, v18, v27, v29, v30, v33, v36;
    struct s_140a84010_33 *v14;
    uint8_t v17, v34;
    struct s_140a84010_34 *v31;
    uint8_t local_84[44];
    uint8_t local_58[17];

    *(uint32_u *)local_84 = a2;
    *(ptr_u *)&local_84[4] = a1;
    if (a3->f0x10_8 != 6) {
        return;
    }
    v1 = a3->f0x9a_16;
    v2 = a2;
    if (v1 == 0) {
        sub_140a84950(((struct s_140003fc0_0 *)(*(uint64_u *)&local_84[4] + 560)), ((struct s_1400155c0_1 *)(local_58)), local_84);
        if (*(uint8_t *)&local_58[16] == 0) {
            return;
        }
        v3 = 0;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = (void *)a3->f0x70_64;
        *(uint64_u *)&local_84[36] = v1;
        v7 = *(uint64_u *)v6;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = (struct s_140a84010_32 *)a3->f0x88_64;
            if (v9 == NULL) {
                v10 = 0;
                v11 = 0;
            } else {
                v10 = v9->f0x8_64 & 0xffffffffffffff7f;
                v11 = v9->f0x0_64;
            }
            v12 = a2 & 0x3fffff;
            *(uint8_t *)local_58 = 0;
            v13 = v12 != 0x3fffff ? v12 : 0xffffffff;
            v14 = ((struct s_140a84010_33 *)(*(ptr_u *)&local_84[4]));
            v15 = (void *)v14->f0x218_64;
            v16 = *(uint32_u *)(v14->f0x2a0_64 + ((uint64_t)(v13 >> 5) << 2));
            v17 = (uint8_t)sub_144f66610(((struct s_140449220_37 *)(v14)), a2);
            v8 = VCALL(v15, 1)(v15, v7, v2, local_58, v11, v10, v17, (v16 >> (v13 & 0x1f)) & 1);
        }
        v5 = (void *)sub_144d9c140(8, 8);
        v18 = *(uint32_u *)&local_84[36];
        *(uint64_u *)v5 = v8;
        if (v18 == 1) {
            v3 = 1;
            v4 = 1;
        } else {
            *(ptr_u *)&local_84[12] = a3;
            v19 = 1;
            v4 = 1;
            for (;;) {
                v20 = (void *)a3->f0x70_64;
                *(ptr_u *)&local_84[20] = v5;
                v21 = v19 << 3;
                v22 = *(uint64_u *)(((char *)(v20)) + v21);
                if (v22 == 0) {
                    v23 = 0;
                } else {
                    v24 = (struct s_140a84010_32 *)a3->f0x88_64;
                    if (v24 == NULL) {
                        *(uint64_u *)&local_84[28] = 0;
                        v25 = 0;
                    } else {
                        v26 = ((char *)((void *)v24)) + (v19 << 4);
                        v25 = *(uint64_u *)(((char *)(v26)) + 8);
                        *(uint64_u *)&local_84[28] = *(uint64_u *)v26;
                    }
                    v27 = *(uint32_u *)local_84;
                    v28 = v25 & 0xffffffffffffff7f;
                    *(uint8_t *)local_58 = 0;
                    v29 = v27 & 0x3fffff;
                    v30 = v29 == 0x3fffff ? 0xffffffff : v29;
                    v31 = ((struct s_140a84010_33 *)(*(ptr_u *)&local_84[4]));
                    v32 = (void *)v31->f0x218_64;
                    v33 = *(uint32_u *)(v31->f0x2a0_64 + ((uint64_t)(v30 >> 5) << 2));
                    v34 = (uint8_t)sub_144f66610(((struct s_140449220_37 *)(v31)), v27);
                    v23 = VCALL(v32, 1)(v32, v22, v27, local_58, *(uint64_u *)&local_84[28], v28, v34, (v33 >> (v30 & 0x1f)) & 1);
                }
                if (v19 != (uint32_t)v4) {
                    v5 = *(ptr_u *)&local_84[20];
                } else {
                    v4 = ((uint32_t)v4 < 2 ? 1 : (uint32_t)v4 >> 1) + (uint32_t)v4;
                    v5 = (void *)sub_144d9c140(8, v4 << 3);
                    v35 = *(ptr_u *)&local_84[20];
                    memcpy(v5, v35, v21);
                    sub_144d9c130(((uint64_t)(v35)));
                }
                a3 = ((struct s_140a83f00_32 *)(*(ptr_u *)&local_84[12]));
                v3 = *(uint64_u *)&local_84[36];
                *(uint64_u *)(((char *)(v5)) + v21) = v23;
                v19 = v19 + 1;
                if (v19 == v3) break;
            }
        }
        sub_140a84950(((struct s_140003fc0_0 *)(*(uint64_u *)&local_84[4] + 560)), ((struct s_1400155c0_1 *)(local_58)), local_84);
        if (*(uint8_t *)&local_58[16] != 1) {
            sub_144d9c130(((uint64_t)(v5)));
            return;
        }
        v2 = *(uint32_u *)local_84;
    }
    v36 = *(uint32_u *)&local_58[12];
    v37 = (uint64_t)(v36 >> 4) * 400 + *(uint64_u *)local_58 + (uint64_t)(v36 & 0xf) * 24;
    v38 = (void *)(v37 + 24);
    *(uint32_u *)(v37 + 16) = v2;
    *(uint128_u *)v38 = 0;
    if ((uint32_t)v3 == 0 || (uint32_t)v4 != 0) {
        *(uint32_u *)v38 = v4;
        *(uint32_u *)(v37 + 28) = v3;
    } else {
        sub_141e07720(((struct s_14082a380_0 *)(v38)), (uint32_t)v3);
        v39 = (void *)(v37 + 32);
        memcpy(((void *)(*(uint64_u *)v39)), v5, (uint32_t)(v3 << 3));
        v40 = *(uint64_u *)v39;
        *(uint32_u *)v38 = 0;
        *(uint32_u *)(v37 + 28) = v3;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    *(ptr_u *)(v37 + 32) = v5;
    return;
}

struct class_14651c380 *sub_140a84390(uint64_t a1, struct s_140a84390_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1;
    uint64_t v2, v3, v6, v9, v10, v12, v14, v15, v16, v17, v20;
    bool v4, v8, v18;
    uint32_t v5, v19;
    struct class_1466e1f70 *v7;
    uint128_t v11;
    struct s_140a84390_32 *v13;
    void *v21, *v23, *v25;
    struct class_14651c380 *v22;
    int32_t v24;
    uint8_t local_9c[4];
    uint8_t local_98[64];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a8;
    v2 = a6;
    v3 = a5;
    v4 = v3 == 0;
    if (!v4) {
        *(uint8_t *)a4 = v3 != 2;
    }
    v5 = (uint32_t)v3 & 4;
    v6 = (v5 << 17) | ((int32_t)v3 > -1 ? v2 : v2 | 0x2000001e00);
    v7 = (struct class_1466e1f70 *)sub_144f97130(64);
    ((struct class_1466e1f70 *)(v7))->ctor_2();
    v7->f0x28_64 = v3;
    v7->f0x30_64 = v6;
    v8 = v1 != 0;
    if (v8) {
        v9 = (uint64_t)"Archetype";
        v7->f0x18_64 = v9;
    } else if (a7 != 0) {
        v7->f0x18_64 = (uint64_t)"Instanced";
        v10 = ((uint64_t)(sub_140a848f0(a3)));
        if (v10 != 0) {
            v11 = *(uint128_t *)(v10 + 16);
            local_58 = *(uint128_t *)(v10 + 32);
            local_48 = v11;
            sub_145116f90(((struct s_140006c10_32 *)(&local_48)), &local_58, local_98);
            goto L_b7;
        }
    } else {
        v12 = (uint64_t)"Static";
        v7->f0x18_64 = v12;
    }
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint128_t *)&local_98[48] = 0;
L_b7:
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40a50));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((struct class_14651c380 *)(((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14));
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            ((struct class_14651c380 *)(v22))->ctor(6);
            sub_14542c750(((struct s_140007c20_0 *)(v7)), a2);
            sub_140a84620(v22, ((struct class_146622850 *)(v7)), local_98);
            if (!v4 && !v8) {
                sub_140a846c0(local_9c, ((struct s_14002cd70_0 *)(v22)));
                if ((v3 >> 27) & 1) {
                    sub_140a84ec0(v22);
                }
                v23 = ((char *)((void *)v22)) + 340;
                *(uint8_t *)v23 = *(uint8_t *)v23 | 2;
                v24 = a3 & 0x3fffff;
                *(uint64_u *)(((char *)((void *)v22)) + 72) = v24 != 4194303 ? v24 : -1;
            }
            v25 = ((char *)((void *)v22)) + 25;
            *(uint8_t *)v25 = *(uint8_t *)v25 | 4;
            if ((int32_t)v3 < 0 && v5 != 0 && a2->f0x10_8 == 5) {
                a2->f0x142_8 = 1;
            }
            return v22;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}

struct class_14651c380 *class_14651c380::ctor(uint8_t a2)
{
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->ctor();
    this->vt = ((struct class_14651c380_vtbl *)((void *)&g_14651c380));
    this->f0x155_8 = a2;
    return this;
}

void sub_140a84620(struct class_14651c380 *a1, struct s_1451f37e0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v6;
    uint64_t v4;
    uint8_t local_58[64];

    sub_1451f37e0(((struct s_14002cd70_0 *)(a1)), a2, 1);
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)local_58 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)(a3)) + 48);
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), v2));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    v5 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a3)) + 16), 4, 5, 6, 3);
    v6 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a3)) + 32), 4, 5, 6, 3);
    *(uint128_t *)&local_58[48] = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v4 << 64) | v4, 0, 1, 2, 4);
    *(uint128_t *)&local_58[16] = v5;
    *(uint128_t *)&local_58[32] = v6;
    sub_14506e3e0(((struct s_14002cd70_0 *)(a1)), local_58);
    return;
}

void sub_140a846c0(void *a1, struct s_140a858e0_2 *a2)
{
    uint64_t v1, v11;
    uint8_t v2, v6, v8, v9;
    struct s_140a846c0_34 *v3;
    uint16_t v4, v12;
    struct s_140a846c0_36 *v5;
    struct s_140a846c0_37 *v7;
    struct s_140a846c0_38 *v10;
    uint8_t local_50[9];
    uint8_t local_40[17];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v1 != 0) {
        *(uint64_u *)local_50 = 0;
        *(uint8_t *)&local_50[8] = 0;
        v2 = 1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = ((struct s_14097b700_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_50 = 0;
        v4 = v3->f0x13a4_16;
        *(uint8_t *)&local_50[8] = v4 == 0;
        if (v4 != 0) {
            v2 = 1;
        } else {
            *(ptr_u *)local_50 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v2 = 0;
        }
    }
    v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v6 = v5->f0x8_8;
    if (v6 == 0) {
        sub_1455db994();
        v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v8 = v7->f0x8_8;
    } else {
        v8 = v6;
    }
    if (*(uint16_u *)v1 != 0) {
        v9 = 0;
    } else {
        if (v8 == 0) {
            sub_1455db994();
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = v10->f0x8_8;
        }
        v9 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
    }
    if (v8 == 0) {
        sub_1455db994();
    }
    *(uint8_t *)&local_40[16] = v9;
    if (v9 != 0) {
        *(ptr_u *)local_40 = (void *)&g_14aad4568;
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v12 = *(uint16_u *)v11;
        *(uint64_u *)&local_40[8] = v11;
        *(uint16_u *)v11 = (uint32_t)v12 + 1;
        if (v12 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        }
        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140a858e0(a1, a2, 3);
        sub_1405e9f40(((struct s_1405e9f40_0 *)(local_40)));
    } else {
        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140a858e0(a1, a2, 3);
    }
    if (v2 == 0) {
        sub_14098cf70(local_50);
    }
    return;
}

void *sub_140a848f0(uint32_t a1)
{
    struct s_140a848f0_32 *v1;
    uint32_t v2;
    uint8_t local_10[4];
    uint32_t local_c;

    local_c = 0xffffffff;
    sub_140a84ba0(((struct s_140a84ba0_0 *)(&g_14aad3da0)), a1, &local_c, local_10);
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149e576c8));
    v2 = local_c & 0xffffff;
    return (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
}

void sub_140a84950(struct s_140a84950_0 *a1, struct s_140a84950_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v11, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v33, v34;
    bool v4;
    void *v9, *v12, *v15, *v31;
    uint8_t v10, v16;
    uint128_t v13;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = v1 - 1;
            v3 = *(uint32_u *)a3 & 0x3fffff;
            v4 = v3 == 0x3fffff;
            v5 = v4 ? 0xffffffff : v3;
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)a1->f0x8_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = (v8 >> 7) & v2;
            for (;;) {
                v12 = ((char *)(v9)) + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = v3 != 0x3fffff;
                    local_51 = v16;
                    local_48 = (uint64_t)v15;
                    v17 = (uint16_t)v14;
                    for (;;) {
                        v18 = ctz32(v17);
                        local_50 = v18;
                        v19 = *(uint32_u *)(((char *)(v15)) + (uint64_t)v18 * 24) & 0x3fffff;
                        if ((uint8_t)(v19 != 0x3fffff ? (uint32_t)((v3 == v19) & v16) : (uint32_t)v4) == 1) {
                            v20 = v1 << 4;
                            v21 = v18 | (v11 << 4);
                            if (v21 != v20) {
                                v22 = v21;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) {
                                        v23 = v22;
                                        goto L_b21;
                                    }
                                    v24 = v22 + 1;
                                    v22 = v24;
                                } while (v20 != v22);
                                v23 = v20;
                            } else {
                                v23 = v20;
                            }
                        L_b21:
                            a2->f0x8_32 = v20;
                            a2->f0xc_32 = v23;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v9;
                            return;
                        }
                        v25 = (v17 - 1) & v17;
                        if (v25 == 0) break;
                        v17 = v25;
                    }
                }
                v26 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v26 != 0) break;
                v11 = (v11 + 1) & v2;
            }
            v27 = a1->f0x4_32;
            if (v27 == v1 * 1392 / 100) {
                v28 = v27;
                goto continue_b17;
            }
            v29 = ctz32(v26);
            *(uint8_t *)(((char *)(v12)) + v29) = v10;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v30 = (v11 << 4) | v29;
            v31 = (void *)a1->f0x8_64;
            v32 = a1->f0x0_32 << 4;
            if (v30 == v32) {
                v33 = v30;
            } else {
                v33 = v30;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf)))) break;
                    v34 = v33 + 1;
                    if (v32 == v34) {
                        v33 = v32;
                        break;
                    }
                    v33 = v34;
                }
            }
            a2->f0x0_64 = (uint64_t)v31;
            a2->f0x8_32 = v32;
            a2->f0xc_32 = v33;
            a2->f0x10_8 = 1;
            break;
        }
        v28 = 0;
    continue_b17:
        sub_140a850d0(a1, v28 << 1);
    }
    return;
}

void sub_140a84ba0(struct s_140a84ba0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v12, v13, v15, v17, v18, v19, v20, v21, v22, v24, v26, v27, v28,
        v29, v30, v32, v33, v36, v38, v39, v40, v41, v42, v46, v47, v49, v50, v51, v52, v53, v54;
    bool v2, v25, v43;
    void *v8, *v14, *v16, *v23, *v34, *v37, *v45, *v48;
    uint128_t v10, v11, v31, v35;
    uint64_t v44;

    if ((uint8_t)sub_144f66610(((struct s_140449220_37 *)(a1)), a2) == 0) {
        return;
    }
    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff;
    v3 = v2 ? v1 : 0xffffffff;
    v4 = a1->f0x280_32 - 1;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)a1->f0x288_64;
    v9 = v7 >> 7;
    v10 = (uint8_t)v7 & 0x7f;
    v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = v9;
    for (;;) {
        v13 = v12 & v4;
        v14 = ((char *)(v8)) + (uint64_t)v13 * 208;
        v15 = movemask8x16(v_eq8x16(v11, *(uint128_u *)v14));
        if (v15 == 0) goto continue_140a84e94;
        v16 = ((char *)(v14)) + 16;
        v17 = (uint16_t)v15;
        do {
            v18 = ctz32(v17);
            v19 = *(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 12) & 0x3fffff;
            v20 = v1 == 0x3fffff;
            if ((uint8_t)(v19 != 0x3fffff ? (uint32_t)((v1 == v19) & v2) : v20) == 0) goto continue_140a84e89;
            v21 = *(uint32_u *)(((char *)(v8)) + (uint64_t)(((v13 << 4) | v18) >> 4) * 208 + (uint64_t)(v18 & 0xf) * 12 + 20);
            *(uint32_u *)a4 = v21;
            v22 = a1->f0x270_32;
            if (v22 == 0) {
                v23 = (void *)a1->f0x278_64;
            } else {
                v24 = v21 & 0x3fffff;
                v25 = v24 != 0x3fffff;
                v26 = v25 ? v24 : 0xffffffff;
                v27 = v22 - 1;
                v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                v30 = (v29 >> 16) ^ v29;
                v23 = (void *)a1->f0x278_64;
                v31 = (uint8_t)v30 & 0x7f;
                v32 = v30 >> 7;
                for (;;) {
                    v33 = v32 & v27;
                    v34 = ((char *)(v23)) + (uint64_t)v33 * 400;
                    v35 = *(uint128_t *)v34;
                    v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v36 != 0) {
                        v37 = ((char *)(v34)) + 16;
                        v38 = (uint16_t)v36;
                        do {
                            v39 = ctz32(v38);
                            v40 = *(uint32_u *)(((char *)(v37)) + (uint64_t)v39 * 24) & 0x3fffff;
                            if ((uint8_t)(v40 != 0x3fffff ? (uint32_t)((v24 == v40) & v25) : (uint32_t)(v24 == 0x3fffff)) != 0) {
                                v41 = v39 | (v33 << 4);
                                goto L_b11;
                            }
                            v42 = (v38 - 1) & v38;
                            v38 = v42;
                        } while (v38 != 0);
                    }
                    if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                    v32 = v33 + 1;
                }
            }
            v41 = 0xffffffff;
        L_b11:
            v43 = v41 == -1;
            v44 = v43 ? 0 : (v43 ? 0 : (uint64_t)(v41 >> 4) * 400 + (uint64_t)v23 + (uint64_t)(v41 & 0xf) * 24 + 16) + 8;
            v45 = *(ptr_u *)(v44 + 8);
            v46 = *(uint32_u *)v44 - 1;
            for (;;) {
                v47 = v9 & v46;
                v48 = ((char *)(v45)) + (uint64_t)v47 * 144;
                v49 = movemask8x16(v_eq8x16(v11, *(uint128_u *)v48));
                if (v49 == 0) goto continue_140a84ea7;
                v50 = (uint16_t)v49;
                do {
                    v51 = ctz32(v50);
                    v52 = *(uint32_u *)(((char *)(v48)) + ((uint64_t)v51 << 3) + 16) & 0x3fffff;
                    if ((uint8_t)(v52 != 0x3fffff ? (uint32_t)((v1 == v52) & v2) : v20) != 0) {
                        *(uint32_u *)a3 = *(uint32_u *)(((char *)(v45)) + (uint64_t)(((v47 << 4) | v51) >> 4) * 144 + ((uint64_t)(v51 & 0xf) << 3) + 20);
                        return;
                    }
                    v53 = (v50 - 1) & v50;
                    v50 = v53;
                } while (v50 != 0);
            continue_140a84ea7:
                v9 = v47 + 1;
            }
        continue_140a84e89:
            v54 = (v17 - 1) & v17;
            v17 = v54;
        } while (v17 != 0);
    continue_140a84e94:
        v12 = v13 + 1;
    }
}

void sub_140a84ec0(struct class_14651c380 *a1)
{
    uint16_t v1, v11, v17;
    bool v2, v15;
    uint128_t v3, v4, v5;
    uint32_t v6, v12, v14;
    struct s_140a84ec0_35 *v7;
    struct s_140a84ec0_36 *v8;
    struct s_140004b40_0 *v9;
    uint64_t v10, v13, v16, v18;
    uint8_t local_b8[9];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    *(uint64_u *)local_b8 = 0;
    *(uint8_t *)&local_b8[8] = v1 == 0;
    v2 = v1 != 0;
    if (!v2) {
        *(ptr_u *)local_b8 = (void *)&g_14aad4568;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
    }
    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x3f800000;
    *(uint128_t *)&local_88[48] = 0;
    sub_145383290(((struct s_14002cd70_0 *)(a1)), local_88, &local_98, &local_a8, 0);
    v3 = local_98;
    v4 = local_a8;
    v5 = v_shuffle32x4(v3, v4, 0, 1, 2, 4);
    if ((~v_shuffle32x4(v_fcmp_ole32x4(v5, u128(0xc5334000431a0000, 0x45be0800c5334000)), v_fcmp_ole32x4(u128(0xc5334000431a0000, 0x45be0800c5334000), v5), 0, 1, 2, 7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) >= 6081.0f) {
            if (as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)) >= 154.0f) {
                a1->f0x154_8 = a1->f0x154_8 | 0x40;
            }
        }
    }
    v6 = a1->f0x10_32;
    v7 = ((struct s_1409e4260_32 *)(*(ptr_u *)&g_149095b00));
    if ((uint16_t)v7->f0x14_32 >= v7->f0x10_16) {
        __trap("bp");
    }
    if (v6 != 0) {
        v8 = ((struct s_140a84ec0_36 *)(*(ptr_u *)&g_149095b00));
        v9 = (struct s_140004b40_0 *)v8->f0x20_64;
        sub_140004b40(v9);
        v10 = v8->f0x8_64 + ((uint64_t)(uint16_t)v6 << 1);
        v11 = *(uint16_u *)v10;
        if (v11 < (uint16_t)v8->f0x14_32) {
            if (*(uint32_u *)(v8->f0x18_64 + ((uint64_t)v11 << 2)) == v6) goto L_b15;
        }
        v12 = v8->f0x10_32;
        if ((uint16_t)v8->f0x14_32 < (uint16_t)v12) {
            *(uint16_u *)v10 = v8->f0x14_32;
            v13 = v8->f0x14_32;
            for (;;) {
                if ((uint32_t)v13 == v12) break;
                v14 = atomic_cas32((uint64_t)&v8->f0x14_32, (uint32_t)v13, (uint32_t)(v13 + 1));
                v15 = (uint32_t)v13 == v14;
                v16 = v15 ? v13 : (uint64_t)v14;
                if ((uint32_t)v13 == v14) {
                    *(uint32_u *)(v8->f0x18_64 + ((uint64_t)(uint32_t)v16 << 2)) = v6;
                    break;
                }
                v13 = v16;
            }
        L_b15:
            v17 = *(uint16_u *)v10;
            if (v17 != 0xffff) {
                v18 = v8->f0x30_64 + ((uint32_t)v17 << 5);
                *(uint128_t *)(v18 + 16) = v4;
                *(uint128_t *)v18 = v3;
            }
        }
        sub_144d9dab0(v9);
    }
    if (!v2) {
        sub_14098cf70(local_b8);
    }
    return;
}

void sub_140a850d0(struct s_140a850d0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v21, *v28, *v29, *v30, *v32, *v34, *v36;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v19, v23, v25, v26, v31, v33;
    uint64_t v4, v5, v6, v7, v10, v20, v27, v35;
    uint128_t v22, v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b12;
            v12 = (void *)a1->f0x8_64;
            v13 = ((char *)(v9)) + v10 * 24;
            v14 = *(uint32_u *)v13 & 0x3fffff;
            v15 = v14 == 0x3fffff ? 0xffffffff : v14;
            v16 = a1->f0x0_32 - 1;
            v17 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            v20 = (v19 >> 7) & v16;
            v21 = ((char *)(v12)) + v20 * 400;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            if (v23 == 0) {
                for (;;) {
                    v20 = ((uint32_t)v20 + 1) & v16;
                    v21 = ((char *)(v12)) + v20 * 400;
                    v24 = *(uint128_t *)v21;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v25 != 0) {
                        v26 = v25;
                        break;
                    }
                }
            } else {
                v26 = v23;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v21)) + v27) = (uint8_t)v19 & 0x7f;
            v28 = ((char *)(v21)) + v27 * 24;
            *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v13;
            v29 = ((char *)(v28)) + 24;
            *(uint128_u *)v29 = 0;
            v30 = ((char *)(v13)) + 12;
            v31 = *(uint32_u *)v30;
            v32 = ((char *)(v13)) + 8;
            v33 = *(uint32_u *)v32;
            if (((v33 != 0) | (v31 == 0)) != 1) {
                sub_141e07720(((struct s_14082a380_0 *)(v29)), v31);
                v34 = ((char *)(v28)) + 32;
                memcpy(((void *)(*(uint64_u *)v34)), ((void *)(*(uint64_u *)(((char *)(v13)) + 16))), (uint64_t)*(uint32_u *)v30 << 3);
                v35 = *(uint64_u *)v34;
                *(uint64_u *)v29 = *(uint64_u *)v32;
                *(uint64_u *)v32 = 0;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
            } else {
                *(uint32_u *)v29 = v33;
                *(uint32_u *)(((char *)(v28)) + 28) = v31;
                *(uint32_u *)v30 = 0;
            }
            v36 = ((char *)(v28)) + 32;
            *(uint64_u *)v36 = 0;
            *(uint64_u *)v36 = *(uint64_u *)(((char *)(v13)) + 16);
            *(uint8_t *)v11 = 128;
            *(uint128_u *)v32 = 0;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 400;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
