#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141705aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/camera/camera_14037f220.h"
#include "americas/src/sub_story/game/renderer/renderer_14037f2f0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdad50.h"
#include "americas/src/sub_story/game/renderer/renderer_140eef6b0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/network/network_141221c90.h"
#include "americas/src/sub_story/game/physics/physics_141289390.h"
#include "americas/src/sub_story/game/stats/stats_1413c9410.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/renderer/renderer_141706360.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145744690.h"

void sub_141705aa0(uint64_t a1, struct s_141705aa0_1 *a2, struct s_141705aa0_2 *a3, void *a4, uint64_t a5)
{
    struct s_141705aa0_33 *v1;
    struct s_141705aa0_34 *v2;
    uint64_t v3, v14, v15, v17, v24;
    int32_t v4;
    uint32_t v5, v6, v11, v13, v16, v19, v20, v23;
    uint8_t v7;
    struct s_141705aa0_35 *v8;
    struct s_141705aa0_36 *v9;
    struct s_141705aa0_40 *v10;
    struct s_141705aa0_37 *v12;
    struct s_141705aa0_39 *v18;
    void *v21;
    struct s_141705aa0_38 *v22;
    uint8_t local_62[26];
    uint32_t local_44;

    *(uint8_t *)a4 = 0;
    v1 = (struct s_141705aa0_33 *)a2->f0x0_64;
    if (v1 == NULL) {
        *(uint64_u *)&local_62[2] = 0;
    } else {
        *(uint64_u *)&local_62[2] = v1->f0x30_8 == 3 ? (uint64_t)v1 : 0;
    }
    sub_145302b30(local_62, 1);
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)(a1 + 88)));
    v3 = ((uint64_t)(sub_14532e230(((struct s_1402112f0_0 *)(a1)))));
    if (a2->f0x18_8 == 1) {
        sub_1457446e0(((struct s_1402112f0_0 *)(v3)), v1);
    }
    v4 = a2->f0x14_32;
    if (__builtin_expect(!!(a2->f0x19_8 == 1), 0)) {
        v5 = *(uint32_u *)&g_14abbef40;
        if (a3->f0x10_32 != 69) {
            if (v4 > 77) {
                if (__builtin_expect(!!(v4 == 78), 1)) {
                    sub_142cf4af0(((struct s_1402112f0_0 *)(v3)), v5);
                } else if (v4 == 100) {
                    *(uint32_u *)(v3 + 4788) = v5;
                }
            } else if (v4 == 12 || v4 == 34) {
                sub_142cf4ab0(((struct s_1402112f0_0 *)(v3)), v5);
                if (*(uint64_u *)&local_62[2] != 0) {
                    *(uint64_u *)(v3 + 4112) = ((uint64_u)(sub_140074070(((struct s_1400016d0_33 *)(*(uint64_u *)&local_62[2])), 0)));
                }
            }
        } else {
            sub_142cf4a90(((struct s_142cf4a90_0 *)(v3)), v5);
        }
    }
    if (a2->f0x1b_8 != 1) {
        sub_140133500(*(uint8_t *)local_62, *(uint8_t *)&local_62[1]);
        return;
    }
    v6 = v2->f0x9c_32;
    *(ptr_u *)&local_62[10] = v2;
    v7 = a2->f0x1a_8;
    v8 = (struct s_141705aa0_35 *)sub_144fdf400(v6);
    if (v8 != NULL) {
        v9 = (struct s_141705aa0_36 *)sub_14037f2f0(a3->f0x10_32, a3->f0x38_32, ((struct s_140067900_33 *)(v8->f0xd40_64)), 0);
        if (__builtin_expect(!!(v9->f0x30_8 != 0 || v9->f0x31_8 == 1), 0)) {
            v10 = (struct s_141705aa0_40 *)sub_1401ee510(((void *)(*(uint64_u *)&g_149dc5c30)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_62[10])));
            if (v10 != NULL) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    *(ptr_u *)&local_62[18] = v10;
                    sub_1455db994();
                    v10 = ((struct s_14037f270_34 *)(*(ptr_u *)&local_62[18]));
                }
                if ((v9->f0x34_32 & v10->f0x3e0_32) != 0) {
                    if (v9->f0x31_8 == 1) {
                        sub_1413c9410(((struct s_1400016d0_33 *)(*(uint64_u *)&local_62[10])));
                    }
                    v11 = 4;
                    v12 = (struct s_141705aa0_37 *)a5;
                    goto L_b10;
                }
            }
        }
    }
    if (v7 != 0) {
        v12 = (struct s_141705aa0_37 *)a5;
        v13 = 0;
        goto L_b11;
    }
    v12 = (struct s_141705aa0_37 *)a5;
    if (v4 == 0) {
        v13 = 0;
    } else {
        v11 = v4;
    L_b10:
        sub_141706000(((struct s_1402112f0_0 *)(a1)), v1, v11, a2->f0x10_32);
        v14 = sub_1403e33b0(a3);
        v15 = VCALL(a3, 3)(a3);
        sub_141705ec0(((struct s_141705ec0_0 *)(a1)), (uint32_t)v15, (uint32_t)v14);
        *(uint8_t *)a4 = 1;
        v13 = v11;
    }
