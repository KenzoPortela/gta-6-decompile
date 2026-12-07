#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b82cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_1418de370.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeee80.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1fc00.h"
#include "americas/src/sub_story/game/animation/animation_141b83210.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_1466dcaa0 *class_1466dcaa0::deleting_dtor_2(uint32_t a2)
{
    struct s_141b82cb0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_141b82d90(this);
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

void sub_141b82d90(struct class_1466dcaa0 *a1)
{
    struct s_1430d5d10_0 *v1;
    struct s_141b82d90_39 *v2;
    struct class_1463cbb20 *v3;
    void *v4;
    struct class_14633d7c0 *v5, *v11;
    uint32_t v6, v7, v12, v13, v15, v16, v29, v30, v33, v34;
    uint64_t v8, v10, v17, v18, v19, v20, v24, v25;
    struct s_141b82d90_32 *v9;
    struct s_141b82d90_33 *v14;
    struct s_1450cb0e0_0 *v21;
    struct s_141b82d90_36 *v22;
    uint16_t v23;
    struct s_1450cb0e0_0 *v26;
    struct s_141b82d90_34 *v27;
    struct s_141b82d90_37 *v28;
    struct s_141b82d90_35 *v31;
    struct s_141b82d90_38 *v32;

    v1 = (struct s_1430d5d10_0 *)a1->f0x790_64;
    if (v1 != NULL) {
        sub_1430d5d10(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a952368));
        sub_14551cc70(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
        a1->f0x790_64 = 0;
    }
    v3 = (struct class_1463cbb20 *)a1->f0x9a0_64;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1);
    }
    a1->f0x9a0_64 = 0;
    v4 = ((char *)((void *)a1)) + 2488;
    v5 = (struct class_14633d7c0 *)a1->f0x9c0_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            v5->vt->vf1(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                v5->vt->vf2(v5);
            }
        }
    }
    a1->f0x9d4_32 = 0;
    *(uint128_u *)v4 = 0;
    v8 = a1->f0x9d8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x9d0_32 = 0;
    a1->f0x9d8_64 = 0;
    v9 = (struct s_141b82d90_32 *)a1->f0x9c8_64;
    if (v9 != NULL) {
        v9->f0x414_32 = 0;
        v10 = v9->f0x418_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v9->f0x410_32 = 0;
        v9->f0x418_64 = 0;
        sub_140997e00(((struct class_146209118 *)(((char *)((void *)v9)) + 160)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 32);
    }
    v11 = (struct class_14633d7c0 *)a1->f0x9c0_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            v11->vt->vf1(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                v11->vt->vf2(v11);
            }
        }
    }
    v14 = (struct s_141b82d90_33 *)a1->f0x9b0_64;
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v14, 1)(v14);
            v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v14, 2)(v14);
            }
        }
    }
    a1->f0x994_32 = 0;
    v17 = a1->f0x998_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x990_32 = 0;
    a1->f0x998_64 = 0;
    a1->f0x984_32 = 0;
    v18 = a1->f0x988_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x980_32 = 0;
    a1->f0x988_64 = 0;
    a1->f0x974_32 = 0;
    v19 = a1->f0x978_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x970_32 = 0;
    a1->f0x978_64 = 0;
    a1->f0x964_32 = 0;
    v20 = a1->f0x968_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x960_32 = 0;
    a1->f0x968_64 = 0;
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 2376)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 2352)));
    v21 = (struct s_1450cb0e0_0 *)a1->f0x928_64;
    if (v21 != NULL) {
        sub_1450cb0e0(v21, ((char *)((void *)a1)) + 2344);
    }
    a1->f0x928_64 = 0;
    a1->f0x8f8_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x910_64 != 0) {
        v22 = (struct s_141b82d90_36 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 2296)));
        if (v22 != NULL) {
            v23 = a1->f0x908_16;
            if (v23 != 0) {
                v24 = 0;
                do {
                    sub_1453b5fd0(v22->f0x1790_32, ((void *)(v22->f0x1798_64)), *(uint32_u *)(a1->f0x900_64 + (v24 << 2)), a1->f0x910_64);
                    v24 = v24 + 1;
                } while (v23 != v24);
            }
        }
    }
    a1->f0x908_16 = 0;
    a1->f0x918_64 = 0;
    a1->f0x8f8_64 = (uint64_t)&g_146187b70;
    if (a1->f0x90a_16 != 0) {
        v25 = a1->f0x900_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    v26 = (struct s_1450cb0e0_0 *)a1->f0x8d8_64;
    if (v26 != NULL) {
        sub_1450cb0e0(v26, ((char *)((void *)a1)) + 2264);
    }
    a1->f0x8d8_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2080)));
    v27 = (struct s_141b82d90_34 *)a1->f0x818_64;
    if (v27 != NULL) {
        v28 = (struct s_141b82d90_37 *)v27->f0x18_64;
        v29 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
        if (v29 == 1) {
            VCALL(v27, 0)(v27, 1);
        }
        if (v28 != NULL) {
            v30 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
            if (v30 == 1) {
                VCALL(v28, 0)(v28, 1);
            }
        }
    }
    v31 = (struct s_141b82d90_35 *)a1->f0x798_64;
    if (v31 == NULL) {
        ((struct class_1466dd400 *)((struct class_1466dd400 *)a1))->dtor(); return;
    }
    v32 = (struct s_141b82d90_38 *)v31->f0x18_64;
    v33 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
    if (v33 == 1) {
        VCALL(v31, 0)(v31, 1);
    }
    if (v32 != NULL) {
        v34 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
        if (v34 == 1) {
            VCALL(v32, 0)(v32, 1);
        }
    }
    ((struct class_1466dd400 *)((struct class_1466dd400 *)a1))->dtor(); return;
}
