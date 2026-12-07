#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b59b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/camera/camera_1433cf360.h"
#include "americas/src/sub_story/game/frontend/frontend_143545ff0.h"
#include "americas/src/sub_story/game/task/ai_1438a7750.h"
#include "americas/src/sub_story/game/peds/peds_1446f3da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cbc20.h"

struct class_1466dbe20 *class_1466dbe20::vf4()
{
    struct s_144b59b90_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466dbe20 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466dbe20 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466dbe20 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144b59c30(struct class_1466dbe20 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        sub_141853770(((struct class_1463ca1c0 *)(a1)), (uint32_t)((int8_t)a1->f0x398_8 > -1) ^ 7);
    }
    sub_144ecf9b0(); return;
}

void sub_144b59c70(struct class_1466dbe20 *a1)
{
    a1->f0x1d0_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_144b59c80(struct s_144b59c80_0 *a1, struct s_144b59c80_1 *a2)
{
    uint64_t r12;
    struct s_144b59c80_32 *v1;
    uint32_t v2, v7, v9, v11, v12, v20, v23;
    struct s_144b59c80_33 *v3, *v5, *v6;
    bool v4;
    struct s_144b59c80_34 *v8;
    int32_t v10, v14, v18;
    void *v13, *v16;
    uint64_t v15, v17, v25, v26, v27, v29, v30, v31, v32;
    int64_t v19;
    uint8_t v21;
    struct s_144b59c80_35 *v22;
    struct s_144b59c80_36 *v24;
    struct s_144b59c80_37 *v28;
    uint8_t local_70[4];
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    sub_144ecf9d0(a1);
    v1 = (struct s_144b59c80_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v3 = (struct s_144b59c80_33 *)v1->f0x898_64;
        v4 = v3 != NULL;
        if ((v4 & ((uint8_t)v2 >> 5)) != 1) {
            v5 = (struct s_144b59c80_33 *)v1->f0x8e8_64;
            if (((v5 != NULL) & (uint8_t)(v2 >> 11)) != 1) goto L_b51;
            v6 = v4 ? v3 : v5;
            v7 = (r12 & 0xffffffffffffff00) | (uint8_t)(v3 == NULL);
        } else {
            v6 = v3;
            v7 = 0;
        }
        if (sub_144eb3780(v6->f0x9c_32) != 0) {
            sub_144f92f10(((struct s_140d885d0_0 *)(local_50)), a2);
            v8 = (struct s_144b59c80_34 *)sub_145042180(((struct s_140d885d0_0 *)(local_50)));
            if (v8 == NULL) {
                sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
            } else {
                v9 = v8->f0xc_32;
                if ((int32_t)(v9 - 1) < 0) {
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
                } else {
                    local_58 = (uint64_t)a1;
                    local_6c = v7;
                    local_68 = (uint64_t)v3;
                    local_60 = (uint64_t)v1;
                    v10 = v9;
                    v11 = 0;
                    v12 = 0;
                    v13 = NULL;
                    do {
                        v14 = v10 - 1;
                        v15 = ((uint64_t)(sub_144f92f40(v8->f0xc_32, ((void *)(v8->f0x10_64)), (uint32_t)v14)));
                        if (v15 == 0) goto continue_b18;
                        if (v11 != v12) {
                            v16 = v13;
                            v17 = v12;
                        } else {
                            v17 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                            v16 = (void *)sub_144d9c140(8, v17 << 3);
                            if (v12 != 0) {
                                memcpy(v16, v13, (uint64_t)v12 << 3);
                            }
                            if (v13 != NULL) {
                                sub_144d9c130(((uint64_t)(v13)));
                            }
                        }
                        *(uint64_u *)(((char *)(v16)) + ((uint64_t)v11 << 3)) = v15;
                        v11 = v11 + 1;
                        v12 = v17;
                        v13 = v16;
                    continue_b18:
                        v10 = v14;
                    } while (v10 > 0);
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
                    a1 = (struct s_144b59c80_0 *)local_58;
                    if (v11 != 0) {
                        v18 = v11 - 1;
                        if (v18 >= 0) {
                            *(uint32_u *)local_70 = 0;
                            v19 = (uint64_t)(uint32_t)v18 + 1;
                            v20 = 0;
                            v21 = 0;
                            for (;;) {
                                v22 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v13)) + (v19 << 3) - 8)));
                                if (v22 == NULL) goto continue_b33;
                                v23 = v22->f0x9c_32;
                                if ((uint8_t)sub_144e23920(v23) == 0) {
                                    v24 = (struct s_144b59c80_36 *)sub_144dd7540(v23);
                                    if (v24 != NULL) {
                                        v25 = sub_144e58980(v23);
                                        if (v25 != 0) {
                                            if (v25 != local_68) goto L_144b59e3b;
                                            goto continue_b33;
                                        }
                                        v26 = v24->f0x578_64;
                                        if (v26 != 0) {
                                            if (v26 != local_68) goto L_144b59e3b;
                                            v20 = v20 + 1;
                                            v21 = 1;
                                            goto continue_b33;
                                        }
                                    }
                                    v20 = v20 + 1;
                                    goto continue_b33;
                                }
                            L_144b59e3b:
                                *(uint32_u *)local_70 = (sub_1438a78d0(v22, 0) & 0xffffffffffffff00) | 1;
                            continue_b33:
                                if (v19 > 1) {
                                    v19 = v19 - 1;
                                } else {
                                    break;
                                }
                            }
                            v1 = (struct s_144b59c80_32 *)local_60;
                            v3 = (struct s_144b59c80_33 *)local_68;
                            v7 = local_6c;
                            if ((*(uint8_t *)local_70 & 1) == 0) {
                                if (v20 == 0) {
                                    sub_144d9c130(((uint64_t)(v13)));
                                    goto L_b42;
                                }
                                if ((v21 & 1) == 0) {
                                    v27 = sub_144dc06c0(a1->f0x1d0_32);
                                    if ((uint32_t)v27 >= *(uint32_u *)&g_14a951bd8) {
                                        sub_144d9c130(((uint64_t)(v13)));
                                        goto L_b42;
                                    }
                                }
                            }
                            sub_144d9c130(((uint64_t)(v13)));
                            sub_144ecf9b0();
                            return;
                        }
                    }
                    v1 = (struct s_144b59c80_32 *)local_60;
                    v3 = (struct s_144b59c80_33 *)local_68;
                    v7 = local_6c;
                    if (v13 != NULL) {
                        sub_144d9c130(((uint64_t)(v13)));
                    }
                }
            }
        }
    L_b42:
        if ((uint8_t)v7 == 0) {
            if ((uint8_t)sub_144ee78d0(v3, 0) != 0 && a1->f0x3c0_64 == 0 && a1->f0x380_8 == 0) {
                sub_143545ff0(v3);
                v28 = (struct s_144b59c80_37 *)sub_1408a1820(v3->f0x9c_32);
                if (v28 == NULL) goto L_b51;
                v28->f0x11_8 = v28->f0x11_8 | 8;
                goto L_b51;
            }
        }
        if ((v1->f0x11_8 & 8) == 0 || v1->f0x8e8_64 == 0) {
            v29 = 4;
            sub_141853770(a1, v29);
            sub_144ecf9b0();
            return;
        }
        v30 = 9;
        sub_141853770(a1, v30);
        sub_144ecf9b0();
        return;
    }
