#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418b40c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141075a60.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/task/ai_1435302a0.h"
#include "americas/src/sub_story/game/task/ai_143531990.h"
#include "americas/src/sub_story/game/peds/peds_14399d690.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1418b40c0(struct s_1418b40c0_0 *a1)
{
    uint32_t v1, v4, v5, v9, v14, v15, v23;
    struct s_1418b40c0_34 *v2;
    struct s_1418b40c0_33 *v3;
    struct s_1418b40c0_35 *v6;
    struct s_1418b40c0_36 *v7;
    uint64_t v8, v10, v18, v19, v20, v21, v24;
    struct s_1418b40c0_37 *v11;
    uint8_t v12, v28;
    struct s_1408b0940_1 *v13;
    struct s_1418b40c0_38 *v16, *v26, *v27;
    struct s_1418b40c0_39 *v17;
    bool v22;
    void *v25;
    struct s_1418b4680_0 *v29;

    if ((a1->f0xa6_8 & 0x10) == 0) {
        return;
    }
    v1 = a1->f0x58_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1418b40c0_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_1418b40c0_35 *)sub_144f20050(v2->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1418b40c0_36 *)sub_140f371e0(a1->f0x88_32);
    if (v7 == NULL) {
        return;
    }
    v8 = VCALL(a1, 10)(a1);
    v9 = v7->f0x2a78_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) {
            v12 = 0;
            v13 = NULL;
        } else {
            v14 = v11->f0x30_32;
            v15 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            v13 = (struct s_1408b0940_1 *)((((v9 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) != 0 ? 0 : v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64);
            if ((((uint8_t)v8 ^ 1) | (v13 == NULL)) != 0) {
                v12 = 0;
            } else {
                v16 = (struct s_1418b40c0_38 *)a1->f0x10_64;
                if (v16 == NULL) {
                    v17 = *(ptr_u *)&g_14a02df88;
                    v18 = v17->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v18 == 0x1fffe) break;
                        v19 = (uint64_t)(uint32_t)v18 << 2;
                        v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
                        v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
                        v22 = v18 == v21;
                        if (v18 == v21) {
                            v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
                            v24 = v17->f0x28_64 + v19;
                            *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
                            v25 = (void *)v17->f0x0_64;
                            if (v25 == NULL) break;
                            v16 = v25 + v17->f0x8_32 * (uint32_t)v18;
                            if (v17->f0x18_64 != 0) {
                                sub_14004c030(v17, v16);
                            }
                            v16->f0x0_64 = 0xffffffffffffffff;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                v16->f0x8_32 = 0;
                            }
                            v16->f0xc_64 = 0x1ffff0001ffff;
                            v16->f0x14_32 = 0x1ffff;
                            v16->f0x18_8 = v16->f0x18_8 & 0xfc;
                            a1->f0x10_64 = (uint64_t)v16;
                            goto L_b27;
                        }
                        v18 = v22 ? v18 : v21;
                    }
                    __trap("bp");
                }
            L_b27:
                sub_14062ea80(v16, 4);
                v26 = (struct s_1418b40c0_38 *)a1->f0x10_64;
                if (v26 == NULL) {
                    v26 = (struct s_1418b40c0_38 *)sub_141551060();
                    if (v26 != NULL) {
                        v26->f0x0_64 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            v26->f0x8_32 = 0;
                        }
                        v26->f0xc_64 = 0x1ffff0001ffff;
                        v26->f0x14_32 = 0x1ffff;
                        v26->f0x18_8 = v26->f0x18_8 & 0xfc;
                    }
                    a1->f0x10_64 = (uint64_t)v26;
                    v16 = v26;
                }
                sub_14048b180(v26, v13, v2->f0x9c_32, 6);
                v27 = (struct s_1418b40c0_38 *)a1->f0x10_64;
                if (v27 == NULL) {
                    v16 = (struct s_1418b40c0_38 *)sub_141551060();
                    if (v16 != NULL) {
                        v16->f0x0_64 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            v16->f0x8_32 = 0;
                        }
                        v16->f0xc_64 = 0x1ffff0001ffff;
                        v16->f0x14_32 = 0x1ffff;
                        v16->f0x18_8 = v16->f0x18_8 & 0xfc;
                    }
                    a1->f0x10_64 = (uint64_t)v16;
                    v27 = v16;
                }
                v12 = 1;
                sub_1452a29d0(v27, 1);
                v28 = atomic_or8((uint64_t)&v6->f0x1098_8, 1);
            }
        }
    } else {
        v12 = 0;
        v13 = NULL;
    }
    v29 = (struct s_1418b4680_0 *)VCALL(v7, 48)(v7);
    if (v29 != NULL) {
        sub_1418b4470(v6, v29);
        if (v12 != 0) {
            sub_1418b4640(v6, v13, v29); return;
        }
    }
    return;
}

void sub_1418b4470(struct s_1418b4470_0 *a1, struct s_1418b4680_0 *a2)
{
    void *v1;

    v1 = (void *)a1 + 864;
    sub_140004b40(v1);
    sub_1418b44b0(a1, a2);
    a1->f0x358_8 = a1->f0x358_8 + 1;
    sub_144d9dab0(v1); return;
}

