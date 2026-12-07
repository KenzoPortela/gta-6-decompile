#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433bc0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/camera/camera_141292f10.h"
#include "americas/src/sub_story/game/frontend/frontend_1412930b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/network/network_1419e3800.h"
#include "americas/src/sub_story/game/task/ai_141abcea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_14304bef0.h"
#include "americas/src/sub_story/game/task/ai_1434f0420.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/stats/stats_143b6d540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_1453a7ea0.h"
#include "americas/src/sub_story/game/task/ai_1453a7f50.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_145456db0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/frontend/frontend_145800c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6aff0.h"

int32_t class_1463fb5d0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1433bc0b0_32 *v1;
    uint32_t v2, v3, v7;
    struct s_1453a7e30_0 *v4;
    struct s_14501ee50_0 *v5;
    void *v6;
    uint8_t v8, v9, v10;
    uint8_t local_78[15];
    uint8_t local_68[15];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_1433bc0b0_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1433bc460(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433bc330(this);
            return 0;
        case 1:
            if (a3 == 2) {
                if (this->f0x1a4_32 == 0) {
                    return 0;
                }
                sub_140255b70();
                this->f0x1a4_32 = 0;
                return 0;
            }
            if (a3 == 1) {
                sub_1433bc5d0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            v3 = v1->f0x9c_32;
            v4 = (struct s_1453a7e30_0 *)sub_144dd79f0(v3);
            if (v4 == NULL) {
                return 0;
            }
            v5 = (struct s_14501ee50_0 *)sub_144da10f0(v3);
            sub_1453a7f50(((struct s_1453a7f50_0 *)(sub_1453a7e30(v4, 0))), ((struct s_1453a7f50_1 *)(local_78)));
            v6 = (void *)sub_14501ee50(v5);
            if (v6 != NULL) {
                VCALL(v6, 148)(v6, local_68);
                v7 = *(uint32_u *)&local_68[8];
                v8 = *(uint8_t *)&local_68[12];
                v9 = *(uint8_t *)&local_68[13];
                *(uint64_u *)local_78 = *(uint64_u *)local_78 | *(uint64_u *)local_68;
                *(uint32_u *)&local_78[8] = *(uint32_u *)&local_78[8] | v7;
                *(uint8_t *)&local_78[12] = *(uint8_t *)&local_78[12] | v8;
                v10 = *(uint8_t *)&local_68[14];
                *(uint8_t *)&local_78[13] = *(uint8_t *)&local_78[13] | v9;
                *(uint8_t *)&local_78[14] = *(uint8_t *)&local_78[14] | v10;
            }
            sub_1453a7ea0(((struct s_1453a7ea0_0 *)(((char *)((void *)v4)) + 160)), local_78);
            *(uint8_t *)&local_78[4] = *(uint8_t *)&local_78[4] | 0x80;
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 432);
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, local_48);
            this->f0x1a4_32 = (uint32_t)sub_143a8e9e0(local_48, &local_38, ((struct s_140edb250_38 *)(local_78)), 0.0, ((uint64_t)(v1)));
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1433bcc30(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                if ((this->f0xca_8 & 1) == 0) {
                    return 0;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433bc6d0(this, v1);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int8_t class_1463fb5d0::vf28()
{
    uint8_t v1;

    v1 = (uint8_t)sub_1433bc300(this) ^ 1;
    return v1;
}

int8_t sub_1433bc300(struct class_1463fb5d0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1->f0x19c_8 & 1) == 0) {
        v1 = 1;
    } else {
        v2 = a1->vt->vf132(a1);
        v1 = v2 != 0;
    }
    return v1;
}