L_b51:
    if ((int8_t)a1->f0x398_8 < 0) {
        v31 = 7;
        sub_141853770(a1, v31);
        sub_144ecf9b0();
        return;
    }
    v32 = 6;
    sub_141853770(a1, v32);
    sub_144ecf9b0();
    return;
}

void sub_144b59fa0(struct class_1466dbe20 *a1)
{
    struct s_144b59fa0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v10))->ctor(5000, 0, 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144b5a060(struct class_1466dbe20 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_141853770(((struct class_1463ca1c0 *)(a1)), 6);
    }
    sub_144ecf9b0(); return;
}

void sub_144b5a0a0(struct class_1466dbe20 *a1)
{
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1457cc860(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x1a0_32))), 0); return;
}

int32_t sub_144b5a0d0(struct class_1466dbe20 *a1, struct s_144b5a0d0_1 *a2)
{
    struct s_14529f360_0 *v1;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 976))) != 0) {
            return 1;
        }
    }
    sub_1457cbe40(a1);
    sub_1457cc010(a1, a2);
    return 0;
}

void sub_144b5a130(struct class_1466dbe20 *a1, struct s_144b5a130_1 *a2)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 976))) != 0) {
            sub_141853770(((struct class_1463ca1c0 *)(a1)), (uint32_t)((int8_t)a1->f0x398_8 > -1) ^ 7);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_144b5a190(struct class_1466dbe20 *a1, uint32_t a2)
{
    struct s_144b5a190_33 *v1;
    uint8_t v2;
    uint32_t v3, v5, v6, v13, v17, v19, v20, v21;
    struct s_144b5a190_34 *v4;
    struct s_144b5a190_35 *v7;
    uint64_t v8, v9, v10, v11, v14, v22;
    bool v12;
    void *v15, *v16;
    struct s_144b5a190_38 *v18;
    uint8_t local_38[24];
    uint128_t local_20;

    v1 = (struct s_144b5a190_33 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8e8_64 != 0;
    }
    v3 = a1->f0x3cc_32;
    if (v3 == 0x1ffff) {
        a1->f0x3cc_32 = 0x1ffff;
        return;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((v3 ^ v5) > 0x1ffff) {
        a1->f0x3cc_32 = 0x1ffff;
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        a1->f0x3cc_32 = 0x1ffff;
        return;
    }
    if (((v2 ^ 1) | (v4->f0x0_64 == 0)) != 0) {
        a1->f0x3cc_32 = 0x1ffff;
        return;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint64_u *)&local_38[16] = 0;
                *(uint128_t *)local_38 = 0;
            }
            local_20 = *(uint128_t *)&g_14a954e40;
            v17 = a1->f0x3cc_32;
            if (v17 != 0x1ffff) {
                v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v19 = v17 & 0x1ffff;
                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                if ((v17 ^ v20) > 0x1ffff || (v21 = v18->f0x30_32, (v20 & v21) != v21)) {
                    v22 = 0;
                } else {
                    v22 = v19 * v18->f0x8_32 + v18->f0x0_64;
                }
            } else {
                v22 = 0;
            }
            ((struct class_146666430 *)((struct class_146666430 *)v16))->ctor(v22, 0, ((struct s_140007b80_0 *)(&local_20)), ((uint64_t)(local_38)), 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            a1->f0x3cc_32 = 0x1ffff;
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

int8_t sub_144b5a380(struct class_1466dbe20 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0);
    sub_144ecf9b0();
    return v1;
}

int8_t sub_144b5a3b0(void *a1, float a2, void *a3, void *a4)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11;
    float v7, v8, v12, v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a4 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a1;
        local_68 = *(uint128_t *)(((char *)(a4)) + 112);
        sub_144dc3790(&local_68, &local_88);
        v3 = v_fsub32x4(local_88, v2);
        local_78 = *(uint128_t *)(((char *)(a3)) + 112);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        sub_144dc3790(&local_78, &local_88);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fsub32x4(local_88, v2);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32(rsqrtss((uint32_t)v11));
        v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7));
        v1 = f32_sqrt(v13) + v13 > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32))) + a2;
    }
    return v1;
}

