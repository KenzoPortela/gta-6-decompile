#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a50610.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a51a00.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c456c0.h"
#include "americas/src/sub_story/game/task/ai_140f58e20.h"
#include "americas/src/sub_story/game/task/ai_14139e7c0.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/task/ai_1416287d0.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/stats/stats_141aad610.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546cbb0.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/animation/animation_1456e9100.h"

void sub_140a4f9e0(struct class_14665a4f0 *a1, struct s_140a4f9e0_1 *a2)
{
    struct s_140a4f9e0_32 *v1;
    struct s_140a50350_2 *v2;
    uint32_t v3, v7, v8, v26, v30;
    uint64_t v4, v9, v11, v14, v15, v17, v27, v28, v32, v37;
    struct s_140a51600_1 *v5;
    struct s_140a4f9e0_34 *v6;
    void *v10, *v13, *v22, *v24, *v31, *v33, *v36;
    struct s_1452e2b10_0 *v12;
    struct class_146660100 *v16;
    struct s_140a4f9e0_37 *v18;
    struct s_140a4f9e0_35 *v19;
    struct s_140a4f9e0_36 *v20;
    struct class_146660100 *v21;
    struct s_1452e2b10_0 *v23;
    struct s_142d47b60_1 *v25;
    struct s_1452e2b10_0 *v29;
    struct s_140a502e0_0 *v34;
    struct s_140a50d20_0 *v35;
    struct s_1452e2b10_0 *v38;
    uint8_t local_2d8[308];
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[269];

    a1->f0x9fa_8 = a1->f0x9fa_8 & 0xf7;
    v1 = (struct s_140a4f9e0_32 *)a1->f0x10_64;
    v2 = (struct s_140a50350_2 *)sub_140a394e0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_140a51600_1 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    *(uint32_u *)&local_168[40] = 0;
    *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_168 = (void *)&g_1466e4b68;
    *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_168[96] = 0x1ffff;
    *(uint128_u *)&local_168[100] = 0;
    *(uint128_u *)&local_168[112] = 0;
    *(uint32_u *)&local_168[128] = 0xffffff;
    *(uint8_t *)&local_168[268] = 0;
    *(uint128_u *)&local_168[136] = 0;
    *(uint32_u *)&local_168[152] = 0;
    *(uint128_t *)&local_168[160] = 0;
    *(uint8_t *)&local_168[176] = 0;
    *(uint128_u *)&local_168[184] = 0;
    *(uint8_t *)&local_168[200] = 0;
    *(uint32_u *)&local_168[224] = 0;
    *(uint128_t *)&local_168[208] = 0;
    *(uint128_t *)&local_168[240] = 0;
    *(uint64_u *)&local_168[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_168)));
    sub_140a51600(((struct class_1466e4b68 *)(local_168)), v5);
    if (__builtin_expect(!!((a1->f0x9fc_8 & 4) == 0), 0)) {
        if ((uint8_t)sub_140a50180(a1) == 0) {
            v9 = a1->f0x9f8_64;
            if (__builtin_expect(!!((int8_t)v9 < 0), 1)) {
                if ((uint8_t)sub_1414bfbe0(a1->f0x388_32, ((void *)(a1->f0x390_64))) == 0) {
                    v10 = ((char *)((void *)a1)) + 864;
                    sub_141a71a10(((struct s_141a71a10_0 *)(local_2d8)), a2, ((struct s_1400028d0_0 *)(local_168)));
                    a1->f0x540_32 = 0x17aa88a0;
                    a1->f0x544_8 = 0;
                    sub_140a51a00(((struct s_140a51a00_0 *)(v10)), local_2d8, 0x144c59fb);
                    *(ptr_u *)&local_2d8[16] = (void *)&g_1466e4b68;
                    *(uint32_u *)&local_2d8[268] = 0;
                    v11 = *(uint64_u *)&local_2d8[272];
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    *(uint32_u *)&local_2d8[264] = 0;
                    *(uint64_u *)&local_2d8[272] = 0;
                    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d8[256]));
                    if (v12 != NULL) {
                        sub_1452e2b10(v12, *(uint16_u *)&local_2d8[248]);
                    }
                    v9 = a1->f0x9f8_64;
                }
                a1->f0x9f8_64 = v9 & 0xffffffffffffff7f;
                goto L_b13;
            }
            if ((v9 >> 10) & 1 && (int8_t)a1->f0x14c_8 >= 0) {
                if ((uint8_t)sub_1414bfbe0(a1->f0x388_32, ((void *)(a1->f0x390_64))) != 0) goto L_b13;
                v13 = ((char *)((void *)a1)) + 864;
                sub_141a71a10(((struct s_141a71a10_0 *)(local_2d8)), a2, ((struct s_1400028d0_0 *)(local_168)));
                v14 = sub_14501bbd0(*(uint32_u *)&local_168[96], *(uint8_t *)&local_168[176]);
                *(uint32_u *)&local_2d8[304] = (*(uint32_u *)&local_2d8[304] & 0xfffffff7) + ((uint64_t)(uint8_t)v14 << 3);
                a1->f0x540_32 = 0xf53bd1df;
                a1->f0x544_8 = 0;
                sub_140a51a00(((struct s_140a51a00_0 *)(v13)), local_2d8, 0xc55c8f3d);
                *(uint32_u *)&local_2d8[268] = 0;
                *(ptr_u *)&local_2d8[16] = (void *)&g_1466e4b68;
                v15 = *(uint64_u *)&local_2d8[272];
            } else {
                if (__builtin_expect(!!(!((v9 >> 49) & 1)), 0)) {
                    v16 = (struct class_146660100 *)a1->f0x740_64;
                    if (v16 != NULL) {
                        if ((v9 >> 45) & 1) {
                            a1->f0x9f8_64 = v9 | 0x2000000;
                            v17 = sub_14526f780(a2->f0x9c_32);
                            if (v17 != 0) {
                                sub_140c456c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v17))))), 120, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2160)), 0, 5);
                            }
                        }
                        v18 = (struct s_140a4f9e0_37 *)((struct class_146660100 *)(v16))->vf4();
                        sub_140439100(a1);
                    } else {
                        v19 = (struct s_140a4f9e0_35 *)sub_144da10f0(a2->f0x9c_32);
                        if (v19 == NULL) goto L_b13;
                        v20 = (struct s_140a4f9e0_36 *)sub_144eb7510(((struct class_146628a10 *)(v19->f0x650_64)), 402);
                        if (v20 == NULL) goto L_b13;
                        v21 = (struct class_146660100 *)v20->f0x248_64;
                        if (v21 == NULL) goto L_b13;
                        v18 = (struct s_140a4f9e0_37 *)((struct class_146660100 *)(v21))->vf4();
                        sub_14139e7c0(v20);
                    }
                    if (v18 != NULL) goto L_b17;
                    goto L_b13;
                }
                if ((uint8_t)sub_1414bfbe0(a1->f0x388_32, ((void *)(a1->f0x390_64))) != 0) goto L_b13;
                v22 = ((char *)((void *)a1)) + 864;
                sub_141a71a10(((struct s_141a71a10_0 *)(local_2d8)), a2, ((struct s_1400028d0_0 *)(local_168)));
                a1->f0x540_32 = 0xf53bd1df;
                a1->f0x544_8 = 1;
                sub_140a51a00(((struct s_140a51a00_0 *)(v22)), local_2d8, 0xad611243);
                *(ptr_u *)&local_2d8[16] = (void *)&g_1466e4b68;
                *(uint32_u *)&local_2d8[268] = 0;
                v15 = *(uint64_u *)&local_2d8[272];
            }
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)&local_2d8[264] = 0;
            *(uint64_u *)&local_2d8[272] = 0;
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d8[256]));
            if (v23 == NULL) goto L_b13;
            sub_1452e2b10(v23, *(uint16_u *)&local_2d8[248]);
            goto L_b13;
        }
    }
    if ((uint8_t)sub_1414bfbe0(a1->f0x388_32, ((void *)(a1->f0x390_64))) == 0) {
        v24 = ((char *)((void *)a1)) + 864;
        sub_141a71a10(((struct s_141a71a10_0 *)(local_2d8)), a2, ((struct s_1400028d0_0 *)(local_168)));
        a1->f0x540_32 = 0xf53bd1df;
        a1->f0x544_8 = 1;
        sub_140a51a00(((struct s_140a51a00_0 *)(v24)), local_2d8, 0x5ac5ee48);
        v25 = (struct s_142d47b60_1 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
        if (v25 != NULL) {
            if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                v26 = a2->f0x9c_32;
                if ((uint8_t)sub_14546cbb0(v26) == 0) {
                    v27 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                } else {
                    v27 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v26) + 288)), 451) == -1);
                }
                sub_142d47b60(((struct s_1400016d0_33 *)(a1->f0x10_64)), v25, v27);
            }
        }
        *(ptr_u *)&local_2d8[16] = (void *)&g_1466e4b68;
        *(uint32_u *)&local_2d8[268] = 0;
        v28 = *(uint64_u *)&local_2d8[272];
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        *(uint32_u *)&local_2d8[264] = 0;
        *(uint64_u *)&local_2d8[272] = 0;
        v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d8[256]));
        if (v29 == NULL) {
            a1->f0x9fc_8 = a1->f0x9fc_8 & 0xfb;
        } else {
            sub_1452e2b10(v29, *(uint16_u *)&local_2d8[248]);
            a1->f0x9fc_8 = a1->f0x9fc_8 & 0xfb;
        }
    } else {
        a1->f0x9fc_8 = a1->f0x9fc_8 & 0xfb;
    }
