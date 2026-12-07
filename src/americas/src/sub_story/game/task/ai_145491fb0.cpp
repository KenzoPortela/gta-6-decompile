#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145491fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/audio/audio_1406768f0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/renderer/renderer_140be8100.h"
#include "americas/src/sub_story/game/audio/audio_140be8260.h"
#include "americas/src/sub_story/game/renderer/renderer_140be8330.h"
#include "americas/src/sub_story/game/audio/audio_140be8400.h"
#include "americas/src/sub_story/game/audio/audio_140be8740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_145491fb0(struct s_145491fb0_0 *a1)
{
    uint32_t v1, v7, v11, v31, v33, v37;
    void *v2, *v8, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30, *v40, *v41, *v43, *v45, *v47;
    uint64_t v3, v4, v5, v9, v10, v12, v13, v32, v36, v38, v39, v53;
    struct s_1452e2b10_0 *v6;
    struct s_145491fb0_33 *v34, *v35;
    struct s_1452e2b10_0 *v42;
    struct s_1452e2b10_0 *v44;
    struct s_1452e2b10_0 *v46;
    struct s_1452e2b10_0 *v48;
    struct s_1452e2b10_0 *v49;
    struct s_1452e2b10_0 *v50;
    struct s_1452e2b10_0 *v51;
    struct s_145491fb0_32 *v52, *v54, *v55;

    sub_140be8260(((struct s_140196350_32 *)(((char *)((void *)a1)) + 3520)));
    sub_140996500(a1);
    sub_140be8120(((struct s_140be8120_0 *)(a1)));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 0x6980)));
    v1 = a1->f0x6964_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 0x6968;
        v3 = (uint64_t)v1 << 3;
        for (;;) {
            sub_1452a2430(v2);
            v2 = ((char *)(v2)) + 8;
            v4 = v3 - 8;
            if (v3 == 8) break;
            v3 = v4;
        }
    }
    a1->f0x6960_64 = 3;
    if (a1->f0x691a_16 != 0) {
        v5 = a1->f0x6910_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = (struct s_1452e2b10_0 *)a1->f0x6840_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, a1->f0x6838_16);
    }
    a1->f0x6840_64 = 0;
    a1->f0x67d0_64 = 8;
    sub_140be8400(((struct s_140996580_0 *)(((char *)((void *)a1)) + 0x6440)));
    v7 = a1->f0x6124_32;
    if (v7 != 0) {
        v8 = ((char *)((void *)a1)) + 0x6128;
        v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        for (;;) {
            sub_1452a2430(v8);
            v8 = ((char *)(v8)) + 24;
            v10 = v9 - 24;
            if (v9 == 24) break;
            v9 = v10;
        }
    }
    a1->f0x6120_64 = 32;
    ((struct class_146530510 *)((struct class_146530510 *)((uint64_t)a1 + 0x5d00)))->dtor();
    a1->f0x5200_64 = 701;
    v11 = a1->f0x2df0_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 7);
        v13 = 0;
        do {
            v14 = ((char *)((void *)a1)) + v13;
            v15 = ((char *)(v14)) + 0x2e00;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v14)) + 0x2e01;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v14)) + 0x2e02;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v14)) + 0x2e03;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v14)) + 0x2e04;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v14)) + 0x2e05;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v14)) + 0x2e06;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v14)) + 0x2e07;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v14)) + 0x2e08;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v14)) + 0x2e09;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v14)) + 0x2e0a;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v14)) + 0x2e0b;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v14)) + 0x2e0c;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v14)) + 0x2e0d;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v14)) + 0x2e0e;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v14)) + 0x2e0f;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v13 = v13 + 144;
        } while (v12 != v13);
    }
    a1->f0x2df0_64 = 64;
    v31 = a1->f0x2dd8_32;
    if (v31 != 0) {
        v32 = 0;
        v33 = v31;
        for (;;) {
            v34 = ((struct s_145491fb0_33 *)(*(ptr_u *)(a1->f0x2dd0_64 + (v32 << 3))));
            if (v34 != NULL) {
                do {
                    v35 = (struct s_145491fb0_33 *)v34->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 16);
                    v34 = v35;
                } while (v34 != NULL);
                v33 = a1->f0x2dd8_32;
            }
            v32 = v32 + 1;
            if (v32 >= v33) break;
        }
    }
    v36 = a1->f0x2dd0_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    a1->f0x2dd0_64 = 0;
    a1->f0x2de0_32 = 0;
    a1->f0x2dd8_32 = 0;
    v37 = a1->f0xdc4_32;
    if (v37 != 0) {
        v38 = (uint64_t)v37 << 7;
        v39 = 0;
        for (;;) {
            v40 = ((char *)((void *)a1)) + v39;
            v41 = ((char *)(v40)) + 3616;
            v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)v41));
            if (v42 != NULL) {
                sub_1452e2b10(v42, *(uint16_u *)(((char *)(v40)) + 3608));
            }
            *(uint64_u *)v41 = 0;
            v43 = ((char *)(v40)) + 3600;
            v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)v43));
            if (v44 != NULL) {
                sub_1452e2b10(v44, *(uint16_u *)(((char *)(v40)) + 3592));
            }
            *(uint64_u *)v43 = 0;
            v45 = ((char *)(v40)) + 3584;
            v46 = ((struct s_1400016d0_33 *)(*(ptr_u *)v45));
            if (v46 != NULL) {
                sub_1452e2b10(v46, *(uint16_u *)(((char *)(v40)) + 3576));
            }
            *(uint64_u *)v45 = 0;
            v47 = ((char *)(v40)) + 3568;
            v48 = ((struct s_1400016d0_33 *)(*(ptr_u *)v47));
            if (v48 != NULL) {
                sub_1452e2b10(v48, *(uint16_u *)(((char *)(v40)) + 3560));
            }
            *(uint64_u *)v47 = 0;
            v39 = v39 + 128;
            if (v38 == v39) break;
        }
    }
    a1->f0xdc0_64 = 64;
    v49 = (struct s_1452e2b10_0 *)a1->f0xd90_64;
    if (v49 != NULL) {
        sub_1452e2b10(v49, a1->f0xd88_16);
    }
    a1->f0xd90_64 = 0;
    v50 = (struct s_1452e2b10_0 *)a1->f0xd80_64;
    if (v50 != NULL) {
        sub_1452e2b10(v50, a1->f0xd78_16);
    }
    a1->f0xd80_64 = 0;
    v51 = (struct s_1452e2b10_0 *)a1->f0xd70_64;
    if (v51 != NULL) {
        sub_1452e2b10(v51, a1->f0xd68_16);
    }
    a1->f0xd70_64 = 0;
    a1->f0xc60_64 = (uint64_t)&g_1461f6a70;
    a1->f0xc90_64 = 4;
    a1->f0x330_64 = (uint64_t)&g_14651fb98;
    v52 = (struct s_145491fb0_32 *)a1->f0xbd0_64;
    if (v52 != NULL) {
        v53 = a1->f0xbd8_64;
        if (v53 != 0) {
            VCALL(v52, 60)(v52, v53);
            v52 = (struct s_145491fb0_32 *)a1->f0xbd0_64;
            if (v52 == NULL) goto L_b30;
        }
        VCALL(v52, 0)(v52, 1);
        if (a1->f0xbd0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v54 = (struct s_145491fb0_32 *)a1->f0xbd0_64;
            if (v54 != NULL) {
                sub_1452dfd90(v54, ((char *)((void *)a1)) + 3024);
            }
            a1->f0xbd0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v55 = (struct s_145491fb0_32 *)a1->f0xbd0_64;
            a1->f0xbe0_64 = 0;
            a1->f0xbe8_8 = 0;
            if (v55 == NULL) goto L_b31;
            sub_1450cb0e0(v55, ((char *)((void *)a1)) + 3024);
            goto L_b31;
        }
    }
L_b30:
    a1->f0xbe8_8 = 0;
    a1->f0xbe0_64 = 0;
L_b31:
    a1->f0xbd0_64 = 0;
    ((struct class_14651fba0 *)((struct class_14651fba0 *)((uint64_t)a1 + 880)))->dtor();
    ((struct class_14651fbb0 *)((struct class_14651fbb0 *)((uint64_t)a1 + 432)))->dtor(); return;
}
