#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14478f8b0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_14516d800.h"
#include "americas/src/sub_story/game/task/ai_14516d840.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_14478f8b0(struct s_14478f8b0_0 *a1)
{
    struct s_14478f8b0_32 *v1;
    struct s_14516d840_1 *v2;
    void *v3, *v13, *v20, *v22, *v27, *v29, *v30, *v32;
    uint64_t v4, v8, v16, v17, v23, v34, v35, v36, v37, v38, v39;
    struct s_14478f8b0_33 *v5;
    uint8_t v6, v14, v15;
    uint32_t v7, v9, v10, v12, v18, v19, v21, v31, v33;
    struct s_14478f8b0_34 *v11;
    struct s_14478f8b0_36 *v24;
    struct s_14478f8b0_37 *v25;
    struct s_14478f8b0_38 *v26;
    uint16_t v28;
    uint8_t local_3df8[88];
    uint8_t local_3d90[12];
    uint8_t local_3d80[24];
    uint64_t local_3d68;
    uint8_t local_3d28[448];
    uint64_t local_3b68;

    __chkstk();
    v1 = (struct s_14478f8b0_32 *)a1->f0x50_64;
    v2 = (struct s_14516d840_1 *)a1->f0x30_64;
    v3 = (void *)a1->f0x38_64;
    v4 = a1->f0x40_32;
    v5 = (struct s_14478f8b0_33 *)a1->f0x48_64;
    v6 = v1->f0xbc_8;
    *(uint64_u *)&local_3df8[56] = a1->f0x28_64;
    *(ptr_u *)&local_3df8[80] = v1;
    *(uint8_t *)&local_3df8[55] = v6;
    if (v6 == 1) {
        QueryPerformanceCounter(&local_3b68);
        *(uint64_u *)&local_3df8[72] = local_3b68;
    }
    v7 = v5->f0x34_32;
    *(uint64_u *)&local_3d80[16] = 8;
    v8 = 0;
    do {
        v9 = *(uint32_u *)&local_3d80[20];
        *(uint32_u *)&local_3d80[20] = v9 + 1;
        sub_14521d3d0((void *)&local_3d68 + ((uint64_t)v9 << 6), v5, *(uint64_u *)((void *)a1 + (v8 << 3) + 88), v7, 0);
        v8 = v8 + 1;
    } while (v4 != v8);
    sub_14516d800(&local_3b68, v2, local_3d68, v3);
    v10 = *(uint32_u *)&local_3d80[20];
    *(ptr_u *)local_3d80 = local_3d28;
    v11 = *(ptr_u *)&local_3df8[56];
    v12 = v10 - 1;
    *(uint32_u *)&local_3d80[8] = v12;
    *(uint32_u *)&local_3df8[68] = v12;
    VCALL(v11, 8)(v11, &local_3b68, local_3d80);
    v13 = (void *)v11->f0x10_64;
    v14 = *(uint8_t *)(v13 + 512);
    if (v14 != 0) {
        v15 = 1;
        switch ((uint64_t)((uint32_t)*(uint8_t *)(v13 + 6) & 3)) {
        case 0:
            v16 = 0;
            v17 = 0;
            break;
        case 1:
            v18 = 0;
            v17 = 0;
            v16 = v18 - 1;
            v15 = *(uint8_t *)(local_3df8 + v16 + 96);
            goto L_b24;
        case 2:
            v17 = 0;
            v16 = 0;
            goto L_b17;
        case 3:
            v17 = 0;
            v16 = 0;
            goto L_b24;
        default:
            __unreachable();
        }
    L_b12:
        v19 = (uint32_t)v16 + 1;
        *(uint8_t *)(local_3df8 + (uint32_t)v16 + 96) = v15;
        v20 = v13 + (v17 << 3);
        if (*(uint8_t *)(v20 + 4) != 0) {
            v16 = v19;
        } else if ((v15 & 1) == 0) {
            v21 = 0;
            v16 = v19;
            v15 = v21;
        } else {
            v22 = *(ptr_u *)&local_3df8[56];
            v23 = VCALL(v22, 10)(v22, &local_3b68, *(uint16_u *)v20);
            v16 = v19;
            v15 = v23;
        }
        for (;;) {
        L_b24:
            v17 = v17 + 1;
            if (v14 == v17) goto L_b6;
            switch ((uint64_t)((uint32_t)*(uint8_t *)(v13 + (v17 << 3) + 6) & 3)) {
            case 0:
                goto L_b12;
            case 1:
                v16 = (uint32_t)v16 - 1;
                v15 = *(uint8_t *)(local_3df8 + v16 + 96);
                break;
            case 2:
                goto L_b17;
            case 3:
                break;
            default:
                __unreachable();
            }
        }
    L_b17:
        *(uint8_t *)&local_3df8[54] = v15;
        if ((v15 & 1) == 0) goto L_b24;
        v24 = *(ptr_u *)&local_3df8[56];
        v25 = *(ptr_u *)(v24->f0x18_64 + ((uint64_t)*(uint8_t *)(v13 + (v17 << 3) + 5) << 3));
        v26 = (struct s_14478f8b0_38 *)sub_1453d8fb0(v24->f0x8_64, v25->f0x10_16);
        if (v26 == NULL) {
            v25->f0x8_16 = 0xffff;
            v15 = *(uint8_t *)&local_3df8[54];
            goto L_b24;
        }
        if ((v26->f0x12_8 & 0x20) == 0) {
            v25->f0x8_16 = 0xffff;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 4))(v25, *(uint64_u *)&local_3df8[56])   == 0) {
            v25->f0x8_16 = 0xffff;
        } else {
            v27 = *(ptr_u *)&local_3df8[56];
            v28 = v25->f0xa_16;
            v29 = *(ptr_u *)v27;
            *(uint16_u *)&local_3df8[66] = v28;
            VTCALL(v29, 11)(v27, &local_3b68, v28, v25);
            v25->f0x8_16 = 0;
            VCALL(v25, 3)(v25, &local_3b68, v26);
            v30 = *(ptr_u *)&local_3df8[56];
            VCALL(v30, 12)(v30, &local_3b68, *(uint16_u *)&local_3df8[66], v25);
        }
        v15 = *(uint8_t *)&local_3df8[54];
        goto L_b24;
    }
L_b6:
    v31 = *(uint32_u *)&local_3df8[68];
    *(ptr_u *)local_3d90 = local_3d28;
    *(uint32_u *)&local_3d90[8] = v31;
    v32 = *(ptr_u *)&local_3df8[56];
    VCALL(v32, 9)(v32, &local_3b68, local_3d90);
    sub_144e2aa90(&local_3b68);
    v33 = *(uint32_u *)&local_3d80[20];
    if (v33 != 0) {
        v34 = (uint64_t)&local_3d68;
        v35 = (uint64_t)v33 << 6;
        do {
            sub_144e3f350(v34);
            v34 = v34 + 64;
            v35 = v35 - 64;
        } while (v35 != 0);
    }
    v36 = *(uint64_u *)&local_3df8[72];
    if (*(uint8_t *)&local_3df8[55] != 0) {
        QueryPerformanceCounter(&local_3b68);
        v37 = local_3b68 - v36;
        v38 = *(uint64_u *)&local_3df8[80] + 176;
        v39 = atomic_add64(v38, v37);
    }
    return 1;
}
