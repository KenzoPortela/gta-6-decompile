#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141421630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140a57dd0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/camera/camera_140f601f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141421c80.h"
#include "americas/src/sub_story/game/streaming/streaming_141421d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1425103a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"

uint64_t sub_141421630(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_141421630_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141421630_33 *v10;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 11) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 176) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aade0));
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
                a4 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                *(uint64_u *)(((char *)(a4)) + 8) = 0;
                *(ptr_u *)a4 = (void *)&g_146564810;
                *(uint64_u *)(((char *)(a4)) + 16) = 3;
                *(uint64_u *)(((char *)(a4)) + 32) = 6;
                sub_141421840(((struct s_141421840_0 *)(((char *)(a4)) + 432)));
                *(uint64_u *)(((char *)(a4)) + 2320) = 5;
                *(uint64_u *)(((char *)(a4)) + 2348) = 5;
                *(v256_u *)(((char *)(a4)) + 2408) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(a4)) + 2376) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(a4)) + 2437) = 0;
                *(uint16_u *)(((char *)(a4)) + 2446) = 255;
                *(uint64_u *)(((char *)(a4)) + 2448) = 0x3f8000007f7fffff;
                *(uint32_u *)(((char *)(a4)) + 2464) = 0x1ffff;
                *(uint128_t *)(((char *)(a4)) + 2480) = 0;
                *(uint64_u *)(((char *)(a4)) + 2496) = 0;
                *(uint64_u *)(((char *)(a4)) + 2504) = 0x3f80000000000000;
                *(uint128_t *)(((char *)(a4)) + 2512) = 0;
                *(uint64_u *)(((char *)(a4)) + 2528) = 0;
                *(uint64_u *)(((char *)(a4)) + 2536) = 0x3f80000000000000;
                *(uint64_u *)(((char *)(a4)) + 2544) = 0x3f800000ffffffff;
                *(uint16_u *)(((char *)(a4)) + 2552) = 256;
                *(uint8_t *)(((char *)(a4)) + 2554) = 0;
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aade0));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 11) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct s_141421840_0 *sub_141421840(struct s_141421840_0 *a1)
{
    a1->f0x10_64 = (uint64_t)a1 + 24;
    a1->f0x8_64 = 8;
    sub_141421920(a1);
    return a1;
}

