#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141330030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/frontend/frontend_14047d0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140ae2be0.h"
#include "americas/src/sub_story/game/stats/stats_140f99630.h"
#include "americas/src/sub_story/game/task/ai_140fdd430.h"
#include "americas/src/sub_story/game/system/system_141174950.h"
#include "americas/src/sub_story/game/network/network_14121da70.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_142093280.h"
#include "americas/src/sub_story/game/network/network_142093310.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/scene/scene_144efc6d0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145daf9e0.h"

uint64_t sub_141330030(void *a1, uint64_t a2, uint32_t a3, struct class_1465441a0 *a4)
{
    struct s_141330030_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141330030_33 *v10;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 15) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 240) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aada8));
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
                a4 = ((struct class_1465441a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_1465441a0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aada8));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 15) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_141330160(struct s_141330160_0 *a1, uint64_t a2, struct s_141330160_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_1465441a0 *)((struct class_1465441a0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_1413301b0(struct s_1413301b0_0 *a1, uint64_t a2)
{
    struct s_1413301b0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1413301b0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 192) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1528)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aada8));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_1465441a0 *class_1465441a0::ctor()
{
    v256_t v1;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1465441a0_vtbl *)((void *)&g_1465441a0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    v1 = *(v256_t *)&g_14616ca40;
    this->f0x30_64 = (uint64_t)this + 64;
    this->f0x20_64 = 6;
    *(v256_u *)(((char *)((void *)this)) + 1320) = v1;
    this->f0x548_64 = 0x1ffff00000000;
    this->f0x550_32 = 0;
    this->f0x553_32 = 0;
    this->f0x558_16 = 255;
    return this;
}

uint64_t class_1465441a0::vf1()
{
    uint64_t v1, v3, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26;
    void *v2, *v5, *v9;
    uint8_t v4;
    uint32_t v6;
    struct s_1413302c0_32 *v7;
    struct s_1413302c0_36 *v11;
    struct s_1413302c0_37 *v13;
    struct s_1413302c0_38 *v15;
    struct s_1413302c0_39 *v17;
    struct s_1413302c0_40 *v19;
    struct s_1413302c0_41 *v21;
    struct s_1413302c0_42 *v23;
    struct s_1413302c0_43 *v25;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = this->f0x8_64;
    this->f0x552_8 = 1;
    this->f0x555_8 = 0;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    sub_140f99630(((struct s_140f99630_0 *)(this)));
    *(v256_u *)(((char *)((void *)this)) + 1232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1216) = v256(0, 0, 0, 0);
    this->sub_141174950();
    this->sub_1405d1f50();
    sub_1414af870(this);
    if (*(uint8_t *)(((char *)(v2)) + 250) == 0) {
        v3 = sub_144e68080(((struct s_1400016d0_33 *)(v2)));
        v4 = (uint8_t)v3 ^ 1;
    } else {
        v4 = 0;
    }
    v5 = ((char *)(v2)) + 156;
    v6 = *(uint32_u *)v5;
    v7 = (struct s_1413302c0_32 *)sub_14121dc30(v6);
    if (v4 != 0 || v7->f0x1_8 != 0) {
        sub_142093280(((struct s_1404570d0_0 *)(this)));
    } else if (*(uint8_t *)(((char *)(sub_14047d150(v6))) + 48) == 1) {
        this->sub_145daf9e0();
    }
    v8 = this->f0x8_64;
    if ((uint8_t)sub_143d20bd0(v8) != 0) {
        sub_140fdd430(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2176))), this);
    } else if ((uint8_t)sub_142093310(v8) != 0) {
        sub_140fdd430(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2176))), this);
    }
    v9 = (void *)sub_144f516d0(*(uint32_u *)v5);
    if (v9 != NULL) {
        v10 = sub_143d20bf0(v9, 0);
        if ((uint32_t)v10 != -1) {
            v11 = (struct s_1413302c0_36 *)sub_14099b8c0(this->f0x24_32, ((void *)(this->f0x30_64)), (uint32_t)v10);
            if (v11 != NULL) {
                v11->f0x5a_8 = v11->f0x5a_8 | 8;
            }
        }
        v12 = sub_143d20bf0(v9, 1);
        if ((uint32_t)v12 != -1) {
            v13 = (struct s_1413302c0_37 *)sub_14099b8c0(this->f0x24_32, ((void *)(this->f0x30_64)), (uint32_t)v12);
            if (v13 != NULL) {
                v13->f0x5a_8 = v13->f0x5a_8 | 8;
            }
        }
        v14 = sub_143d20bf0(v9, 2);
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_1413302c0_38 *)sub_14099b8c0(this->f0x24_32, ((void *)(this->f0x30_64)), (uint32_t)v14);
            if (v15 != NULL) {
                v15->f0x5a_8 = v15->f0x5a_8 | 8;
            }
        }
        v16 = sub_143d20bf0(v9, 3);
        if ((uint32_t)v16 != -1) {
            v17 = (struct s_1413302c0_39 *)sub_14099b8c0(this->f0x24_32, ((void *)(this->f0x30_64)), (uint32_t)v16);
            if (v17 != NULL) {
                v17->f0x5a_8 = v17->f0x5a_8 | 8;
            }
        }
        v18 = sub_143d20bf0(v9, 4);
        if ((uint32_t)v18 != -1) {
            v19 = (struct s_1413302c0_40 *)sub_14099b8c0(this->f0x24_32, ((void *)(this->f0x30_64)), (uint32_t)v18);
            if (v19 != NULL) {
                v19->f0x5a_8 = v19->f0x5a_8 | 8;
            }
        }
        v20 = sub_143d20bf0(v9, 5);
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_1413302c0_41 *)sub_14099b8c0(this->f0x24_32, ((void *)(this->f0x30_64)), (uint32_t)v20);
            if (v21 != NULL) {
                v21->f0x5a_8 = v21->f0x5a_8 | 8;
            }
        }
        v22 = sub_143d20bf0(v9, 6);
        if ((uint32_t)v22 != -1) {
            v23 = (struct s_1413302c0_42 *)sub_14099b8c0(this->f0x24_32, ((void *)(this->f0x30_64)), (uint32_t)v22);
            if (v23 != NULL) {
                v23->f0x5a_8 = v23->f0x5a_8 | 8;
            }
        }
        v24 = sub_143d20bf0(v9, 7);
        if ((uint32_t)v24 != -1) {
            v25 = (struct s_1413302c0_43 *)sub_14099b8c0(this->f0x24_32, ((void *)(this->f0x30_64)), (uint32_t)v24);
            if (v25 != NULL) {
                v25->f0x5a_8 = v25->f0x5a_8 | 8;
            }
        }
    }
    v26 = sub_144efc6d0(*(uint32_u *)v5);
    if ((uint8_t)v26 != 0) {
        *(ptr_u *)local_40 = &local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_143d20c20;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        local_48 = (uint64_t)v2;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        v26 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)))));
    }
    return v26;
}
