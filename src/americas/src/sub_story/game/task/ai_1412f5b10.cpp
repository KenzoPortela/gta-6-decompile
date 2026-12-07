#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f5b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1403ab6a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_1412f5e90.h"
#include "americas/src/sub_story/game/task/ai_1412f5ea0.h"
#include "americas/src/sub_story/game/task/ai_1412f5ec0.h"
#include "americas/src/sub_story/game/task/ai_1412f5f80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t class_146499a30::vf74(struct s_1412f5b50_0 *a2)
{
    return ((struct class_146496760 *)((struct class_146496760 *)this))->vf74(a2);
}

int32_t class_146496760::vf74(struct s_1412f5b50_0 *a2)
{
    uint64_t v1;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    return sub_1412f5b50(a2);
}

int32_t sub_1412f5b50(struct s_1412f5b50_0 *a1)
{
    struct s_1412f5b50_32 *v1, *v5;
    uint64_t v2, v6;
    struct s_1412f5b50_33 *v3;
    struct s_1412f5b50_34 *v4;
    uint8_t local_21;

    v1 = (struct s_1412f5b50_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 49) & 0x10) != 0 || (*(uint8_t *)(v2 + 189) & 0x10) != 0) {
                return 53;
            }
        }
    }
    v3 = (struct s_1412f5b50_33 *)a1->f0x0_64;
    v4 = (struct s_1412f5b50_34 *)sub_144ef6280(v3->f0x9c_32);
    if (v4 != NULL) {
        if ((int32_t)v4->f0x64_32 < 0 || (int32_t)v4->f0xf0_32 < 0) {
            return 53;
        }
    }
    local_21 = 0;
    sub_140bc9470(v3, v1, &local_21);
    v5 = (struct s_1412f5b50_32 *)a1->f0x38_64;
    if (local_21 == 1) {
        if ((uint8_t)sub_140bc9570(v5->f0x9c_32) != 0) {
            return 162;
        }
    }
    v6 = sub_1412f5c10(((struct s_1400016d0_33 *)(a1->f0x0_64)), v5);
    return v6;
}

int32_t sub_1412f5c10(struct s_1412f5c10_0 *a1, struct s_1412f5c10_1 *a2)
{
    uint32_t v1, v3, v10;
    struct s_1412f5c10_32 *v2;
    uint64_t v4, v11, v12, v15, v16, v17, v18;
    struct s_1412f5c10_33 *v5;
    struct s_1412f5c10_34 *v6;
    uint8_t v7;
    struct s_1412f5ec0_0 *v8;
    struct s_1412f5c10_35 *v9;
    struct s_1412f5c10_36 *v13;
    struct s_1412f5c10_37 *v14;
    uint8_t local_2a[2];

    if (a1 == NULL || a2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144e52860(a1->f0x9c_32) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1412f5ea0(a1) != 0) {
        v1 = 106;
    } else {
        v2 = (struct s_1412f5c10_32 *)sub_144f01400(a1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_140132800(((struct s_1400016d0_33 *)(v2->f0x68_64))) != 0) {
                return 107;
            }
        }
        v3 = a2->f0x9c_32;
        v4 = ((uint64_t)(sub_144f01400(v3)));
        v5 = (struct s_1412f5c10_33 *)sub_144fdf400(v3);
        v6 = (struct s_1412f5c10_34 *)sub_144fa1860(v3);
        if (v4 == 0) {
            v7 = 0;
        } else {
            if (v6 != NULL && v5 != NULL && ((uint32_t)v6->f0xe68_64 & 2) != 0) {
                if ((int32_t)v5->f0xda4_32 >= 266) {
                    return 108;
                }
            }
            v8 = (struct s_1412f5ec0_0 *)(v4 + 16);
            if ((uint8_t)sub_1412f5ec0(v8, a1) == 0) {
                return 103;
            }
            sub_140133280(local_2a, 1, 1);
            v9 = (struct s_1412f5c10_35 *)sub_144f01450(v8);
            if (v9 == NULL) {
                v7 = 0;
            } else {
                if ((uint8_t)sub_1412f5e90(v9) != 0) {
                    v1 = 100;
                    sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
                    return v1;
                }
                if ((int8_t)v9->f0x12d9_8 < 0) {
                    v1 = 102;
                    sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
                    return v1;
                }
                v7 = (uint8_t)sub_144f3ad40(v9);
            }
            sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
        }
        v10 = *(uint32_u *)&g_14abbef40;
        v11 = sub_140082c90(a2, 54, a1);
        if ((uint32_t)v11 != 0) {
            v12 = sub_144dc06d0((uint32_t)v11, v10);
            if ((uint32_t)v12 < *(uint32_u *)&g_14a9ae114) {
                return 99;
            }
        }
        v13 = (struct s_1412f5c10_36 *)sub_144da6540(a1->f0x9c_32);
        if (v13 != NULL) {
            v14 = (struct s_1412f5c10_37 *)v13->f0x1098_64;
            if (v14 != NULL && v14->f0x443_8 != 0) goto L_b21;
        }
        if ((uint32_t)sub_140082c90(a2, 22, a1) >= v10) {
            return 109;
        }
    L_b21:
        if (v7 == 0) {
            v15 = sub_140082c90(a2, 51, a1);
            if ((uint32_t)v15 != 0) {
                v16 = sub_144dc06c0((uint32_t)v15);
                if ((uint32_t)v16 <= *(uint32_u *)&g_14a9ae10c) {
                    return 113;
                }
            }
        }
        v17 = sub_1404c2d80(a1->f0x9c_32, 58);
        if ((((uint32_t)v17 == 0) | ((uint8_t)sub_144ef6160(a2) ^ 1)) == 0) {
            v18 = sub_144dc06c0((uint32_t)v17);
            if ((uint32_t)v18 <= *(uint32_u *)&g_14a9ae110) {
                return 119;
            }
        }
        v1 = 1;
    }
    return v1;
}
