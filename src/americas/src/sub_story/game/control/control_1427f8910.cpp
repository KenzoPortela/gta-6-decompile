#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1427f8910.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/camera/camera_14093bed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bf430.h"
#include "americas/src/sub_story/game/frontend/frontend_1435e13b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint64_t sub_1427f8910(struct s_1427f8b60_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_30;

    v1 = a5;
    local_30 = (a2 << 32) | a3;
    v2 = sub_14093bed0(a4, v1);
    *(uint64_u *)sub_1427f8970(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 32)), &local_30) = v2;
    return sub_1427f8b60(a1, a4, v1);
}

void *sub_1427f8970(struct s_1427f8970_0 *a1, void *a2)
{
    uint32_t v1, v6, v12, v15;
    uint64_t v2, v4, v5, v7, v8, v9, v14, v16, v20, v21, v22;
    int32_t v3, v13;
    void *v10, *v19;
    struct s_1427f8970_32 *v11;
    struct s_1427f8970_33 *v17, *v18;
    struct s_1427f8970_34 *v23;
    uint64_t local_40;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        v4 = (int64_t)v3 << 3;
        sub_144fc9930(&local_40, 0);
        v5 = sub_144d9c140(8, v4);
        sub_144fd9d80(local_40);
        a1->f0x0_64 = v5;
        v6 = a1->f0x8_32;
        if (v6 != 0) {
            v7 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v7 << 3)) = 0;
                v7 = v7 + 1;
            } while (v6 != v7);
        }
        a1->f0x17_8 = 1;
        v2 = v6;
    }
    v8 = *(uint64_u *)a2;
    v9 = v8 % (uint32_t)v2;
    v10 = (void *)a1->f0x0_64;
    v11 = ((struct s_1427f8970_32 *)(*(ptr_u *)(((char *)(v10)) + (v9 << 3))));
    for (;;) {
        if (v11 == NULL) {
            v12 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v12;
            if (v12 == (uint32_t)v2 && a1->f0x17_8 != 0) {
                v13 = (uint32_t)sub_1400f6200(v2);
                v14 = (int64_t)v13 << 3;
                sub_144fc9930(&local_40, 0);
                v10 = (void *)sub_144d9c140(8, v14);
                sub_144fd9d80(local_40);
                memset(v10, 0, (uint64_t)(uint32_t)v13 << 3);
                v15 = a1->f0x8_32;
                if (v15 != 0) {
                    v16 = 0;
                    do {
                        v17 = ((struct s_1427f8970_33 *)(*(ptr_u *)(a1->f0x0_64 + (v16 << 3))));
                        while (v17 != NULL) {
                            v18 = (struct s_1427f8970_33 *)v17->f0x10_64;
                            v19 = ((char *)(v10)) + ((v17->f0x0_64 % (uint32_t)v13) << 3);
                            v17->f0x10_64 = *(uint64_u *)v19;
                            *(ptr_u *)v19 = v17;
                            v17 = v18;
                        }
                        v16 = v16 + 1;
                    } while (v16 != v15);
                }
                a1->f0x8_32 = v13;
                v20 = a1->f0x0_64;
                sub_144fc9930(&local_40, 0);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                sub_144fd9d80(local_40);
                a1->f0x0_64 = (uint64_t)v10;
                v9 = *(uint64_u *)a2 % a1->f0x8_32;
            }
            v21 = (uint64_t)(uint32_t)v9 << 3;
            v22 = *(uint64_u *)(((char *)(v10)) + v21);
            sub_144fc9930(&local_40, 0);
            v23 = (struct s_1427f8970_34 *)sub_144d9c140(8, 24);
            sub_144fd9d80(local_40);
            if (v23 != NULL) {
                v23->f0x0_64 = *(uint64_u *)a2;
                v23->f0x8_64 = 0;
                v23->f0x10_64 = v22;
            }
            *(ptr_u *)(a1->f0x0_64 + v21) = v23;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 8);
        }
        if (v8 == v11->f0x0_64) break;
        v11 = (struct s_1427f8970_32 *)v11->f0x10_64;
    }
    return ((char *)((void *)v11)) + 8;
}

