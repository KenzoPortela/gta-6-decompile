#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af49f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/control/control_140de9360.h"
#include "americas/src/sub_story/game/system/system_141d67a30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a2a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d82910.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/network/network_145af4db0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3d200.h"

void sub_145af49f0(struct s_145af49f0_0 *a1, struct s_145af49f0_1 *a2)
{
    struct s_145af49f0_1 *v1;
    struct s_145af4a80_0 *v2, *v3;
    struct s_1407d50f0_0 *v4;

    v1 = (struct s_145af49f0_1 *)a1->f0x98_64;
    if (v1 != a2) {
        if (a2 != NULL) {
            a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_145af4ac0((void *)a1 + 152);
        a1->f0x98_64 = (uint64_t)a2;
        v1 = a2;
    }
    v2 = (struct s_145af4a80_0 *)a1->f0x88_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v4 = NULL;
        } else {
            v4 = (struct s_1407d50f0_0 *)v1->f0x50_64;
        }
        sub_145af4a80(v2, v4);
        v3 = (struct s_145af4a80_0 *)a1->f0x88_64;
    }
    sub_145af4a70(v3); return;
}

void sub_145af4a70(struct s_145af4b70_0 *a1)
{
    if (a1 != NULL) {
        sub_145af4b70(a1); return;
    }
    return;
}

void sub_145af4a80(struct s_145af4a80_0 *a1, struct s_1407d50f0_0 *a2)
{
    struct s_1407d50f0_0 *v1;

    if (a2 != NULL) {
        sub_1407d50f0(a2);
    }
    v1 = (struct s_1407d50f0_0 *)a1->f0xc8_64;
    if (v1 != NULL) {
        sub_140d07710(v1);
    }
    a1->f0xc8_64 = (uint64_t)a2;
    return;
}