void sub_1433bc330(struct class_1463fb5d0 *a1)
{
    float v1;
    uint64_t v2, v3, v5, v6, v7, v8, v11;
    struct s_1433bc330_33 *v4;
    bool v9;
    uint32_t v10;
    void *v12, *v13;
    struct s_141292f10_2 *v14;
    uint128_t local_28;

    v1 = *(float_u *)(sub_144f1b9b0(a1->f0x110_16) + 208);
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    a1->f0x1a0_f32 = v1 * 3.6622212e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            local_28 = 0;
            v14 = (struct s_141292f10_2 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v13))->ctor(a1->f0x110_16, 1152, v14, ((uint64_t)(&local_28)), 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_1433bc460(struct class_1463fb5d0 *a1, void *a2)
{
    float v1, v6;
    uint16_t v2;
    struct s_1433bc460_32 *v3;
    uint64_t v4, v5;
    uint128_t v7, v8, v9;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 114) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    v1 = a1->f0x1a0_f32 - *(float_u *)&g_14abbef4c;
    a1->f0x1a0_f32 = v1;
    if (0.0f > v1) {
        v2 = a1->f0x110_16;
        v3 = (struct s_1433bc460_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f1b9b0)(v2, 114);
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v6 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), 1.2207405e-5f, 0.8f) * v3->f0xd0_f32;
        *(uint64_u *)&g_146df5b88 = v5;
        a1->f0x1a0_f32 = v6;
        local_60 = 0;
        local_38 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_38, &local_48);
        if ((uint8_t)sub_143b6d540(&local_48, 20.0f, v2, &local_60, ((uint64_t)(a2)), 1) != 0) {
            sub_144f92060(local_60, ((struct s_1401a1ca0_37 *)(&local_58)));
            v7 = v_fsub32x4(local_58, local_48);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 4.0f) {
                *(uint128_t *)(((char *)((void *)a1)) + 432) = local_58;
                a1->f0xca_8 = a1->f0xca_8 | 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
            }
        }
    }
    return;
}