L_b11:
    if (v12 != NULL) {
        if ((uint8_t)sub_145311e80(v12) != 0) {
            v16 = v12->f0x28_32;
            v17 = (uint64_t)v16 & 0x1ffff;
            if (v17 != 0x1ffff) {
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                if (v18 != NULL) {
                    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                    if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                        v20 = v18->f0x30_32;
                        if ((v19 & v20) == v20) {
                            v21 = (void *)v18->f0x0_64;
                            if (v21 != NULL) {
                                v22 = ((struct s_1400016d0_33 *)(((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32));
                                goto L_b21;
                            }
                        }
                    }
                }
            }
        }
    }
    v22 = (struct s_141705aa0_38 *)sub_141706240(a3);
    if (v22 != NULL) {
    L_b21:
        if (__builtin_expect(!!(v22->f0x30_8 != 3), 0)) {
            sub_141705f70(((struct s_1402112f0_0 *)(a1)), v22);
        } else if ((uint64_t)v22 != *(uint64_u *)&local_62[10]) {
            sub_141705f70(((struct s_1402112f0_0 *)(a1)), v22);
            if ((uint8_t)sub_141289a20(v13, 0) != 0) {
                sub_1413fbe30(((struct s_1400016d0_33 *)(*(uint64_u *)&local_62[10])), ((struct s_1402112f0_0 *)(*(uint64_u *)(a1 + 272))), ((void *)(*(uint64_u *)&local_62[2])), ((struct s_140001440_32 *)(v22)), (v13 == 19) | (v13 == 55));
            }
            if (v13 == 55 || v13 == 19) {
                sub_1419bac20(((struct s_1400ff690_0 *)(a1 + 104)), v22);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141705e70(v13) != 0), 0)) {
        sub_142cf4b10(&local_44, a3);
        v23 = local_44;
        v24 = a1 + 1208;
        if (*(uint32_u *)v24 != v23) {
            *(uint32_u *)v24 = v23;
        }
        *(uint32_u *)(a1 + 868) = (uint32_t)sub_144fd53c0();
    }
    sub_140133500(*(uint8_t *)local_62, *(uint8_t *)&local_62[1]);
    return;
}

int8_t sub_141705e70(uint32_t a1)
{
    struct s_141705e70_32 *v1;
    struct s_141705e70_33 *v2;

    if (a1 != 0) {
        v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14abb6910));
        v2 = (struct s_141705e70_33 *)sub_140132650(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1);
        if (v2 != NULL) {
            return v2->f0x1_8 >> 7;
        }
    }
    return 0;
}

int32_t sub_141705eb0(void)
{
    return 39;
}

void sub_141705ec0(struct s_141705ec0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141705f10_0 *v1;
    uint8_t local_1a[2];

    sub_145302b30(local_1a, 1);
    v1 = (struct s_141705f10_0 *)a1->f0x110_64;
    if (v1 != NULL) {
        sub_141705f10(v1, a2, a3);
    }
    sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
    return;
}

