#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141a92600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_144633560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

struct class_14665a4f0 *class_14665a4f0::deleting_dtor(uint32_t a2)
{
    struct s_141a92600_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_141a926e0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_141a926e0(struct class_14665a4f0 *a1)
{
    struct s_141a926e0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v6, v10;
    struct s_1450cb0e0_0 *v5;
    struct s_1452e2b10_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1452e2b10_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;

    sub_140439100(a1);
    sub_141a92a80(a1);
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 2016)));
    a1->f0x750_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x768_64 != 0) {
        v1 = (struct s_141a926e0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 1872)));
        if (v1 != NULL) {
            v2 = a1->f0x760_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x758_64 + (v3 << 2)), a1->f0x768_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x760_16 = 0;
    a1->f0x770_64 = 0;
    a1->f0x750_64 = (uint64_t)&g_146187b70;
    if (a1->f0x762_16 != 0) {
        v4 = a1->f0x758_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = (struct s_1450cb0e0_0 *)a1->f0x740_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 1856);
    }
    a1->f0x740_64 = 0;
    a1->f0x550_64 = (uint64_t)&g_146661630;
    a1->f0x610_64 = (uint64_t)&g_1466e4b68;
    a1->f0x70c_32 = 0;
    v6 = a1->f0x710_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x708_32 = 0;
    a1->f0x710_64 = 0;
    v7 = (struct s_1452e2b10_0 *)a1->f0x700_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, a1->f0x6f8_16);
    }
    a1->f0x700_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)a1->f0x588_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)a1)) + 1416);
    }
    a1->f0x588_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)a1->f0x580_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)a1)) + 1408);
    }
    a1->f0x580_64 = 0;
    ((struct class_146506700 *)((struct class_146506700 *)&a1->f0x550_64))->dtor();
    a1->f0x360_64 = (uint64_t)&g_146661630;
    a1->f0x420_64 = (uint64_t)&g_1466e4b68;
    a1->f0x51c_32 = 0;
    v10 = a1->f0x520_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x518_32 = 0;
    a1->f0x520_64 = 0;
    v11 = (struct s_1452e2b10_0 *)a1->f0x510_64;
    if (v11 != NULL) {
        sub_1452e2b10(v11, a1->f0x508_16);
    }
    a1->f0x510_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)a1->f0x398_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)a1)) + 920);
    }
    a1->f0x398_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)a1->f0x390_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)a1)) + 912);
    }
    a1->f0x390_64 = 0;
    ((struct class_146506700 *)((struct class_146506700 *)&a1->f0x360_64))->dtor();
    v14 = (struct s_1450cb0e0_0 *)a1->f0x358_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)a1)) + 856);
    }
    a1->f0x358_64 = 0;
    v15 = (struct s_1450cb0e0_0 *)a1->f0x350_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)a1)) + 848);
    }
    a1->f0x350_64 = 0;
    v16 = (struct s_1450cb0e0_0 *)a1->f0x348_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)a1)) + 840);
    }
    a1->f0x348_64 = 0;
    v17 = (struct s_1450cb0e0_0 *)a1->f0x340_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)a1)) + 832);
    }
    a1->f0x340_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_141a92a80(struct class_14665a4f0 *a1)
{
    struct s_141a92a80_32 *v1;
    struct s_141a92a80_33 *v2;
    struct s_141a92a80_34 *v3;
    uint32_t v4, v10, v13, v18, v20, v23, v24, v25;
    struct s_141a92a80_35 *v5;
    struct s_141a92a80_36 *v6;
    void *v7, *v14, *v15, *v16;
    uint64_t v8, v12, v17, v21;
    struct s_141a92a80_37 *v9;
    int32_t v11, v19;
    struct s_141a92a80_38 *v22;

    v1 = (struct s_141a92a80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a92a80_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x11_8 & 8) != 0 && v2->f0x8e8_64 != 0) {
        return;
    }
    v3 = (struct s_141a92a80_34 *)v2->f0x8f8_64;
    if (v3 == NULL) {
        return;
    }
    if (((v3->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_141a92a80_35 *)sub_144f03110(v4);
    if (v5 == NULL || (v5->f0x10_8 & 0x40) == 0) {
        return;
    }
    v6 = (struct s_141a92a80_36 *)sub_144eb3780(v4);
    if (v6 != NULL) {
        v7 = ((char *)((void *)v6)) + 64;
        if (sub_144eb37f0(v7) != 0) {
            return;
        }
        v8 = ((uint64_t)(sub_14503f360(((struct s_1404e0980_0 *)(v7)))));
        if (((v8 != 0) & (v8 != (uint64_t)v1)) != 0 || (int32_t)v6->f0x10_32 < 0) {
            return;
        }
    }
    v9 = (struct s_141a92a80_37 *)sub_144da10f0(v4);
    v10 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v9)) + 288)), 258);
    if (v10 == -1) {
        sub_1446344a0(a1, v3); return;
    }
    v11 = v9->f0x1a4_32;
    if (v11 < 1) {
        v12 = 0;
        if (v12 != (uint64_t)v1) {
            return;
        }
        sub_1446344a0(a1, v3); return;
    }
    v13 = v10 & 0xffff0000;
    v14 = ((char *)((void *)v9)) + 424;
    v15 = ((char *)((void *)v9)) + 428;
    v16 = v15;
    v17 = 0;
    for (;;) {
        if ((*(uint32_u *)(((char *)(v16)) - 4) ^ v13) > 255) goto continue_141a92bb1;
        v18 = *(uint32_u *)v16;
        if ((v18 & 0x7fffffff) != 0x4210d548) goto continue_141a92bb1;
        v19 = v18;
    L_b24:
        if (v19 < 0) {
            v12 = 0;
            if (v12 != (uint64_t)v1) {
                return;
            }
            sub_1446344a0(a1, v3); return;
        }
        v20 = *(uint32_u *)(((char *)(v14)) + (v17 << 4) + 8);
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 == 0x1ffff) {
            v12 = 0;
            if (v12 != (uint64_t)v1) {
                return;
            }
            sub_1446344a0(a1, v3); return;
        }
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v22 == NULL) {
            v12 = 0;
            if (v12 != (uint64_t)v1) {
                return;
            }
            sub_1446344a0(a1, v3); return;
        }
        v23 = v22->f0x30_32;
        v24 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
        v12 = (((v20 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64 : 0;
        if (v12 != (uint64_t)v1) {
            return;
        }
        sub_1446344a0(a1, v3); return;
    continue_141a92bb1:
        v17 = v17 + 1;
        if ((uint64_t)v11 != v17) {
            v16 = ((char *)(v16)) + 16;
        } else {
            v17 = 0;
            for (;;) {
                if ((*(uint32_u *)(((char *)(v15)) - 4) ^ v13) <= 255) {
                    v25 = *(uint32_u *)v15;
                    if ((v25 & 0x7fffffff) == 0x6f175677) {
                        v19 = v25;
                        goto L_b24;
                    }
                }
                v17 = v17 + 1;
                if ((uint64_t)v11 == v17) {
                    v12 = 0;
                    if (v12 != (uint64_t)v1) {
                        return;
                    }
                    sub_1446344a0(a1, v3); return;
                }
                v15 = ((char *)(v15)) + 16;
            }
        }
    }
}