void sub_1418b44b0(struct s_1418b44b0_0 *a1, struct s_1418b4680_0 *a2)
{
    uint32_t v1, v4, v5, v7, v9, v10, v12, v14;
    struct s_140d64da0_0 *v2;
    struct s_1418b44b0_32 *v3;
    uint64_t v6, v11;
    struct s_1418b44b0_34 *v8;
    struct s_1418b44b0_33 *v13;

    v1 = a1->f0x340_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14a943ce0;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140d64da0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((void *)v2 == a2) {
        return;
    }
    v6 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == NULL) {
        v7 = v1;
    } else {
        sub_1418b4620(v2, v6);
        v7 = a1->f0x340_32;
    }
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14a943ce0;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v11 = 0;
        } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v11 = 0;
        } else {
            v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    } else {
        v11 = 0;
    }
    if (v11 != (uint64_t)a2) {
        if (a2 == NULL) {
            v12 = 0x1ffff;
        } else {
            v13 = *(ptr_u *)&g_14a943ce0;
            v14 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        a1->f0x340_32 = v12;
    }
    if (a1->f0x358_8 != 0) {
        a1->f0x358_8 = 0;
    }
    if (a2 != NULL) {
        sub_1418b4610(a2, v6); return;
    }
    return;
}

void sub_1418b4610(struct s_1418b4680_0 *a1, uint64_t a2)
{
    sub_1418b4680(a1, a2); return;
}

void sub_1418b4620(struct s_140d64da0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_143531990(a1, a2);
    sub_140d64da0(a1, (uint32_t)v1); return;
}

uint64_t sub_1418b4640(struct s_1418b4760_0 *a1, struct s_1418b4760_1 *a2, struct s_144efaf60_0 *a3)
{
    uint64_t v1;

    v1 = sub_144efaf60(a3, a2);
    if (v1 == 0) {
        return v1;
    }
    return sub_1418b4760(a1, a2, a3, v1);
}

void sub_1418b4680(struct s_1418b4680_0 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2, *v4, *v6;
    struct s_1418b4680_32 *v3;
    uint32_t v5, v7, v8, v9;

    v1 = a1->f0xa10_32;
    if ((uint8_t)sub_143530350((uint32_t)v1) != 0) {
        return;
    }
    if ((uint32_t)sub_143531990(a1, a2) != -1) {
        return;
    }
    a1->f0xa10_32 = v1 + 1;
    v2 = (void *)a1 + ((int64_t)v1 << 5);
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 + 32;
    v5 = *(uint32_u *)v4;
    if (v5 != 0x1ffff) {
        v6 = (void *)v3->f0x28_64;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6 + ((uint64_t)v7 << 2));
        if ((~v8 & v3->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                if (v7 * v3->f0x8_32 + v3->f0x0_64 == a2) goto L_b5;
            }
        }
    } else {
        v6 = (void *)v3->f0x28_64;
    }
    v9 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)v4 = (*(uint32_u *)(v6 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
L_b5:
    *(uint32_u *)(v2 + 40) = (uint32_t)sub_144fd53c0() + 3000;
    return;
}

uint64_t sub_1418b4760(struct s_1418b4760_0 *a1, struct s_1418b4760_1 *a2, void *a3, uint64_t a4)
{
    struct s_1404a8fb0_1 *v1;
    uint32_t v2, v3, v5, v6, v7, v8;
    struct s_1418b4760_32 *v4;

    v1 = (struct s_1404a8fb0_1 *)sub_1452b35c0(a1, a2);
    if (v1 != NULL) {
        return sub_1404a8fb0(a1, v1, a4);
    }
    v2 = a1->f0x109c_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_1418b4760_32 *)sub_144ef4370(v3);
    if (v4 != NULL) {
        v5 = v4->f0x168_32;
        if (v5 == 0) {
            return v5;
        }
        v4 = (struct s_1418b4760_32 *)(uint64_t)v5;
    }
    v6 = a1->f0x340_32;
    if (v6 == 0x1ffff) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)&g_14a943ce0;
    v7 = v6 & 0x1ffff;
    v8 = *(uint32_u *)(*(uint64_u *)((void *)v4 + 40) + ((uint64_t)v7 << 2));
    if ((~v8 & *(uint32_u *)((void *)v4 + 48)) == 0) {
        if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            if (v7 * *(uint32_u *)((void *)v4 + 8) + *(uint64_u *)v4 == (uint64_t)a3) {
                return sub_1418b4840(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), v3);
            }
        }
    }
    return (uint64_t)v4;
}

uint64_t sub_1418b4840(uint32_t a1, uint32_t a2)
{
    uint8_t local_28[8];
    uint8_t local_20[32];

    *(uint32_u *)local_28 = a1;
    *(uint32_u *)&local_28[4] = a2;
    *(ptr_u *)local_20 = local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14399d690;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1402e5b80(13, local_20);
}