uint64_t sub_1427f8b60(struct s_1427f8b60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v6, v7, v9, v10, v15, v17, v21, v22, v23;
    struct s_1435e13b0_0 *v2;
    struct class_1462f3968 *v3;
    uint32_t v4, v8, v12, v16;
    int32_t v5, v14;
    uint8_t v11;
    void *v13, *v20;
    struct s_1427f8b60_32 *v18, *v19;
    struct s_1427f8b60_33 *v24;
    uint64_t local_48;

    v1 = sub_14093bed0(a2, a3);
    v2 = (struct s_1435e13b0_0 *)sub_1427f8da0(((void *)(a1->f0x8_64)), a1->f0x10_32, v1);
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct class_1462f3968 *)sub_144f97130(24);
    v3->f0x8_32 = 1;
    v3->vt = ((struct class_1462f3968_vtbl *)((void *)&g_1462f3968));
    v2 = (struct s_1435e13b0_0 *)sub_144d9c160(80);
    if (v2 != NULL) {
        sub_1435e13b0(v2, a2, a3);
    }
    v3->f0x10_64 = (uint64_t)v2;
    v4 = a1->f0x10_32;
    if (!(v4 == 0)) {
        v10 = v4;
        v11 = a1->f0x1f_8 == 0;
    } else {
        v5 = (uint32_t)sub_1400f6200(10);
        a1->f0x10_32 = v5;
        v6 = (int64_t)v5 << 3;
        sub_144fc9930(&local_48, 0);
        v7 = sub_144d9c140(8, v6);
        sub_144fd9d80(local_48);
        a1->f0x8_64 = v7;
        v8 = a1->f0x10_32;
        if (v8 != 0) {
            v9 = 0;
            do {
                *(uint64_u *)(a1->f0x8_64 + (v9 << 3)) = 0;
                v9 = v9 + 1;
            } while (v8 != v9);
        }
        a1->f0x1f_8 = 1;
        v10 = v8;
        v11 = 0;
    }
    v12 = a1->f0x18_32 + 1;
    a1->f0x18_32 = v12;
    if (v12 != (uint32_t)v10 || v11 != 0) {
        v13 = (void *)a1->f0x8_64;
    } else {
        v14 = (uint32_t)sub_1400f6200(v10);
        v15 = (int64_t)v14 << 3;
        sub_144fc9930(&local_48, 0);
        v13 = (void *)sub_144d9c140(8, v15);
        sub_144fd9d80(local_48);
        memset(v13, 0, (uint64_t)(uint32_t)v14 << 3);
        v16 = a1->f0x10_32;
        if (v16 != 0) {
            v17 = 0;
            do {
                v18 = ((struct s_1427f8b60_32 *)(*(ptr_u *)(a1->f0x8_64 + (v17 << 3))));
                while (v18 != NULL) {
                    v19 = (struct s_1427f8b60_32 *)v18->f0x10_64;
                    v20 = ((char *)(v13)) + ((v18->f0x0_64 % (uint32_t)v14) << 3);
                    v18->f0x10_64 = *(uint64_u *)v20;
                    *(ptr_u *)v20 = v18;
                    v18 = v19;
                }
                v17 = v17 + 1;
            } while (v17 != v16);
        }
        a1->f0x10_32 = v14;
        v21 = a1->f0x8_64;
        sub_144fc9930(&local_48, 0);
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        sub_144fd9d80(local_48);
        a1->f0x8_64 = (uint64_t)v13;
        v10 = a1->f0x10_32;
    }
    v22 = (v1 % (uint32_t)v10) << 3;
    v23 = *(uint64_u *)(((char *)(v13)) + v22);
    sub_144fc9930(&local_48, 0);
    v24 = (struct s_1427f8b60_33 *)sub_144d9c140(8, 24);
    sub_144fd9d80(local_48);
    if (v24 != NULL) {
        v24->f0x0_64 = v1;
        v24->f0x8_64 = (uint64_t)v3;
        v24->f0x10_64 = v23;
    }
    *(ptr_u *)(a1->f0x8_64 + v22) = v24;
    return (uint64_t)v2;
}

