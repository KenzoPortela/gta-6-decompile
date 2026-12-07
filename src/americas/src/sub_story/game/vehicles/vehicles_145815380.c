#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815380.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a664c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cdca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"

void sub_145815380(struct s_145815380_0 *a1)
{
    void *v1, *v12, *v25, *v27, *v32, *v34, *v35, *v36, *v39;
    struct s_145815380_32 *v2, *v3;
    uint32_t v4, v9, v14, v17, v22, v23, v24, v26, v28, v29, v30, v31, v37, v38, v40, v41;
    struct s_145815380_33 *v5, *v7, *v8;
    uint64_t v6, v11, v16, v19, v33;
    struct s_145815380_34 *v10, *v13;
    struct s_145815380_35 *v15, *v20;
    struct s_145815380_36 *v18, *v21;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (void *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)v1;
    if (a1->f0x30_8 != 1) {
        sub_1432cddc0(v2);
        v3 = *(ptr_u *)a1->f0x38_64;
        sub_141a66d00((void *)v3 + 128);
        sub_141a66d00((void *)v3 + 112);
        sub_140b7c7b0((void *)v3 + 96);
        sub_1432cdfb0((void *)v3 + 80);
        sub_141a66d00((void *)v3 + 64);
        sub_141a66d00((void *)v3 + 48);
        sub_1403c9020((void *)v3 + 32);
        sub_1403c9020((void *)v3 + 16);
        sub_1403c9020(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 144);
    } else {
        v4 = v2->f0x34_32;
        if (v4 != 0) {
            v5 = (struct s_145815380_33 *)v2->f0x38_64;
            v6 = (uint64_t)v4 << 4;
            do {
                v7 = (struct s_145815380_33 *)v5->f0x0_64;
                v8 = (struct s_145815380_33 *)((int8_t)v5->f0xf_8 < 0 ? (uint64_t)v5 : (v7 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v7));
                sub_1432cdca0(a1, VCALL(a1, 8)(a1), v8);
                v5 = (void *)v5 + 16;
                v6 = v6 - 16;
            } while (v6 != 0);
            v2 = *(ptr_u *)a1->f0x38_64;
        }
        v9 = v2->f0x44_32;
        if (v9 != 0) {
            v10 = (struct s_145815380_34 *)v2->f0x48_64;
            v11 = (uint64_t)v9 << 4;
            do {
                v12 = (void *)VCALL(a1, 11)(a1);
                v13 = (struct s_145815380_34 *)v10->f0x0_64;
                sub_1432cdca0(a1, (int8_t)v10->f0xf_8 < 0 ? (uint64_t)v10 : (v13 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v13), v12);
                v10 = (void *)v10 + 16;
                v11 = v11 - 16;
            } while (v11 != 0);
            v2 = *(ptr_u *)a1->f0x38_64;
        }
        v14 = v2->f0x54_32;
        if (v14 != 0) {
            v15 = (struct s_145815380_35 *)v2->f0x58_64;
            v16 = (uint64_t)v14 * 48 + (uint64_t)v15;
            do {
                v17 = v15->f0x24_32;
                if (v17 == 0) goto continue_b16;
                v18 = (struct s_145815380_36 *)v15->f0x28_64;
                v19 = (uint64_t)v17 << 4;
                do {
                    v20 = (struct s_145815380_35 *)v15->f0x0_64;
                    v21 = (struct s_145815380_36 *)v18->f0x0_64;
                    sub_1432cdca0(a1, (int8_t)v18->f0xf_8 < 0 ? (uint64_t)v18 : (v21 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v21), (int8_t)v15->f0xf_8 < 0 ? (uint64_t)v15 : (v20 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v20));
                    v18 = (void *)v18 + 16;
                    v19 = v19 - 16;
                } while (v19 != 0);
            continue_b16:
                v15 = (void *)v15 + 48;
            } while ((uint64_t)v15 != v16);
        }
        sub_1432cdd50(a1);
        VCALL(a1, 10)(a1, &local_38);
        v22 = local_38;
        v23 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v22 % *(uint32_u *)&g_14abcc550) << 2));
        if (v23 == -1) {
            v24 = 0x3fffff;
        } else {
            v25 = *(ptr_u *)&g_14abcc538;
            v26 = v23;
            for (;;) {
                v27 = v25 + (uint64_t)v26 * 12;
                if (*(uint32_u *)v27 != v22) goto continue_14581551d;
                v28 = *(uint32_u *)(v27 + 4);
                if (v28 == -1) {
                    v24 = 0x3fffff;
                    break;
                }
                v24 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v28 & 0x3fffff);
                break;
            continue_14581551d:
                v29 = *(uint32_u *)(v27 + 8);
                if (v29 == -1) {
                    v24 = 0x3fffff;
                    break;
                }
                v26 = v29;
            }
        }
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_34, v24);
        v30 = local_34 & 0xfffffff;
        sub_144da2320(((uint64_t)(v30 != 0xfffffff ? v30 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, &local_38);
        if ((uint8_t)sub_144da2360(&local_38) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_38, v24);
            sub_144f66640(local_38, 1);
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_38, v24);
            sub_144f665e0(local_38);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1->f0x38_64, 8);
    a1->f0x38_64 = 0;
    v31 = a1->f0x40_32;
    v32 = (void *)a1->f0x48_64;
    if (v31 == 0) {
        v33 = 0;
    } else {
        v34 = v32;
        v33 = 0;
        while (*(uint32_u *)v34 == 0) {
            v33 = v33 + 1;
            if (v31 == v33) goto L_b36;
            v34 = v34 + 16;
        }
    }
    if ((uint32_t)v33 != v31) {
        for (;;) {
            v35 = *(ptr_u *)(v32 + ((uint64_t)(uint32_t)v33 << 4) + 8);
            v36 = *(ptr_u *)v35;
            VCALL(v36, 5)(v36);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 16);
            for (;;) {
                v37 = (uint32_t)v33 + 1;
                if (v37 >= v31) {
                    if (v37 == v31) {
                        v32 = (void *)a1->f0x48_64;
                        goto L_b36;
                    }
                    v33 = v37;
                } else {
                    if (*(uint32_u *)(v32 + ((uint64_t)v37 << 4)) != 0) break;
                    v33 = v37;
                }
            }
            v33 = v37;
        }
    }
L_b36:
    v38 = a1->f0x44_32;
    v39 = v32;
    v40 = v38;
    while (v40 != 0) {
        if (*(uint32_u *)v39 != 0) {
            v41 = v40 - 1;
            *(uint32_u *)v39 = 0;
            a1->f0x44_32 = v41;
            v40 = v41;
        }
        v39 = v39 + 16;
    }
    if (a1->f0x40_32 != 0) {
        if (v32 != NULL) {
            sub_144d9c130(v32);
        }
        a1->f0x48_64 = 0;
        a1->f0x40_32 = 0;
    }
    sub_1432ce070((void *)a1 + 16);
    return;
}
