#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f972e0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_145315b40.h"

int32_t sub_1405cb8f0(struct s_1405cb8f0_0 *a1, struct s_1405cb8f0_1 *a2, struct s_1405cb8f0_2 *a3, struct s_140dbe3f0_0 *a4, uint8_t a5)
{
    bool v1;
    uint32_t v2, v4, v12, v13;
    uint8_t v3, v5, v8;
    struct s_1405cb8f0_32 *v6;
    void *v7, *v11;
    struct s_1405cb8f0_34 *v9;
    uint64_t v10;
    uint32_t local_34;

    local_34 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1405cbb00(a1, 3, &local_34) != 0), 1)) {
        return local_34;
    }
    v1 = a3 == NULL;
    if (__builtin_expect(!!(v1 || a3->f0x20_32 != 0x81f9d8a3), 1)) {
        v2 = a1->f0x170_32;
        if (v2 != 0) {
            if (v2 != 1) {
                v3 = 1;
                if (v2 != 3) {
                    if (v2 != 2) {
                        v4 = 0xaa2b639b;
                    } else {
                        v4 = 0x113fffbe;
                    }
                } else {
                    v4 = 0;
                }
            } else {
                v4 = 0xaa2b639b;
                v3 = 0;
            }
            v5 = 0;
        } else {
            v4 = 0xaa2b639b;
            v3 = 1;
            v5 = 1;
        }
    } else {
        v4 = 0xaa2b639b;
        v3 = 1;
        v5 = 1;
    }
    v6 = (struct s_1405cb8f0_32 *)sub_14504fd60(a2->f0x9c_32);
    if (v6 != NULL) {
        v7 = (void *)sub_1405cbb50(((struct s_140450eb0_36 *)(v6->f0x70_64)), ((struct s_140450eb0_36 *)(v6->f0x78_64)));
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 24))(v7)   != 0 ? 0x113fffbe : v4;
        }
    }
    v8 = a5;
    local_34 = v4;
    if (__builtin_expect(!!((v1 | v5) == 0), 0)) {
        v5 = (*(uint8_t *)(a3->f0x10_64 + 860) & 0x40) >> 6;
    }
    if (v8 == 0) {
        local_34 = 0x113fffbe;
    } else if (v5 != 0) {
        if (!v1) {
            local_34 = *(uint32_u *)(a3->f0x10_64 + 596);
            sub_1405cbb80(a2, a4, &local_34);
        }
        v9 = (struct s_1405cb8f0_34 *)sub_144f3a1d0(a2->f0x9c_32);
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v10 = local_34;
        } else {
            v11 = (void *)sub_144f3f430(((struct s_1400016d0_33 *)(v9->f0x1420_64)), v9->f0x14c0_32);
            if (v11 != NULL) {
                v12 = *(uint32_u *)(*(uint64_u *)(VCALL(v11, 25)(v11)   + 16) + 596);
                if (v12 != 0) {
                    v10 = v12;
                } else {
                    v10 = VCALL(v11, 27)(v11);
                }
                local_34 = v10;
            } else {
                v10 = local_34;
            }
        }
        if ((uint32_t)v10 == 0) {
            local_34 = (uint32_t)sub_144ef66b0(((struct class_1463e5de0 *)(a2->f0x20_64)));
        }
        return local_34;
    }
    if ((v1 | v3) == 0) {
        v13 = *(uint32_u *)(a3->f0x10_64 + 604);
        if (v13 != 0) {
            local_34 = v13;
        }
    }
    sub_1405cbb80(a2, a4, &local_34);
    return local_34;
}

int8_t sub_1405cbb00(void *a1, uint32_t a2, void *a3)
{
    if (__builtin_expect(!!((uint8_t)sub_145315b40(((struct s_14001cf20_0 *)(((char *)(a1)) + 288)), a2, a3) != 0), 0)) {
        return 1;
    }
    return sub_145315b40(((struct s_14001cf20_0 *)(((char *)(a1)) + 208)), a2, a3);
}

void *sub_1405cbb50(struct s_1405cbb50_0 *a1, struct s_1405cbb50_1 *a2)
{
    if (a1 == NULL || (a1->f0xa9_8 & 2) == 0) {
        if (__builtin_expect(!!(a2 == NULL || (a2->f0xa9_8 & 2) == 0), 0)) {
            a1 = NULL;
        } else {
            a1 = (struct s_1405cbb50_0 *)a2;
        }
    }
    return (void *)a1;
}

void sub_1405cbb80(struct s_1405cbbc0_1 *a1, struct s_140dbe3f0_0 *a2, void *a3)
{
    uint32_t v1;
    uint32_t local_14;

    if (a2 != NULL) {
        sub_1405cbbc0(&local_14, a1, a2);
        v1 = local_14;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            *(uint32_u *)a3 = v1;
        }
    }
    return;
}

void sub_1405cbbc0(void *a1, struct s_1405cbbc0_1 *a2, struct s_140dbe3f0_0 *a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint32_t local_44;
    uint8_t local_40[16];

    if ((uint8_t)sub_140e190c0(a2->f0x9c_32) != 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v1 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v2 = sub_14527f5c0(a2, 1, 0, 1);
    if ((uint8_t)sub_144f92d40(sub_145073c10(), 0, 0) == 0) {
        if (((uint8_t)sub_144edd090(a2, v1, 1) & (uint8_t)v2) != 1) {
            *(uint32_u *)a1 = 0;
            return;
        }
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_30();
    if ((uint8_t)sub_1452206a0(a3, ((struct s_140050480_35 *)(local_40))) == 0) {
        if (__builtin_expect(!!(((uint8_t)v2 & (uint8_t)sub_140dbe3f0(a3, 0x6fb18363)) == 1), 1)) {
            *(uint32_u *)a1 = 0x94638209;
            return;
        }
    } else {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_40[8] + 64), &local_44);
        v3 = local_44;
        if (v3 != 0) {
            *(uint32_u *)a1 = v3;
            return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
