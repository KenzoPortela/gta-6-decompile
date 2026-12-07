#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14436abe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140054560.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/streaming/streaming_140c725c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14436abe0(struct class_1463d19b0 *a1)
{
    void *v1, *v8, *v11, *v12, *v20, *v23, *v24;
    uint64_t v2, v6, v9, v10, v13, v18, v21, v22, v25, v28, v29, v30, v32;
    struct class_1465e8f48 *v3;
    struct s_14436abe0_35 *v4;
    uint32_t v5, v7, v15, v16, v17, v19, v27, v33;
    struct s_14436abe0_37 *v14;
    struct s_14436abe0_38 *v26;
    struct s_14436abe0_36 *v31;
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_14436af00();
    v3 = (struct class_1465e8f48 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaef30)));
    if (v3 == NULL) {
        v3 = (struct class_1465e8f48 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 144, 16);
        if (v3 == NULL) goto L_b13;
    }
    ((struct class_146209118 *)((struct class_146209118 *)v3))->ctor_14();
    v3->f0x10_32 = 1;
    v3->vt = ((struct class_1465e8f48_vtbl *)((void *)&g_1465e8f48));
    v3->f0x28_64 = (uint64_t)v3 + 48;
    v3->f0x20_64 = 4;
    v3->f0x58_64 = 127;
    v3->f0x50_64 = 0xffffffff00000000;
    v3->f0x60_32 = 0;
    v3->f0x6c_32 = 1000;
    *(uint128_u *)&v3->f0x70_64 = 0;
    v3->f0x80_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v3->f0x88_8 = 0;
    }
    v3->f0x18_32 = v2;
    v4 = (struct s_14436abe0_35 *)v3->f0x70_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
        v3->f0x70_64 = 0;
    }
    if (v3->f0x78_32 <= 7) {
        v6 = sub_144d9c140(8, 64);
        v7 = v3->f0x7c_32;
        v8 = (void *)v3->f0x80_64;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = (void *)(v6 + v10);
                if (v11 != NULL) {
                    v12 = ((char *)(v8)) + v10;
                    *(uint64_u *)v11 = *(uint64_u *)v12;
                    *(uint64_u *)v12 = 0;
                }
                v10 = v10 + 8;
            } while (v9 != v10);
            v13 = 0;
            do {
                v14 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v8)) + v13)));
                if (v14 == NULL) goto continue_b27;
                v15 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                if (v15 == 1) {
                    VCALL(v14, 0)(v14, 1);
                }
            continue_b27:
                v13 = v13 + 8;
            } while (v9 != v13);
            v8 = (void *)v3->f0x80_64;
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        v3->f0x80_64 = v6;
        v3->f0x78_32 = 8;
    }
L_b13:
    sub_1400f2130(&local_48, v3);
    v16 = a1->f0xc_32;
    if (v16 == a1->f0x8_32) {
        v17 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = sub_144d9c140(8, (uint64_t)v17 << 3);
        v19 = a1->f0xc_32;
        if (v19 != 0) {
            v20 = (void *)a1->f0x10_64;
            v21 = (uint64_t)v19 << 3;
            v22 = 0;
            do {
                v23 = (void *)(v18 + v22);
                if (v23 != NULL) {
                    v24 = ((char *)(v20)) + v22;
                    *(uint64_u *)v23 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = 0;
                }
                v22 = v22 + 8;
            } while (v21 != v22);
            v25 = 0;
            do {
                v26 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v20)) + v25)));
                if (v26 == NULL) goto continue_b38;
                v27 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                if (v27 == 1) {
                    VCALL(v26, 0)(v26, 1);
                }
            continue_b38:
                v25 = v25 + 8;
            } while (v21 != v25);
        }
        v28 = a1->f0x10_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        a1->f0x10_64 = v18;
        a1->f0x8_32 = v17;
        v29 = a1->f0xc_32;
    } else {
        v29 = v16;
        v18 = a1->f0x10_64;
    }
    v30 = (uint32_t)v29;
    a1->f0xc_32 = v29 + 1;
    v31 = (struct s_14436abe0_36 *)local_48;
    if (v18 == 0) {
        v32 = *(uint64_u *)(v18 + (v30 << 3));
        if (v31 != NULL) {
            v33 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
            if (v33 == 1) {
                VCALL(v31, 0)(v31, 1);
            }
        }
        v31 = (struct s_14436abe0_36 *)v32;
    } else {
        *(ptr_u *)(v18 + (v30 << 3)) = v31;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v31;
}

int32_t sub_14436af00(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149aaef90 + 1;
    *(uint32_u *)&g_149aaef90 = v1;
    return v1;
}