void sub_1433bc5d0(struct class_1463fb5d0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    uint16_t v5;
    struct s_1412930b0_1 *v6;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x1a4_32;
    if (v1 == 0) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    v2 = (uint32_t)sub_140255b50(v1);
    if (v2 != 2) {
        if (v2 == 1) {
            v3 = sub_143a8eaf0(a1->f0x1a4_32, 0);
            a1->f0x1a4_32 = 0;
            if ((uint32_t)v3 != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
            }
            local_50 = 0;
            v4 = ((char *)((void *)a1)) + 432;
            v5 = a1->f0x110_16;
            local_38 = *(uint128_t *)v4;
            if ((uint8_t)sub_143b6d540(&local_38, 1.0f, v5, &local_50, ((uint64_t)(a2)), 0) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
            }
            v6 = (struct s_1412930b0_1 *)local_50;
            sub_144f92060(((uint64_t)(v6)), ((struct s_1401a1ca0_37 *)(&local_48)));
            *(uint128_t *)v4 = local_48;
            ((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf135(v6);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        }
        return;
    }
    a1->f0x1a4_32 = 0;
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_1433bc6d0(struct class_1463fb5d0 *a1, struct s_1433bc6d0_1 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v11, v16, v17, v18, v19, v22, v27, v29, v30, v31, v32, v35, v40, v41,
        v46, v48, v50, v51, v52, v53, v56, v60, v61, v62, v63, v66;
    uint8_t v2, v3;
    struct s_1433bc6d0_32 *v4;
    bool v9, v20, v33, v54, v64;
    uint32_t v10, v21, v34, v55, v65;
    void *v12, *v13, *v14, *v23, *v24, *v36, *v37, *v39, *v42, *v57, *v58, *v67, *v68;
    struct s_1433bc6d0_33 *v15;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26, *v45;
    struct s_1433bc6d0_34 *v28;
    uint16_t v38;
    struct s_1450cb0e0_0 *v43;
    struct s_1450cb0e0_0 *v44;
    uint128_t v47;
    struct s_1433bc6d0_36 *v49;
    struct s_1433bc6d0_35 *v59;
    uint8_t local_5e8[8];
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint64_t local_5b8;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_208;
    uint8_t local_200[20];
    uint8_t local_128[20];
    uint8_t local_108[164];

    v1 = sub_144f1b9b0(a1->f0x110_16);
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + 54) >> 7;
        v3 = (*(uint8_t *)(v1 + 47) & 2) >> 1;
    } else {
        v2 = 0;
        v3 = 0;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0xfffffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            sub_141abcea0(((struct s_141abcea0_0 *)(v13)));
            v14 = ((char *)((void *)a1)) + 432;
            if (v2 != 0) {
                local_5d8 = *(uint128_t *)v14;
                ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_5b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_5d8);
                v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v16 = v15->f0x20_64;
                for (;;) {
                    if ((uint32_t)v16 == 0x1fffe) break;
                    v17 = (uint64_t)(uint32_t)v16 << 2;
                    v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                    v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                    v20 = v16 == v19;
                    if (v16 == v19) {
                        v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                        v22 = v15->f0x28_64 + v17;
                        *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                        v23 = (void *)v15->f0x0_64;
                        if (v23 == NULL) break;
                        v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
                        if (v15->f0x18_64 != 0) {
                            sub_14004c030(v15, v24);
                        }
                        ((struct class_146414ec0 *)((struct class_146414ec0 *)v24))->ctor_2(((struct s_1411f3b50_1 *)(&local_5b8)));
                        sub_145b6aff0(((struct s_145b6b010_0 *)(v13)), v24, 1);
                        local_5b8 = (uint64_t)&g_1466e5460;
                        v25 = (struct s_1450cb0e0_0 *)local_2a0;
                        if (v25 != NULL) {
                            sub_1450cb0e0(v25, &local_2a0);
                        }
                        local_2a0 = 0;
                        v26 = (struct s_1450cb0e0_0 *)local_2a8;
                        if (v26 == NULL) goto L_b41;
                        v27 = (uint64_t)&local_2a8;
                        sub_1450cb0e0(v26, ((void *)(v27)));
                        goto L_b41;
                    }
                    v16 = v20 ? v16 : v19;
                }
                __trap("bp");
            }
            local_5c8 = *(uint128_t *)v14;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_5b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_5c8);
            v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v29 = v28->f0x20_64;
            for (;;) {
                if ((uint32_t)v29 == 0x1fffe) break;
                v30 = (uint64_t)(uint32_t)v29 << 2;
                v31 = (*(uint32_u *)(v28->f0x28_64 + v30) & 0x1ffff) | (v29 & 0xffffffff00000000);
                v32 = atomic_cas64((uint64_t)&v28->f0x20_64, v29, v31);
                v33 = v29 == v32;
                if (v29 == v32) {
                    v34 = atomic_add32((uint64_t)&v28->f0x10_32, 1);
                    v35 = v28->f0x28_64 + v30;
                    *(uint32_u *)v35 = *(uint32_u *)v35 | v28->f0x30_32;
                    v36 = (void *)v28->f0x0_64;
                    if (v36 == NULL) break;
                    v37 = ((char *)(v36)) + v28->f0x8_32 * (uint32_t)v29;
                    if (v28->f0x18_64 != 0) {
                        sub_14004c030(v28, v37);
                    }
                    ((struct class_146414ec0 *)((struct class_146414ec0 *)v37))->ctor_21(((struct s_145800d60_1 *)(&local_5b8)));
                    sub_145b6aff0(((struct s_145b6b010_0 *)(v13)), v37, 1);
                    local_5b8 = (uint64_t)&g_1466e1680;
                    v38 = *(uint16_u *)&local_200[18];
                    if (v38 != 0) {
                        v39 = *(ptr_u *)&local_200[8];
                        v40 = (uint32_t)v38 << 3;
                        v41 = 0;
                        do {
                            v42 = ((char *)(v39)) + v41;
                            v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)v42));
                            if (v43 != NULL) {
                                sub_1450cb0e0(v43, v42);
                            }
                            v41 = v41 + 8;
                            *(uint64_u *)v42 = 0;
                        } while (v40 != v41);
                        if (v39 != NULL) {
                            sub_144d9c130(((uint64_t)(v39)));
                        }
                    }
                    v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_200));
                    if (v44 != NULL) {
                        sub_1450cb0e0(v44, local_200);
                    }
                    *(uint64_u *)local_200 = 0;
                    v45 = (struct s_1450cb0e0_0 *)local_208;
                    if (v45 == NULL) goto L_b41;
                    v46 = (uint64_t)&local_208;
                    sub_1450cb0e0(v45, ((void *)(v46)));
                    goto L_b41;
                }
                v29 = v33 ? v29 : v32;
            }
            __trap("bp");
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
L_b41:
    if (v3 == 0) {
        sub_145456db0(((struct s_140090fb0_0 *)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), local_5e8);
        v47 = atan2f((uint128_t)*(uint32_u *)local_5e8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_5e8[4]);
        *(ptr_u *)local_128 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_108)));
        *(ptr_u *)local_128 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_128[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_108)));
        v48 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_108[112] = 0;
        *(uint64_u *)&local_108[136] = v48;
        *(uint64_u *)&local_108[120] = 0;
        *(uint32_u *)&local_108[160] = 0xbf800000;
        *(uint32_u *)&local_108[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_128)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_128)), v47);
        sub_14087ac80(((struct class_1466e16d8 *)(local_128)), 0);
        ((struct class_1466dffe0 *)((struct class_1466dffe0 *)&local_5b8))->ctor(((struct s_140003340_34 *)(local_128)), 0xffffffff);
        v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v50 = v49->f0x20_64;
        for (;;) {
            if ((uint32_t)v50 == 0x1fffe) break;
            v51 = (uint64_t)(uint32_t)v50 << 2;
            v52 = (*(uint32_u *)(v49->f0x28_64 + v51) & 0x1ffff) | (v50 & 0xffffffff00000000);
            v53 = atomic_cas64((uint64_t)&v49->f0x20_64, v50, v52);
            v54 = v50 == v53;
            if (v50 == v53) {
                v55 = atomic_add32((uint64_t)&v49->f0x10_32, 1);
                v56 = v49->f0x28_64 + v51;
                *(uint32_u *)v56 = *(uint32_u *)v56 | v49->f0x30_32;
                v57 = (void *)v49->f0x0_64;
                if (v57 == NULL) break;
                v58 = ((char *)(v57)) + v49->f0x8_32 * (uint32_t)v50;
                if (v49->f0x18_64 != 0) {
                    sub_14004c030(v49, v58);
                }
                ((struct class_146414ec0 *)((struct class_146414ec0 *)v58))->ctor(((struct s_1412617e0_1 *)(&local_5b8)));
                sub_145b6aff0(((struct s_145b6b010_0 *)(v13)), v58, 1);
                goto L_b42;
            }
            v50 = v54 ? v50 : v53;
        }
        __trap("bp");
    }
