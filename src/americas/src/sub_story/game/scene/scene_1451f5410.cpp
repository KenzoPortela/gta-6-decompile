#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/physics/physics_140fb0a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451f5410(struct s_1451f5ac0_0 *a1)
{
    sub_1451f5440(((struct s_1404610f0_1 *)(((char *)((void *)a1)) + 1360)));
    sub_1451f5ac0(a1); return;
}

void sub_1451f5440(struct s_1451f5450_0 *a1)
{
    sub_1451f5450(a1); return;
}

void sub_1451f5450(struct s_1451f5450_0 *a1)
{
    void *v1, *v2;

    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    v1 = ((char *)((void *)a1)) + 96;
    *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
    v2 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)v2 = v_shuffle32x4(0, *(uint128_u *)v2, 0, 1, 2, 7);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0xfc_32 = 0x7070707;
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    a1->f0x1c_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 176) = v256(0, 0, 0, 0);
    a1->f0xf0_32 = 0;
    a1->f0xf4_64 = 0xffffffffffffffff;
    a1->f0x6c_32 = 0;
    a1->f0x7c_32 = 0;
    a1->f0x8c_8 = 255;
    return;
}

struct s_1451f54f0_0 *sub_1451f54f0(struct s_1451f54f0_0 *a1, struct s_1451f5590_1 *a2, uint32_t a3)
{
    sub_1451f5590(((struct s_1451f5590_0 *)(a1)), a2);
    sub_1451f5530(((struct s_1404610f0_1 *)(((char *)((void *)a1)) + 1360)));
    a1->f0x680_32 = a3;
    a1->f0x684_32 = 0;
    return a1;
}

struct s_1451f5530_0 *sub_1451f5530(struct s_1451f5530_0 *a1)
{
    sub_145163c40(a1);
    *(uint64_u *)(((char *)((void *)a1)) + 256) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0xffffffff00000000;
    a1->f0x110_64 = 0;
    a1->f0x124_64 = 0x100000000;
    return a1;
}

float class_1466227b0::vf8()
{
    return as_f32(this->f0x5c_32);
}