L_b13:
    v30 = a1->f0x388_32;
    if ((uint8_t)sub_1414bfbe0(v30, ((void *)(a1->f0x390_64))) != 0) {
        v31 = ((char *)((void *)a1)) + 864;
        v18 = (struct s_140a4f9e0_37 *)sub_1456e8a50(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1056)), ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 912)), 1);
        if (a1->f0x544_8 == 1) {
            v18->f0x133_8 = v18->f0x133_8 | 4;
        }
        sub_1416287d0(((struct class_1465b4690 *)(v31)));
    } else {
        if (v30 - 1 < 2) goto L_b18;
        v18 = (struct s_140a4f9e0_37 *)sub_140a50350(a1, ((struct s_1400028d0_0 *)(local_168)), v2, 0x17aa88a0, 0);
    }
    if (v18 != NULL) {
    L_b17:
        sub_140a501e0(a1, ((struct s_140a501e0_1 *)(v18)));
        v18->f0x135_8 = v18->f0x135_8 | 0x40;
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
    }
L_b18:
    v32 = a1->f0x9f8_64;
    if ((int32_t)v32 >= 0) {
        v33 = (void *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
        if (v33 != NULL) {
            a1->f0x9f8_64 = v32 | 0x80000000;
            v34 = ((struct s_140613120_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 8)));
            local_188 = *(uint128_t *)(((char *)(v33)) + 112);
            sub_144dc3790(&local_188, local_178);
            sub_140a50280(v34, v33, local_178);
            v32 = a1->f0x9f8_64;
        }
    }
    a1->f0x1b0_32 = 0x358637bd;
    if ((v32 >> 10) & 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
        v35 = ((struct s_140a50d20_0 *)(*(ptr_u *)*(uint64_u *)&g_14a9ec5b0));
        v36 = (void *)sub_140a50d20(v35, ((struct s_1400016d0_33 *)(sub_145311dc0(((struct class_1463ca1c0 *)(a1))))));
        if (v36 != NULL) {
            sub_1456e80c0(v36, 4, a2);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
    }
    v37 = *(uint64_u *)&local_168[256];
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
    if (v38 != NULL) {
        sub_1452e2b10(v38, *(uint16_u *)&local_168[232]);
    }
    return;
}