void sub_145af4ac0(void *a1)
{
    struct s_145af4ac0_32 *v1;
    uint32_t v2, v5;
    int32_t v3;
    void *v4;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a1 = (void *)v1 - 1;
    } else {
        v2 = v1->f0x8_32;
        if ((v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2 - 1;
        v1->f0x8_32 = v3;
        v4 = (void *)(v1->f0x20_64 & 0xfffffffffffffffc);
        if (((uint32_t)v3 & 0x3fffff) == 0) {
            if (__builtin_expect(!!(!(((uint32_t)v3 >> 24) & 1)), 1)) {
                v1->f0x8_32 = (uint32_t)v3 & 0x8ec00000;
                if (v3 <= -1) {
                    sub_140d05660(v4, v1);
                }
                VCALL(v1, 2)(v1, 1); return;
            }
            v5 = (uint32_t)v3 | 0x800000;
        } else {
            if (((uint32_t)v3 & 0x70000000) == 0x30000000) {
                return;
            }
            if (((uint32_t)v3 & 0x81000000) == 0) {
                sub_14044e720(v4, v1, 0); return;
            }
            v5 = ((uint32_t)v3 & 0x8fffffff) | 0x30000000;
        }
        v1->f0x8_32 = v5;
    }
    return;
}

void sub_145af4b70(struct s_145af4b70_0 *a1)
{
    struct s_145af4b70_32 *v1;
    struct s_145af4b70_33 *v2, *v12, *v14, *v15;
    struct s_140d466f0_0 *v3;
    uint64_t v4, v6, v7, v8, v9, v16, v17, v18;
    struct s_145af4b70_36 *v5;
    struct s_1407d50f0_0 *v10, *v11;
    bool v13;
    uint64_t local_38;

    v1 = (struct s_145af4b70_32 *)sub_145b3d820(a1->f0x98_64, a1->f0xa0_64);
    v2 = (struct s_145af4b70_33 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v3 = NULL;
        v4 = 0xffffffff;
    } else {
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if (v2->f0x30_64 != 0) {
                if ((*(uint8_t *)(sub_145159620(v2) + 10) & 0x20) != 0) {
                    v3 = NULL;
                } else {
                    v3 = *(ptr_u *)(a1->f0x48_64 + 48);
                }
                v5 = (struct s_145af4b70_36 *)sub_145159620(v3);
                v6 = v5->f0x90_64;
                if (__builtin_expect(!!(v6 != 0), 0)) {
                    if (__builtin_expect(!!(((uint8_t)v6 & 1) != 0), 0)) {
                        v7 = *(uint64_u *)((v6 & 0xfffffffffffffffe) + 8);
                        if (v7 == 0) goto L_145af4ce0;
                    } else {
                        v7 = 2 - (uint64_t)(v5->f0x98_64 == 0);
                    }
                    v4 = 0;
                    for (;;) {
                        v8 = sub_145159620(v3) + 144;
                        v9 = *(uint64_u *)v8;
                        if (*(uint64_u *)((((uint8_t)v9 & 1) == 0 ? v8 : (v9 & 0xfffffffffffffffe) + 16) + (v4 << 3)) == a1->f0x48_64) goto L_b34;
                        v4 = v4 + 1;
                        if (v7 == v4) {
                            v4 = v7;
                            goto L_b34;
                        }
                    }
                }
            L_145af4ce0:
                v4 = 0;
            L_b34:
                sub_140d466f0(v3, v4, 1);
            } else {
                v3 = NULL;
                v4 = 0xffffffff;
            }
        } else {
            v3 = NULL;
            v4 = 0xffffffff;
        }
        v10 = (struct s_1407d50f0_0 *)sub_145af4da0(v1->f0x98_64);
        if (v10 != NULL) {
            sub_1407d50f0(v10);
        }
        v11 = (struct s_1407d50f0_0 *)a1->f0xd0_64;
        if (v11 != NULL) {
            sub_140d07710(v11);
        }
        a1->f0xd0_64 = (uint64_t)v10;
    }
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v12 = (struct s_145af4b70_33 *)a1->f0x48_64;
    v13 = v12 == NULL;
    if (!v13) {
        v12->f0x18_64 = v12->f0x18_64 + 1;
    }
    VCALL(a1, 1)(a1, &local_38, *(uint64_u *)(a1->f0x20_64 + 16) + 0x5330);
    v14 = (struct s_145af4b70_33 *)local_38;
    if (v14 != NULL) {
        v14->f0x18_64 = v14->f0x18_64 + 1;
    }
    v15 = (struct s_145af4b70_33 *)a1->f0x48_64;
    if (v15 != NULL) {
        v16 = v15->f0x18_64;
        v15->f0x18_64 = v16 - 1;
        if (v16 == 1) {
            sub_1402bd1e0(v15);
            v14 = (struct s_145af4b70_33 *)local_38;
        }
    }
    a1->f0x48_64 = (uint64_t)v14;
    if (v14 != NULL) {
        v17 = v14->f0x18_64;
        v14->f0x18_64 = v17 - 1;
        if (v17 == 1) {
            sub_1402bd1e0(v14);
            v14 = (struct s_145af4b70_33 *)a1->f0x48_64;
            if (v14 == NULL) goto L_b24;
        }
        if (v13) {
            sub_140d07d50(v14, (uint8_t)(((uint32_t)a1->f0x6a_16 >> 14) & 1));
        } else {
            sub_14458a2a0(v14, v12);
        }
        if (v3 != NULL) {
            sub_140de9360(v3, v4, a1->f0x48_64);
        }
    }
L_b24:
    if (!v13) {
        v18 = v12->f0x18_64;
        v12->f0x18_64 = v18 - 1;
        if (v18 == 1) {
            sub_1402bd1e0(v12);
        }
    }
    return;
}

uint64_t sub_145af4da0(struct s_145af4db0_0 *a1)
{
    if (a1 != NULL) {
        return sub_145af4db0(a1);
    }
    return 0;
}