struct s_1451f5590_0 *sub_1451f5590(struct s_1451f5590_0 *a1, struct s_1451f5590_1 *a2)
{
    uint32_t v1, v12, v13, v16, v19, v20, v34, v35, v38, v41, v42;
    void *v2, *v4, *v10, *v32, *v49;
    uint64_t v3, v5, v7, v9, v11, v15, v27, v29, v31, v33, v37;
    uint16_t v6, v28, v50, v51;
    struct s_1451f5590_34 *v8, *v30;
    bool v14, v17, v22, v26, v36, v39, v44, v48;
    int64_t v18, v21, v23, v24, v25, v40, v43, v45, v46, v47;
    uint8_t local_48[24];

    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x10_64 = 16;
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 32;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        if (v1 >= 17) {
            a1->f0x10_32 = v1;
        }
        memcpy(((char *)((void *)a1)) + 32, v2, v3);
        a1->f0x14_32 = v1;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 1324) = 0;
    v4 = ((char *)((void *)a1)) + 1312;
    *(uint128_t *)v4 = 0;
    *(uint128_t *)&a1->f0x540_64 = 0;
    if (a1->f0x0_64 == 0) {
        return a1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            a1->f0x540_64 = (uint64_t)&g_14aad4568;
            a1->f0x548_64 = v5;
            v6 = *(uint16_u *)v5;
            *(uint16_u *)v5 = (uint32_t)v6 + 1;
            if (v6 == 0) {
                v7 = *(uint64_u *)&g_14aad4580;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 1)) {
                    v8 = ((struct s_1451f5590_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v8->f0x1440_8 = 1;
                    v9 = sub_1400063f0();
                    v8->f0x1438_64 = v9;
                    v10 = ((char *)((void *)v8)) + 5176;
                } else {
                    v10 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    v9 = *(uint64_u *)v10;
                }
                if (__builtin_expect(!!(v9 != v7), 0)) {
                    v11 = *(uint64_u *)&g_14aad4580;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v9 = sub_1400063f0();
                        *(uint64_u *)v10 = v9;
                    }
                    if (v9 != v11) {
                        v12 = *(uint32_u *)&g_14aad4568;
                        for (;;) {
                        continue_b51:
                            if (__builtin_expect(!!((v12 & 0x1ff0000) == 0), 1)) {
                                v13 = atomic_cas32((uint64_t)&g_14aad4568, v12, v12 + 1);
                                v14 = v12 == v13;
                                if (v14) break;
                                v12 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                            } else {
                                v15 = v12;
                                v16 = atomic_cas32((uint64_t)&g_14aad4568, v12, v12 + 256);
                                v17 = v12 == v16;
                                if (v12 != v16) {
                                    v12 = v17 ? v15 : (uint64_t)v16;
                                    continue;
                                }
                                v18 = *(uint64_u *)&g_14aad4570;
                                v19 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
                                v20 = v19;
                                while (v20 != 0) {
                                    if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                                        pause();
                                        v18 = *(uint64_u *)&g_14aad4570;
                                    } else {
                                        v21 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                                        v22 = v18 == v21;
                                        v23 = v22 ? v18 : v21;
                                        if (v18 == v23) {
                                            v12 = v15;
                                            goto continue_b51;
                                        }
                                        v18 = v23;
                                    }
                                    v20 = v20 - 1;
                                }
                                v24 = *(uint64_u *)&g_14aad4570;
                                do {
                                    *(uint64_u *)local_48 = v24;
                                    for (; v24 <= 4294967295; v24 = *(uint64_u *)local_48) {
                                        if ((uint8_t)sub_140006180(&g_14aad4570, 1, local_48) != 0) {
                                            v12 = v15;
                                            goto continue_b51;
                                        }
                                    }
                                    v25 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                                    v26 = v24 == v25;
                                    v24 = v26 ? v24 : v25;
                                } while (*(uint64_u *)local_48 != (uint64_t)v24);
                                v12 = v15;
                            }
                        }
                    }
                }
            }
        }
    }
    v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2620;
    v28 = *(uint16_u *)v27;
    *(uint16_u *)v27 = (uint32_t)v28 + 1;
    if (__builtin_expect(!!(v28 == 0), 0)) {
        v29 = *(uint64_u *)&g_14a95df00;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
            v30 = ((struct s_1451f5590_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v30->f0x1440_8 = 1;
            v31 = sub_1400063f0();
            v30->f0x1438_64 = v31;
            v32 = ((char *)((void *)v30)) + 5176;
        } else {
            v32 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v31 = *(uint64_u *)v32;
        }
        if (v31 != v29) {
            v33 = *(uint64_u *)&g_14a95df00;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v31 = sub_1400063f0();
                *(uint64_u *)v32 = v31;
            }
            if (v31 != v33) {
                v34 = *(uint32_u *)&g_14a95dee8;
                for (;;) {
                continue_b34:
                    if ((v34 & 0x1ff0000) == 0) {
                        v35 = atomic_cas32((uint64_t)&g_14a95dee8, v34, v34 + 1);
                        v36 = v34 == v35;
                        if (v36) break;
                        v34 = v36 ? (uint64_t)v34 : (uint64_t)v35;
                    } else {
                        v37 = v34;
                        v38 = atomic_cas32((uint64_t)&g_14a95dee8, v34, v34 + 256);
                        v39 = v34 == v38;
                        if (v34 != v38) {
                            v34 = v39 ? v37 : (uint64_t)v38;
                            continue;
                        }
                        v40 = *(uint64_u *)&g_14a95def0;
                        v41 = ((uint32_t)*(uint64_u *)&g_14a95def0 >> 7) & 0xffffff;
                        v42 = v41;
                        while (v42 != 0) {
                            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                                pause();
                                v40 = *(uint64_u *)&g_14a95def0;
                            } else {
                                v43 = atomic_cas64((uint64_t)&g_14a95def0, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                                v44 = v40 == v43;
                                v45 = v44 ? v40 : v43;
                                if (v40 == v45) {
                                    v34 = v37;
                                    goto continue_b34;
                                }
                                v40 = v45;
                            }
                            v42 = v42 - 1;
                        }
                        v46 = *(uint64_u *)&g_14a95def0;
                        do {
                            *(uint64_u *)local_48 = v46;
                            for (; v46 <= 4294967295; v46 = *(uint64_u *)local_48) {
                                if ((uint8_t)sub_140006180(&g_14a95def0, 1, local_48) != 0) {
                                    v34 = v37;
                                    goto continue_b34;
                                }
                            }
                            v47 = atomic_cas64((uint64_t)&g_14a95def0, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                            v48 = v46 == v47;
                            v46 = v48 ? v46 : v47;
                        } while (*(uint64_u *)local_48 != (uint64_t)v46);
                        v34 = v37;
                    }
                }
            }
        }
    }
    sub_144ff4fe0(((void *)(a1->f0x0_64)), ((struct s_140cac2c0_32 *)(local_48)));
    v49 = *(ptr_u *)&local_48[16];
    *(uint128_t *)v4 = *(uint128_t *)local_48;
    v50 = *(uint16_u *)v49;
    v51 = *(uint16_u *)*(uint64_u *)&local_48[8];
    a1->f0x530_64 = (uint64_t)v49;
    a1->f0x538_16 = v51;
    a1->f0x53a_16 = v50;
    return a1;
}