int32_t sub_140a50180(struct class_14665a4f0 *a1)
{
    struct s_1416deaf0_0 *v1;
    struct s_140a50180_32 *v2;

    v1 = (struct s_1416deaf0_0 *)a1->f0x10_64;
    v2 = (struct s_140a50180_32 *)sub_14526f740(v1);
    if (__builtin_expect(!!(v2 != NULL && (int32_t)v2->f0x38_32 < 0), 0)) {
        if ((uint8_t)sub_140f59450(v1, ((struct s_1400016d0_33 *)(sub_145311dc0(((struct class_1463ca1c0 *)(a1)))))) != 0) {
            return sub_141aad610(a1, 2);
        }
    }
    return 0;
}

void sub_140a501e0(struct class_14665a4f0 *a1, struct s_140a501e0_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x7ac_32 != 0), 0)) {
        *(uint128_u *)(((char *)((void *)a2)) + 1068) = *(uint128_u *)&a1->f0x7ac_32;
        a2->f0x43c_64 = a1->f0x7bc_64;
        a2->f0x444_32 = a1->f0x7c4_32;
        a2->f0x458_64 = a1->f0x7d8_64;
        *(uint128_u *)(((char *)((void *)a2)) + 1096) = *(uint128_u *)(((char *)((void *)a1)) + 1992);
        a1->f0x7bc_64 = 0;
        a1->f0x7c4_32 = 0;
        *(uint64_u *)&a1->f0x7ac_32 = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 1972) = 0xffffffff;
        a1->f0x7cc_16 = 0;
        a1->f0x7d8_32 = 0;
        a1->f0x7d0_64 = 0xffffffff;
    }
    return;
}

