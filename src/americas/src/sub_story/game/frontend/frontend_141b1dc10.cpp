#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1dc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/frontend_141221c40.h"
#include "americas/src/sub_story/game/frontend/frontend_141345550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

struct class_1463ba0c0 *class_1463ba0c0::deleting_dtor(uint32_t a2)
{
    struct s_141b1dc10_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_141b1dcf0(this);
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

void sub_141b1dcf0(struct class_1463ba0c0 *a1)
{
    struct s_141b1dcf0_32 *v1, *v32;
    struct s_141b1dcf0_33 *v2, *v31;
    struct s_141b1dcf0_34 *v3, *v30;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    uint32_t v6, v8, v15, v19, v34, v35;
    uint64_t v7, v11, v17, v21, v38, v39;
    struct s_141b1dcf0_37 *v9, *v10;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_144d9c190_0 *v16;
    void *v18;
    struct s_144d9c190_0 *v20;
    struct s_1450cb0e0_0 *v22;
    struct s_1452e2b10_0 *v23;
    struct s_1452e2b10_0 *v24;
    struct s_1452e2b10_0 *v25;
    struct s_1452e2b10_0 *v26;
    struct s_1452e2b10_0 *v27;
    struct s_1452e2b10_0 *v28;
    struct s_1452e2b10_0 *v29;
    struct s_141b1dcf0_35 *v33;
    struct s_141b1dcf0_36 *v36;
    uint16_t v37;

    v1 = (struct s_141b1dcf0_32 *)a1->f0x168_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        sub_1454d6430(((char *)((void *)a1)) + 360, 0);
    }
    v2 = (struct s_141b1dcf0_33 *)a1->f0x170_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        sub_1454d6430(((char *)((void *)a1)) + 368, 0);
    }
    v3 = (struct s_141b1dcf0_34 *)a1->f0x178_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        sub_1454d6430(((char *)((void *)a1)) + 376, 0);
    }
    v4 = (struct s_1450cb0e0_0 *)a1->f0x9f0_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 2544);
    }
    a1->f0x9f0_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)a1->f0x9e8_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 2536);
    }
    a1->f0x9e8_64 = 0;
    v6 = a1->f0x9d8_32;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        for (;;) {
            v9 = ((struct s_141b1dcf0_37 *)(*(ptr_u *)(a1->f0x9d0_64 + (v7 << 3))));
            if (v9 != NULL) {
                do {
                    v10 = (struct s_141b1dcf0_37 *)v9->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
                    v9 = v10;
                } while (v9 != NULL);
                v8 = a1->f0x9d8_32;
            }
            v7 = v7 + 1;
            if (v7 >= v8) break;
        }
    }
    v11 = a1->f0x9d0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x9d0_64 = 0;
    a1->f0x9e0_32 = 0;
    a1->f0x9d8_32 = 0;
    v12 = (struct s_1450cb0e0_0 *)a1->f0x988_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)a1)) + 2440);
    }
    a1->f0x988_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)a1->f0x8f8_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)a1)) + 2296);
    }
    a1->f0x8f8_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)a1->f0x8f0_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)a1)) + 2288);
    }
    a1->f0x8f0_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2048)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1960)));
    sub_1409980c0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1896)));
    v15 = a1->f0x77c_32;
    if (v15 != 0) {
        v16 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1920));
        v17 = (uint64_t)v15 << 4;
        do {
            sub_144d9c180(v16);
            v16 = ((struct s_140003c80_0 *)(((char *)((void *)v16)) + 16));
            v17 = v17 - 16;
        } while (v17 != 0);
    }
    v18 = ((char *)((void *)a1)) + 1752;
    a1->f0x778_64 = 2;
    a1->f0x768_64 = 2;
    sub_141221c40(((struct s_140003910_0 *)(v18)));
    sub_140e49880(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1848)));
    sub_140e49880(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1800)));
    sub_140e49880(((struct s_140003910_0 *)(v18)));
    sub_141345550(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1488)));
    v19 = a1->f0x60c_32;
    if (v19 != 0) {
        v20 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1552));
        v21 = (uint64_t)v19 << 4;
        do {
            sub_144d9c180(v20);
            v20 = ((struct s_140003c80_0 *)(((char *)((void *)v20)) + 16));
            v21 = v21 - 16;
        } while (v21 != 0);
    }
    a1->f0x608_64 = 12;
    a1->f0x5d0_64 = 12;
    sub_144fefc30(((char *)((void *)a1)) + 1476);
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1448)));
    v22 = (struct s_1450cb0e0_0 *)a1->f0x4e0_64;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, ((char *)((void *)a1)) + 1248);
    }
    a1->f0x4e0_64 = 0;
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 1232)));
    v23 = (struct s_1452e2b10_0 *)a1->f0x4c8_64;
    if (v23 != NULL) {
        sub_1452e2b10(v23, a1->f0x4c0_16);
    }
    a1->f0x4c8_64 = 0;
    v24 = (struct s_1452e2b10_0 *)a1->f0x370_64;
    if (v24 != NULL) {
        sub_1452e2b10(v24, a1->f0x368_16);
    }
    a1->f0x370_64 = 0;
    v25 = (struct s_1452e2b10_0 *)a1->f0x360_64;
    if (v25 != NULL) {
        sub_1452e2b10(v25, a1->f0x358_16);
    }
    a1->f0x360_64 = 0;
    v26 = (struct s_1452e2b10_0 *)a1->f0x350_64;
    if (v26 != NULL) {
        sub_1452e2b10(v26, a1->f0x348_16);
    }
    a1->f0x350_64 = 0;
    v27 = (struct s_1452e2b10_0 *)a1->f0x338_64;
    if (v27 != NULL) {
        sub_1452e2b10(v27, a1->f0x330_16);
    }
    a1->f0x338_64 = 0;
    v28 = (struct s_1452e2b10_0 *)a1->f0x328_64;
    if (v28 != NULL) {
        sub_1452e2b10(v28, a1->f0x320_16);
    }
    a1->f0x328_64 = 0;
    v29 = (struct s_1452e2b10_0 *)a1->f0x318_64;
    if (v29 != NULL) {
        sub_1452e2b10(v29, a1->f0x310_16);
    }
    a1->f0x318_64 = 0;
    v30 = (struct s_141b1dcf0_34 *)a1->f0x178_64;
    if (v30 != NULL) {
        sub_1450cb0e0(v30, ((char *)((void *)a1)) + 376);
    }
    a1->f0x178_64 = 0;
    v31 = (struct s_141b1dcf0_33 *)a1->f0x170_64;
    if (v31 != NULL) {
        sub_1450cb0e0(v31, ((char *)((void *)a1)) + 368);
    }
    a1->f0x170_64 = 0;
    v32 = (struct s_141b1dcf0_32 *)a1->f0x168_64;
    if (v32 != NULL) {
        sub_1450cb0e0(v32, ((char *)((void *)a1)) + 360);
    }
    a1->f0x168_64 = 0;
    v33 = (struct s_141b1dcf0_35 *)a1->f0x160_64;
    if (v33 != NULL) {
        v34 = atomic_add32((uint64_t)&v33->f0x8_32, 0xffffffff);
        if (v34 == 1) {
            VCALL(v33, 1)(v33);
            v35 = atomic_add32((uint64_t)&v33->f0xc_32, 0xffffffff);
            if (v35 == 1) {
                VCALL(v33, 2)(v33);
            }
        }
    }
    a1->f0x128_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x140_64 != 0) {
        v36 = (struct s_141b1dcf0_36 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 296)));
        if (v36 != NULL) {
            v37 = a1->f0x138_16;
            if (v37 != 0) {
                v38 = 0;
                do {
                    sub_1453b5fd0(v36->f0x1790_32, ((void *)(v36->f0x1798_64)), *(uint32_u *)(a1->f0x130_64 + (v38 << 2)), a1->f0x140_64);
                    v38 = v38 + 1;
                } while (v37 != v38);
            }
        }
    }
    a1->f0x138_16 = 0;
    a1->f0x148_64 = 0;
    a1->f0x128_64 = (uint64_t)&g_146187b70;
    if (a1->f0x13a_16 != 0) {
        v39 = a1->f0x130_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