L_b42:
    v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v60 = v59->f0x20_64;
    for (;;) {
        if ((uint32_t)v60 == 0x1fffe) break;
        v61 = (uint64_t)(uint32_t)v60 << 2;
        v62 = (*(uint32_u *)(v59->f0x28_64 + v61) & 0x1ffff) | (v60 & 0xffffffff00000000);
        v63 = atomic_cas64((uint64_t)&v59->f0x20_64, v60, v62);
        v64 = v60 == v63;
        if (v60 == v63) {
            v65 = atomic_add32((uint64_t)&v59->f0x10_32, 1);
            v66 = v59->f0x28_64 + v61;
            *(uint32_u *)v66 = *(uint32_u *)v66 | v59->f0x30_32;
            v67 = (void *)v59->f0x0_64;
            if (v67 == NULL) break;
            v68 = ((char *)(v67)) + v59->f0x8_32 * (uint32_t)v60;
            if (v59->f0x18_64 != 0) {
                sub_14004c030(v59, v68);
            }
            ((struct class_1463bd850 *)((struct class_1463bd850 *)v68))->ctor_2(v13);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v68)), 0);
            sub_1411b96e0(a2->f0x9c_32, 17, 1);
            return;
        }
        v60 = v64 ? v60 : v63;
    }
    __trap("bp");
}

void sub_1433bcc30(uint32_t a1)
{
    sub_1411b96e0(a1, 17, 0); return;
}