void sub_140a50280(struct s_140a502e0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((uint64_t)(sub_140a502e0(a1, a2)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(uint128_t *)(v2 + 16) = *(uint128_t *)a3;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *sub_140a502e0(struct s_140a502e0_0 *a1, void *a2)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;
    struct s_140a502e0_33 *v5;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x58_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x50_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140055dd0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (__builtin_expect(!!(v5->f0x48_64 == (uint64_t)a2), 1)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v5;
            }
            v4 = v4 + 1;
            if (__builtin_expect(!!(v2 == v4), 1)) {
                v5 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v5;
            }
        }
    }
    v5 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v5;
}

struct class_146660100 *sub_140a50350(struct class_14665a4f0 *a1, struct s_140a50350_1 *a2, struct s_140a50350_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v17;
    struct s_140a50350_32 *v2;
    struct s_140a50350_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v19, v24, v25, v28, v29, v30, v32;
    bool v8;
    uint32_t v9, v18, v20, v22, v23, v27, v33, v34;
    void *v11, *v13, *v15, *v16, *v35, *v36, *v37, *v38;
    struct class_146660100 *v12;
    struct s_140a50350_34 *v14;
    struct s_140a50350_36 *v21;
    struct s_140a50350_37 *v26;
    struct s_140a50350_38 *v31;

    v1 = a5;
    v2 = (struct s_140a50350_32 *)a1->f0x10_64;
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (__builtin_expect(!!(v4 == v7), 0)) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((struct class_146660100 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_146660100 *)(v12))->ctor(a2);
            if (a3->f0x118_16 == 0) {
                v13 = ((char *)((void *)v12)) + 304;
                *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            } else {
                v14 = ((struct s_140a50350_34 *)(*(ptr_u *)a3->f0x110_64));
                if (v14 == NULL) {
                    v15 = ((char *)((void *)v12)) + 304;
                    *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
                } else if ((*(uint32_u *)(v14->f0x10_64 + 28) & 0xfffffffe) != 2) {
                    v16 = ((char *)((void *)v12)) + 304;
                    *(uint8_t *)v16 = *(uint8_t *)v16 | 1;
                } else {
                    if ((a1->f0x9f5_8 & 0x20) != 0) {
                        v17 = 0;
                    } else {
                        v18 = a2->f0x60_32;
                        v19 = sub_14501bbd0(v18, a2->f0xb0_8);
                        v17 = 2;
                        if (__builtin_expect(!!((uint8_t)v19 != 0), 0)) {
                            v20 = v18 & 0x1ffff;
                            if (v20 != 0x1ffff) {
                                v21 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                                if (v21 != NULL) {
                                    v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2));
                                    if (((v22 >> 17) & 0x3ff) == v18 >> 22) {
                                        v23 = v21->f0x30_32;
                                        if ((v22 & v23) == v23) {
                                            v24 = v21->f0x0_64;
                                            if (__builtin_expect(!!(v24 != 0), 0)) {
                                                v25 = v20 * v21->f0x8_32;
                                                v26 = (struct s_140a50350_37 *)sub_144f3aef0(v2->f0x9c_32);
                                                if (v26 != NULL) {
                                                    v27 = v26->f0xac4_32;
                                                    v28 = v24 + v25;
                                                    v29 = (uint64_t)v27 & 0x1ffff;
                                                    if (__builtin_expect(!!(v29 == 0x1ffff), 0)) {
                                                        v30 = 0;
                                                        v17 = (v30 != v28) << 1;
                                                    } else {
                                                        v31 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                                                        if (v31 == NULL) {
                                                            v32 = 0;
                                                        } else {
                                                            v33 = v31->f0x30_32;
                                                            v34 = *(uint32_u *)(v31->f0x28_64 + (v29 << 2));
                                                            v32 = (((v27 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v31->f0x8_32 * (uint32_t)v29 + v31->f0x0_64 : 0;
                                                        }
                                                        v17 = (v32 != v28) << 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v35 = ((char *)((void *)v12)) + 2694;
                    *(uint8_t *)v35 = (*(uint8_t *)v35 & 0xfd) | v17;
                    if ((a1->f0x9f6_8 & 0x20) != 0) {
                        v36 = ((char *)((void *)v12)) + 306;
                        *(uint8_t *)v36 = *(uint8_t *)v36 | 0x80;
                    }
                    if ((a1->f0x9f9_8 & 4) != 0) {
                        v37 = ((char *)((void *)v12)) + 307;
                        *(uint8_t *)v37 = *(uint8_t *)v37 | 4;
                    }
                    a1->f0x9f6_8 = a1->f0x9f6_8 & 0xdf;
                }
            }
            if (v1 != 0) {
                v38 = ((char *)((void *)v12)) + 307;
                *(uint8_t *)v38 = *(uint8_t *)v38 | 4;
            }
            *(uint32_u *)(((char *)((void *)v12)) + 2264) = a4;
            return v12;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