struct class_1466dbe20 *class_1466dbe20::ctor_2(struct class_1466dbe20 *a2)
{
    struct class_1466dbe20 *self = this;
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1466dbe20_vtbl *)((void *)&g_1466dbe20));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 288) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 304) = *(uint128_t *)(((char *)((void *)a2)) + 304);
    self->f0x150_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 320) = 0;
    self->f0x154_64 = 0x3f000000;
    self->f0x15c_32 = 0;
    if ((void *)a2 != self) {
        self->f0x150_64 = a2->f0x150_64;
        self->f0x158_64 = a2->f0x158_64;
    }
    self->f0x170_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 352) = 0;
    self->f0x174_32 = a2->f0x174_32;
    self->f0x178_32 = 0;
    self->f0x17c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 384) = 0;
    self->f0x190_32 = 0;
    self->f0x194_32 = a2->f0x194_32;
    self->f0x198_32 = 0;
    self->f0x19c_8 = 0;
    self->f0x1a0_64 = a2->f0x1a0_64;
    self->f0x1a8_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 432) = 0;
    self->f0x1c0_32 = 0;
    self->f0x1c4_32 = a2->f0x1c4_32;
    self->f0x1c8_32 = 0;
    self->f0x1cc_8 = 0;
    self->f0x1d4_64 = a2->f0x1d4_64;
    *(uint128_t *)(((char *)((void *)self)) + 480) = 0;
    self->f0x1f0_32 = a2->f0x1f0_32;
    self->f0x1f4_32 = a2->f0x1f4_32;
    *(uint128_u *)(((char *)((void *)self)) + 504) = *(uint128_u *)(((char *)((void *)a2)) + 504);
    self->f0x208_64 = a2->f0x208_64;
    *(uint128_t *)(((char *)((void *)self)) + 528) = 0;
    self->f0x220_32 = a2->f0x220_32;
    self->f0x224_32 = a2->f0x224_32;
    *(uint128_u *)(((char *)((void *)self)) + 552) = 0;
    self->f0x238_32 = a2->f0x238_32;
    *(uint128_t *)(((char *)((void *)self)) + 576) = 0;
    self->f0x250_32 = a2->f0x250_32;
    self->f0x258_64 = 0;
    self->f0x260_16 = 0;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&self->f0x268_64))->ctor();
    self->f0x268_64 = (uint64_t)&g_146714220;
    *(uint128_u *)(((char *)((void *)self)) + 664) = 0;
    self->f0x2a8_32 = a2->f0x2a8_32;
    self->f0x2c0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 688) = 0;
    self->f0x2c4_32 = a2->f0x2c4_32;
    self->f0x2c8_32 = 0;
    self->f0x2cc_8 = 0;
    self->f0x2e0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 720) = 0;
    self->f0x2e4_32 = a2->f0x2e4_32;
    self->f0x2e8_32 = 0;
    self->f0x2ec_8 = 0;
    self->f0x300_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 752) = 0;
    self->f0x304_32 = a2->f0x304_32;
    self->f0x308_32 = 0;
    self->f0x30c_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 784) = 0;
    self->f0x320_8 = a2->f0x320_8;
    *(uint128_u *)(((char *)((void *)self)) + 808) = 0;
    self->f0x338_32 = a2->f0x338_32;
    *(uint128_t *)(((char *)((void *)self)) + 832) = 0;
    self->f0x350_8 = a2->f0x350_8;
    *(uint128_u *)(((char *)((void *)self)) + 856) = 0;
    self->f0x368_8 = a2->f0x368_8;
    *(uint128_t *)(((char *)((void *)self)) + 880) = 0;
    self->f0x380_8 = a2->f0x380_8;
    *(uint128_u *)(((char *)((void *)self)) + 904) = 0;
    self->f0x398_16 = a2->f0x398_16;
    self->f0x3b0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 928) = 0;
    self->f0x3b4_32 = a2->f0x3b4_32;
    self->f0x3b8_32 = 0;
    self->f0x3bc_8 = 0;
    self->f0x3c0_64 = a2->f0x3c0_64;
    self->f0x3c8_32 = a2->f0x3c8_32;
    self->f0x3cc_32 = a2->f0x3cc_32;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 976)))->ctor_5();
    self->f0x460_8 = a2->f0x460_8;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0xd7;
    if (*(int8_t *)&g_14a95502a >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x800000);
    }
    if (*(int8_t *)&g_14a9550aa >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x800000);
    }
    self->f0xc5_8 = self->f0xc5_8 | 2;
    return self;
}