void sub_141421870(struct s_141421870_0 *a1, uint64_t a2, struct s_141421870_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_146564810 *)((struct class_146564810 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void class_146564810::vf1()
{
    sub_1414219d0(((struct s_140001440_32 *)(this->f0x8_64 & 0xfffffffffffffff0))); return;
}

void sub_1414218d0(struct s_1414218d0_0 *a1, uint64_t a2)
{
    struct s_1414218d0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1414218d0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 188) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1496)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aade0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void sub_141421920(struct s_141421920_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v7;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 16;
        v4 = (uint64_t)v2 * 232;
        do {
            *(uint32_u *)(((char *)(v3)) - 12) = 0;
            v5 = ((char *)(v3)) - 8;
            v6 = *(ptr_u *)v5;
            if (v3 != v6 && v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)(((char *)(v3)) - 16) = 16;
            *(uint64_u *)v5 = 0;
            v3 = ((char *)(v3)) + 232;
            v4 = v4 - 232;
        } while (v4 != 0);
        v1 = (void *)a1->f0x10_64;
    }
    v7 = ((char *)((void *)a1)) + 24;
    a1->f0xc_32 = 0;
    if (v7 != v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v7;
    a1->f0x8_32 = 8;
    a1->f0x758_8 = 0;
    a1->f0x75c_32 = 0;
    return;
}

void sub_1414219d0(struct s_1414219d0_0 *a1)
{
    struct s_1414219d0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v23, v28, v29;
    struct s_1414219d0_33 *v3;
    void *v11, *v15, *v26;
    uint128_t v12, v16;
    struct s_1414219d0_35 *v21;
    uint16_t v22;
    struct s_1414219d0_36 *v24;
    struct s_144e25cf0_0 *v25;
    uint64_t v27;
    struct s_1414219d0_37 *v30;
    uint32_t local_3c;

    v1 = (struct s_1414219d0_32 *)sub_145406060(a1->f0x9c_32);
    v1->f0x1b0_64 = (uint64_t)a1;
    v2 = a1->f0x9c_32;
    v3 = (struct s_1414219d0_33 *)sub_144fe37f0(v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = v2;
    } else {
        v6 = v4 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v3->f0x38_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v6;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_141421a8c;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v5 = v2;
                        goto break_b18;
                    }
                    v21 = ((struct s_1414219d0_35 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                    if (v21 == NULL) {
                        v5 = v2;
                        goto break_b18;
                    }
                    v1->f0x994_32 = v21->f0x2c_32;
                    v22 = v21->f0x10_16;
                    v23 = a1->f0x9c_32;
                    if (v22 > 3) {
                        v5 = v23;
                        goto break_b18;
                    }
                    v24 = (struct s_1414219d0_36 *)sub_144e25990(v23);
                    if (v22 == 0) {
                        v5 = v23;
                        goto break_b18;
                    }
                    v25 = (struct s_144e25cf0_0 *)v24->f0x18_64;
                    v26 = (void *)v21->f0x8_64;
                    for (;;) {
                        local_3c = 0xffffffff;
                        if ((uint8_t)sub_140289570(a1, *(uint32_u *)v26, &local_3c) != 0) {
                            v27 = sub_144e25cf0(v25, local_3c);
                            v28 = v1->f0x14_32;
                            v1->f0x14_32 = v28 + 1;
                            *(uint16_u *)(((char *)((void *)v1)) + ((uint64_t)v28 << 1) + 24) = v27;
                        }
                        v26 = ((char *)(v26)) + 4;
                        if ((uint64_t)v26 == ((uint32_t)v21->f0x10_16 << 2) + v21->f0x8_64) break;
                    }
                    v5 = a1->f0x9c_32;
                    goto break_b18;
                continue_141421a8c:
                    v29 = (v18 - 1) & v18;
                    v18 = v29;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v5 = v2;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b18:
    v30 = (struct s_1414219d0_37 *)sub_140d23460(v5);
    if (v30 != NULL) {
        sub_141421bb0(v30->f0xc4_32, ((void *)(v30->f0xc8_64)), ((struct s_14066e510_40 *)(v1))); return;
    }
    return;
}

void sub_141421bb0(uint32_t a1, void *a2, struct s_141421d20_0 *a3)
{
    void *v1;
    struct s_141421bb0_32 *v2;
    struct s_141421bb0_33 *v3;
    struct s_141421bb0_34 *v4;
    uint32_t v5, v9;
    struct s_141421c80_0 *v6;
    struct s_141421bb0_35 *v7;
    struct s_141421bb0_36 *v8;
    struct s_1425106b0_2 *v10;
    uint64_t v11;

    if (a1 == 0) {
        return;
    }
    v1 = ((char *)(a2)) + ((uint64_t)a1 << 3);
    for (;;) {
        v2 = ((struct s_141421bb0_32 *)(*(ptr_u *)a2));
        v3 = (struct s_141421bb0_33 *)sub_140f601f0(v2->f0x70_8);
        v4 = (struct s_141421bb0_34 *)v2->f0xf8_64;
        if (v4 != NULL) {
            v5 = v3->f0xe0_32;
            if (v5 != 0 && v4->f0x30_8 == 4) {
                v6 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35c8));
                if (v6 != NULL) {
                    v7 = (struct s_141421bb0_35 *)sub_141421c80(v6, v5);
                    if (v7 != NULL && v7->f0x19_8 == 1) {
                        v8 = (struct s_141421bb0_36 *)sub_14073b020(((void *)(v7->f0x10_64)));
                        v9 = v8->f0x4_32;
                        if (v9 != 0) {
                            v10 = (struct s_1425106b0_2 *)v8->f0x8_64;
                            v11 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 6);
                            do {
                                sub_141421d20(a3, v4, v10, v3->f0x0_32);
                                v10 = ((struct s_14004cb50_0 *)(((char *)((void *)v10)) + 96));
                                v11 = v11 - 96;
                            } while (v11 != 0);
                        }
                    }
                }
            }
        }
        a2 = ((char *)(a2)) + 8;
        if (a2 == v1) break;
    }
    return;
}