uint64_t sub_141705f10(struct s_141705f10_0 *a1, int32_t a2, int32_t a3)
{
    int32_t v1, v2, v3;
    uint64_t v4;

    v1 = a1->f0x1328_32;
    v2 = a1->f0x132c_32;
    if (v2 < a3) {
        a1->f0x132c_32 = a3;
    }
    v3 = a3 < 1 ? a2 : (a3 < a2 ? a3 : a2);
    if (__builtin_expect(!!(v3 > v1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1413fb020)(a1, (uint32_t)v3,   &v4);
        if (v3 > v2) {
            a1->f0x132c_32 = v3;
        }
    } else {
        v4 = (uint32_t)v1;
    }
    return v4;
}

void sub_141705f70(struct s_14532e230_0 *a1, struct s_145224ba0_1 *a2)
{
    struct s_140eef6b0_0 *v1;
    uint8_t local_12[2];

    sub_145302b30(local_12, 1);
    v1 = (struct s_140eef6b0_0 *)sub_14532e230(a1);
    if (v1 != NULL) {
        sub_141705fc0(v1, a2);
    }
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return;
}

uint64_t sub_141705fc0(struct s_140eef6b0_0 *a1, struct s_145224ba0_1 *a2)
{
    uint8_t local_58[72];

    if (a2 == NULL) {
        return sub_140eef6b0(a1, 0);
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
    return sub_140eef6b0(a1, ((struct s_1401013c0_1 *)(local_58)));
}

void sub_141706000(struct s_141706000_0 *a1, struct s_141706000_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v5, v9, v10;
    uint64_t v2, v3, v6, v7;
    struct s_141706000_33 *v4;
    struct s_141706000_34 *v8;
    struct s_141706000_35 *v11;
    uint8_t local_22[2];

    if (a2 != NULL && a2->f0x30_8 == 3) {
        if ((uint8_t)sub_140ba7a50(a1, a2) != 0) {
            if ((uint8_t)sub_142cf4b40(a3) != 0) {
                if (((a4 ^ 0xce2a853b) | (a3 ^ 2)) != 0) {
                    return;
                }
                v1 = a2->f0x9c_32;
                if ((uint8_t)sub_1452cbad0(v1) == 0) {
                    return;
                }
                sub_140733da0(*(uint32_u *)(a1->f0x58_64 + 156), 23, v1, 0); return;
            }
            if (a3 != 0 && a3 != 94) {
                if ((uint8_t)sub_140299090(((void *)(a1->f0x58_64))) != 0) {
                    sub_142cf4b80(((struct s_14062e4a0_0 *)(a1)), a2);
                }
            }
        }
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            v2 = sub_144f3aef0(*(uint32_u *)(a1->f0x58_64 + 156));
            if (a3 == 35) {
                v3 = 14;
            } else {
                if (a3 != 36) goto L_b19;
                v3 = 15;
            }
            if (v2 == 0) {
                sub_140cdbb10(a1);
            } else {
                sub_145478af0(((void *)(v2 + 16)), v3, *(uint32_u *)&g_14abbef40);
                sub_140cdbb10(a1);
            }
        }
    }
L_b19:
    sub_145302b30(local_22, 1);
    v4 = (struct s_141706000_33 *)sub_14532e230(a1);
    if (v4 != NULL) {
        v5 = v4->f0x68_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (__builtin_expect(!!(v6 == 0x1ffff), 0)) {
            v7 = 0;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v7 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0;
            }
        }
        if (v7 == (uint64_t)a2) {
            if ((uint8_t)sub_142cf4de0(((struct s_142cf4de0_0 *)(v4)), a3, a4) != 0) {
                sub_142cf4ed0(a1, a3, a4);
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
                return;
            }
        }
    }
    sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)(a1->f0x58_64 + 156)) == 0) {
        return;
    }
    v11 = (struct s_141706000_35 *)sub_140871a00();
    if (v11 == NULL) {
        return;
    }
    ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v11))->ctor(a2, a3, 0, 0, 0xffffffff);
    v11->f0xc4_32 = a4;
    sub_140871790(*(uint32_u *)(a1->f0x58_64 + 156), v11);
    return;
}

void *sub_141706240(struct s_141706240_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4;
    struct s_141706240_34 *v5;
    struct s_141706240_32 *v8;
    struct s_141706240_33 *v9;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 > 148), 0)) {
        if (__builtin_expect(!!(v1 != 455), 1)) {
            v2 = v1 - 229;
            if (v2 <= 35) {
                if (((uint64_t)0x800008011 >> ((uint64_t)v2 & 0x3f)) & 1) {
                    return ((void *)(VCALL(a1, 57)(a1)));
                }
            }
            if (v1 != 149) {
                return ((void *)(VCALL(a1, 131)(a1)));
            }
        }
        return ((void *)(VCALL(a1, 57)(a1)));
    }
    if (v1 == 9) {
        v3 = a1->f0xbc_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                return (void *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            }
        }
    } else {
        if (v1 != 5) {
            return ((void *)(VCALL(a1, 131)(a1)));
        }
        v8 = (struct s_141706240_32 *)sub_141706360(a1, 0);
        if (v8 == NULL) {
            return NULL;
        }
        if (v8->f0x30_8 == 3) {
            v9 = (struct s_141706240_33 *)sub_144f68b80(v8->f0x9c_32);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                return (void *)v9->f0x5d78_64;
            }
        }
    }
    return NULL;
}