uint64_t sub_1427f8da0(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_1427f8da0_32 *v1;
    struct s_1427f8da0_33 *v2;
    uint64_t v3;
    uint32_t v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_1427f8da0_32 *)(*(ptr_u *)(((char *)(a1)) + ((a3 % a2) << 3))));
    if (v1 == NULL) {
        return 0;
    }
    while (v1->f0x0_64 != a3) {
        v1 = (struct s_1427f8da0_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    v2 = (struct s_1427f8da0_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_64;
    v4 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
    return v3;
}

struct class_1462f3968 *class_1462f3968::deleting_dtor(uint32_t a2)
{
    struct s_1435e45a0_0 *v1;

    v1 = (struct s_1435e45a0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1435e45a0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    this->f0x10_64 = 0;
    this->vt = ((struct class_1462f3968_vtbl *)((void *)&g_146625370));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_1427f8e40(struct s_1427f8e40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    struct s_1427f8e40_32 *v4, *v5;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((uint64_t)a2 << 32) | a3;
    local_28 = v1;
    sub_1427f8ef0(((struct s_142239f20_0 *)(a1)), *(uint64_u *)sub_1427f8970(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 32)), &local_28));
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(a1->f0x20_64 + ((v1 % v2) << 3));
    v4 = ((struct s_1427f8e40_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    if (v1 != v4->f0x0_64) {
        for (;;) {
            v5 = (struct s_1427f8e40_32 *)v4->f0x10_64;
            if (v5 == NULL) {
                return;
            }
            if (v1 != v5->f0x0_64) {
                v4 = v5;
            } else {
                break;
            }
        }
        v3 = ((char *)((void *)v4)) + 16;
        v4 = v5;
    }
    *(uint64_u *)v3 = v4->f0x10_64;
    sub_144fc9930(&local_20, 0);
    sub_144d9c130(((uint64_t)(v4)));
    sub_144fd9d80(local_20);
    a1->f0x30_32 = a1->f0x30_32 - 1;
    return;
}

void sub_1427f8ef0(struct s_1427f8ef0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v7;
    void *v2, *v6, *v8;
    struct s_1427f8ef0_32 *v3;
    struct s_1427f8ef0_33 *v4;
    struct s_1427f8ef0_34 *v9, *v10;
    uint64_t local_20;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = ((struct s_1427f8ef0_32 *)(*(ptr_u *)(((char *)(v2)) + ((a2 % v1) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_64 != a2) goto continue_1427f8f25;
        v4 = (struct s_1427f8ef0_33 *)v3->f0x8_64;
        if (v4 == NULL) break;
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 != 1) break;
        v6 = (void *)v4->f0x0_64;
        VTCALL(v6, 0)(v4, 1, v6, v2);
        v7 = a1->f0x10_32;
        if (v7 == 0) break;
        v8 = (void *)(a1->f0x8_64 + ((a2 % v7) << 3));
        v9 = ((struct s_1427f8ef0_34 *)(*(ptr_u *)v8));
        if (v9 == NULL) break;
        if (v9->f0x0_64 != a2) {
            for (;;) {
                v10 = (struct s_1427f8ef0_34 *)v9->f0x10_64;
                if (v10 == NULL) {
                    return;
                }
                if (v10->f0x0_64 != a2) {
                    v9 = v10;
                } else {
                    break;
                }
            }
            v8 = ((char *)((void *)v9)) + 16;
            v9 = v10;
        }
        *(uint64_u *)v8 = v9->f0x10_64;
        sub_144fc9930(&local_20, 0);
        sub_144d9c130(((uint64_t)(v9)));
        sub_144fd9d80(local_20);
        a1->f0x18_32 = a1->f0x18_32 - 1;
        break;
    continue_1427f8f25:
        v3 = (struct s_1427f8ef0_32 *)v3->f0x10_64;
    }
    return;
}