void sub_1451f5ac0(struct s_1451f5ac0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v8, v17, v20, v23, v30, v32, v33, v35, v44, v47, v50;
    uint16_t v2, v28;
    struct s_1451f5ac0_33 *v4, *v7, *v31, *v34;
    uint32_t v9, v10, v11, v12, v14, v15, v21, v36, v37, v38, v39, v41, v42, v48;
    bool v13, v19, v22, v26, v40, v46, v49, v51, v54;
    uint64_t v16, v18, v24, v25, v43, v45, v52, v53;
    void *v27;
    struct s_1451f5ac0_36 *v29;
    uint64_t local_48;

    if (__builtin_expect(!!(a1->f0x0_64 != 0), 0)) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2620;
        v2 = *(uint16_u *)v1;
        *(uint16_u *)v1 = v2 - 1;
        if (__builtin_expect(!!(v2 == 1), 0)) {
            v3 = *(uint64_u *)&g_14a95df00;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v4 = ((struct s_1451f5ac0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v4->f0x1440_8 = 1;
                v5 = sub_1400063f0();
                v4->f0x1438_64 = v5;
            } else {
                v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v5 != v3) {
                v6 = *(uint64_u *)&g_14a95df00;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v7 = ((struct s_1451f5ac0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v7->f0x1440_8 = 1;
                    v8 = sub_1400063f0();
                    v7->f0x1438_64 = v8;
                } else {
                    v8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v8 != v6) {
                    v9 = atomic_add32((uint64_t)&g_14a95dee8, 0xffffffff);
                    v10 = v9 - 1;
                    if ((uint8_t)v10 == 0) {
                        if ((v10 & 0xff0000) == 0) {
                            if ((v10 & 0xff00) != 0) {
                                v11 = *(uint32_u *)&g_14a95dee8;
                                for (;;) {
                                    v12 = atomic_cas32((uint64_t)&g_14a95dee8, v11, v11 & 0xffff00ff);
                                    v13 = v11 == v12;
                                    v14 = v13 ? (uint64_t)v11 : (uint64_t)v12;
                                    if (v11 != v12) {
                                        v11 = v14;
                                    } else {
                                        break;
                                    }
                                }
                                v15 = (v14 >> 8) & 0xff;
                                if (v15 != 0) {
                                    v16 = *(uint64_u *)&g_14a95def0;
                                    v17 = (uint64_t)v15 << 32;
                                    local_48 = v16;
                                    for (;;) {
                                        if (v16 < 0) {
                                            if ((uint8_t)sub_1400062d0(&g_14a95def0, v15, &local_48) != 0) break;
                                            v16 = local_48;
                                        } else {
                                            v18 = atomic_cas64((uint64_t)&g_14a95def0, (uint64_t)v16, v16 + v17);
                                            v19 = v16 == v18;
                                            v16 = v19 ? v16 : v18;
                                            if (local_48 == (uint64_t)v16) break;
                                            local_48 = v16;
                                        }
                                    }
                                }
                            }
                        } else {
                            v20 = v10;
                            do {
                                if (((uint32_t)v20 & 0xff0000) == 0) break;
                                v21 = atomic_cas32((uint64_t)&g_14a95dee8, (uint32_t)v20, (uint32_t)(v20 - 0x10000));
                                v22 = (uint32_t)v20 == v21;
                                v23 = v22 ? (uint64_t)(uint32_t)v20 : (uint64_t)v21;
                                if ((uint32_t)v20 != v21) {
                                    v20 = v23;
                                } else {
                                    v24 = *(uint64_u *)&g_14a95def8;
                                    for (;;) {
                                        local_48 = v24;
                                        for (;;) {
                                            if (v24 > -1) {
                                                v25 = atomic_cas64((uint64_t)&g_14a95def8, (uint64_t)v24, (uint64_t)(v24 + 4294967296));
                                                v26 = v24 == v25;
                                                v24 = v26 ? v24 : v25;
                                                if (local_48 == (uint64_t)v24) goto break_b68;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(&g_14a95def8, 1, &local_48) != 0) goto break_b68;
                                            v24 = local_48;
                                        }
                                    }
                                }
                            break_b68:;
                            } while (!v22);
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) {
                v27 = (void *)a1->f0x548_64;
                v28 = *(uint16_u *)v27;
                *(uint16_u *)v27 = v28 - 1;
                if (v28 == 1) {
                    v29 = (struct s_1451f5ac0_36 *)a1->f0x540_64;
                    v30 = v29->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v31 = ((struct s_1451f5ac0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v31->f0x1440_8 = 1;
                        v32 = sub_1400063f0();
                        v31->f0x1438_64 = v32;
                    } else {
                        v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v32 != v30) {
                        v33 = v29->f0x18_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v34 = ((struct s_1451f5ac0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v34->f0x1440_8 = 1;
                            v35 = sub_1400063f0();
                            v34->f0x1438_64 = v35;
                        } else {
                            v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v35 != v33) {
                            v36 = atomic_add32((uint64_t)v29, 0xffffffff);
                            v37 = v36 - 1;
                            if (__builtin_expect(!!((uint8_t)v37 == 0), 1)) {
                                if ((v37 & 0xff0000) == 0) {
                                    if ((v37 & 0xff00) != 0) {
                                        v38 = v29->f0x0_32;
                                        for (;;) {
                                            v39 = atomic_cas32((uint64_t)v29, v38, v38 & 0xffff00ff);
                                            v40 = v38 == v39;
                                            v41 = v40 ? (uint64_t)v38 : (uint64_t)v39;
                                            if (v38 != v39) {
                                                v38 = v41;
                                            } else {
                                                break;
                                            }
                                        }
                                        v42 = (v41 >> 8) & 0xff;
                                        if (v42 != 0) {
                                            v43 = v29->f0x8_64;
                                            v44 = (uint64_t)v42 << 32;
                                            local_48 = v43;
                                            for (;;) {
                                                if (v43 < 0) {
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v29)) + 8, v42, &local_48) != 0) break;
                                                    v43 = local_48;
                                                } else {
                                                    v45 = atomic_cas64((uint64_t)&v29->f0x8_64, (uint64_t)v43, v43 + v44);
                                                    v46 = v43 == v45;
                                                    v43 = v46 ? v43 : v45;
                                                    if (local_48 == (uint64_t)v43) break;
                                                    local_48 = v43;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v47 = v37;
                                    for (;;) {
                                        if (((uint32_t)v47 & 0xff0000) == 0) break;
                                        v48 = atomic_cas32((uint64_t)v29, (uint32_t)v47, (uint32_t)(v47 - 0x10000));
                                        v49 = (uint32_t)v47 == v48;
                                        v50 = v49 ? (uint64_t)(uint32_t)v47 : (uint64_t)v48;
                                        v51 = (uint32_t)v47 != v48;
                                        if (v51) {
                                            v47 = v50;
                                        } else {
                                            v52 = v29->f0x10_64;
                                            for (;;) {
                                                local_48 = v52;
                                                for (;;) {
                                                    if (v52 > -1) {
                                                        v53 = atomic_cas64((uint64_t)&v29->f0x10_64, (uint64_t)v52, (uint64_t)(v52 + 4294967296));
                                                        v54 = v52 == v53;
                                                        v52 = v54 ? v52 : v53;
                                                        if (local_48 == (uint64_t)v52) goto break_b36;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v29)) + 16, 1, &local_48) != 0) goto break_b36;
                                                    v52 = local_48;
                                                }
                                            }
                                        }
                                    break_b36:
                                        if (!v51) break;
                                    }
                                }
                            }
                        }
                    }
                }
                *(uint128_t *)&a1->f0x540_64 = 0;
            }
        }
    }
    if (a1->f0x540_64 != 0) {
        sub_1405e9f40(((struct s_1405e9f40_0 *)(((char *)((void *)a1)) + 1344)));
    }
    a1->f0x10_64 = 16;
    return;
}
