#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeca80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/animation/animation_140a2c350.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/camera/camera_141abd7e0.h"
#include "americas/src/sub_story/game/peds/peds_143c95ff0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d5640.h"
#include "americas/src/sub_story/game/network/network_14593fca0.h"

void sub_141aeca80(struct class_1463c9130 *a1)
{
    struct s_141abd7e0_1 *v1;
    uint32_t v2, v4, v7, v8, v12, v13, v14, v19, v20, v24, v25, v26, v28;
    struct s_141aeca80_33 *v3;
    struct s_141aeca80_34 *v5;
    struct s_141aeca80_35 *v6, *v10, *v18, *v22;
    uint64_t v9, v21;
    struct class_1467137a0 *v11;
    struct s_141aeca80_36 *v15;
    uint8_t v16;
    struct s_140315990_0 *v17;
    struct class_1467137a0 *v23;
    struct s_141aeca80_37 *v27;
    struct s_1452e2b10_0 *v29;
    uint8_t local_80[16];
    uint8_t local_70[60];
    uint64_t local_30;

    v1 = (struct s_141abd7e0_1 *)a1->f0x368_64;
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_141aeca80_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x500_32;
    if (((uint8_t)v4 & 1) == 0 && (a1->f0x4f9_8 & 4) == 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
        sub_143c95ff0(v3, v1, (void *)a1 + 856);
        v3->f0x1e49_8 = (a1->f0x500_8 >> 1) & 1;
        v3->f0x1e4a_8 = (a1->f0x504_8 >> 3) & 1;
        v3->f0x1e3c_32 = a1->f0x3a0_32;
        v5 = (struct s_141aeca80_34 *)v3->f0x6e68_64;
        if (v5 == NULL) {
            return;
        }
        if ((uint8_t)sub_1406d3bd0(v5->f0x24_32, 0xb0b01e11) != 0) {
            return;
        }
        *(ptr_u *)local_80 = a1;
        sub_14593fca0(local_70, local_80, (void *)a1 + 840);
        v6 = (struct s_141aeca80_35 *)a1->f0x340_64;
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 1)(v6);
                v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 2)(v6);
                }
            }
        }
        v9 = *(uint64_u *)local_70;
        a1->f0x338_64 = v9;
        v10 = *(ptr_u *)&local_70[8];
        a1->f0x340_64 = (uint64_t)v10;
        v11 = (struct class_1467137a0 *)sub_144f97130(24);
        if (v11 == NULL) {
            sub_140315750(v5, 0xb0b01e11, v11); return;
        }
        if (v10 == NULL) {
            v11->vt = (void *)&g_1467137a0;
            *(uint128_u *)&v11->f0x8_64 = 0;
            if (v9 != 0) {
                v11->f0x8_64 = v9;
            }
        } else {
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 1);
            v11->vt = (void *)&g_1467137a0;
            *(uint128_u *)&v11->f0x8_64 = 0;
            if (v9 != 0) {
                v11->f0x8_64 = v9;
                v11->f0x10_64 = (uint64_t)v10;
                v13 = atomic_add32((uint64_t)&v10->f0xc_32, 1);
            }
            v14 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
        sub_140315750(v5, 0xb0b01e11, v11); return;
    }
    v15 = (struct s_141aeca80_36 *)sub_144d9f7c0(v2);
    if (v15 == NULL) {
        return;
    }
    *(v256_u *)&local_70[28] = v256(0, 0, 0, 0);
    *(v256_u *)&local_70[8] = v256(0, 0, 0, 0);
    if ((void *)local_70 == &a1->f0x368_64) {
        v16 = v4;
    } else {
        sub_141abd7e0(local_70, v1);
        v16 = a1->f0x500_32;
    }
    *(uint8_t *)&local_70[56] = 1;
    *(uint32_u *)&local_70[44] = 0;
    *(uint32_u *)&local_70[52] = 0x3f800000;
    *(uint8_t *)&local_70[57] = (v16 >> 1) & 1;
    *(uint8_t *)&local_70[58] = (a1->f0x504_8 >> 3) & 1;
    sub_1458d5640(v15, local_70);
    v17 = (struct s_140315990_0 *)v15->f0x6e68_64;
    if (v17 != NULL) {
        local_30 = (uint64_t)a1;
        sub_14593fca0(local_80, &local_30, (void *)a1 + 840);
        v18 = (struct s_141aeca80_35 *)a1->f0x340_64;
        if (v18 != NULL) {
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
            if (v19 == 1) {
                VCALL(v18, 1)(v18);
                v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
                if (v20 == 1) {
                    VCALL(v18, 2)(v18);
                }
            }
        }
        v21 = *(uint64_u *)local_80;
        a1->f0x338_64 = v21;
        v22 = *(ptr_u *)&local_80[8];
        a1->f0x340_64 = (uint64_t)v22;
        v23 = (struct class_1467137a0 *)sub_144f97130(24);
        if (v23 == NULL) {
            sub_140315990(v17, 0xe057cb41, 0);
        } else {
            if (v22 == NULL) {
                v23->vt = (void *)&g_1467137a0;
                *(uint128_u *)&v23->f0x8_64 = 0;
                if (v21 != 0) {
                    v23->f0x8_64 = v21;
                }
            } else {
                v24 = atomic_add32((uint64_t)&v22->f0xc_32, 1);
                v23->vt = (void *)&g_1467137a0;
                *(uint128_u *)&v23->f0x8_64 = 0;
                if (v21 != 0) {
                    v23->f0x8_64 = v21;
                    v23->f0x10_64 = (uint64_t)v22;
                    v25 = atomic_add32((uint64_t)&v22->f0xc_32, 1);
                }
                v26 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
                if (v26 == 1) {
                    VCALL(v22, 2)(v22);
                }
            }
            if ((uint8_t)sub_140315990(v17, 0xe057cb41, v23) == 0) {
                v23->vt->vf0_deleting_dtor(v23, 1);
            }
        }
    }
    v27 = *(ptr_u *)&local_70[24];
    if (v27 != NULL) {
        v28 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
        if (v28 == 1) {
            VCALL(v27, 2)(v27);
        }
    }
    v29 = *(ptr_u *)&local_70[8];
    if (v29 != NULL) {
        sub_1452e2b10(v29, *(uint16_u *)local_70);
    }
    return;
}
