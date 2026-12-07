#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acd2b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/network/network_1419e3b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454481a0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_141acd2b0(struct s_141acd2b0_0 *a1)
{
    uint32_t v1, v3, v4, v14, v20;
    struct s_141acd2b0_32 *v2;
    struct s_141acd2b0_33 *v5;
    struct s_141acd2b0_34 *v6;
    uint64_t v7, v10, v13, v23, v24, v27, v28;
    struct s_141acd2b0_35 *v8;
    uint16_t v9, v18;
    void *v11, *v15, *v16, *v19, *v21, *v22, *v25, *v26, *v29;
    struct s_141acd2b0_36 *v12;
    struct s_141acd2b0_37 *v17;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[32];

    local_90 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_1476d5118;
    if (v1 != 0) {
        v2 = ((struct s_141acd2b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1476d5110 + ((uint64_t)((uint32_t)(uint64_t)a1 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_141acd2b0_32 *)(v2->f0x18_64))) {
            if (v2->f0x0_64 == (uint64_t)a1) {
                return;
            }
        }
    }
    v3 = a1->f0x198_32;
    v4 = *(uint32_u *)&g_1476d5100;
    local_94 = v3;
    if (v4 != 0) {
        v5 = ((struct s_141acd2b0_33 *)(*(ptr_u *)(*(uint64_u *)&g_1476d50f8 + ((uint64_t)(v3 % v4) << 3))));
        for (; v5 != NULL; v5 = ((struct s_141acd2b0_33 *)(v5->f0x18_64))) {
            if (v3 == v5->f0x0_32) goto L_b12;
        }
    }
    v6 = (struct s_141acd2b0_34 *)sub_1419e3c80(&local_94);
    v7 = v6->f0x0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v6->f0x0_64 = 0;
    v6->f0x8_32 = 0;
L_b12:
    v8 = (struct s_141acd2b0_35 *)sub_1419e3c80(&local_94);
    v9 = v8->f0x8_16;
    if (v9 == v8->f0xa_16) {
        sub_14582c260(v8, (uint64_t)v9 + 16, v9);
        v10 = v8->f0x8_16;
    } else {
        v10 = v9;
    }
    v11 = (void *)v8->f0x0_64;
    v8->f0x8_16 = v10 + 1;
    *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3)) = a1;
    v12 = (struct s_141acd2b0_36 *)sub_141acd640(&local_90);
    v13 = v12->f0x0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v12->f0x0_64 = 0;
    v12->f0x8_32 = 0;
    v14 = a1->f0x124_32;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)a1->f0x128_64;
    v16 = ((char *)(v15)) + ((uint64_t)v14 << 3);
    do {
        v17 = ((struct class_1462061c0 *)(*(ptr_u *)v15));
        if (v17 == NULL || v17->f0x118_64 != 0 || (v17->f0x128_8 & 1) != 0) goto continue_b22;
        ((struct class_1462061c0 *)((struct class_1462061c0 *)v17))->vf71(local_88);
        v18 = v12->f0x8_16;
        v19 = (void *)v12->f0x0_64;
        if (v18 == v12->f0xa_16) {
            v20 = (uint32_t)v18 + 16;
            v21 = (void *)sub_144d9c140(16, v20 << 5);
            if (v18 != 0) {
                v22 = ((char *)(v19)) + 16;
                v23 = (uint32_t)v18 << 5;
                v24 = 0;
                do {
                    v25 = ((char *)(v21)) + v24;
                    if (v25 != NULL) {
                        v26 = ((char *)(v22)) + v24;
                        *(uint128_t *)v25 = *(uint128_t *)(((char *)(v26)) - 16);
                        *(uint128_t *)(((char *)(v25)) + 16) = *(uint128_t *)v26;
                    }
                    v24 = v24 + 32;
                } while (v23 != v24);
            }
            v27 = ((uint32_t)v18 << 5) + (uint64_t)v21;
            if (v21 != NULL) {
                *(uint64_u *)v27 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v27)) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v27 + 16) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v27 + 16))) + 8) = 0xff7fffffff7fffff;
            }
            *(uint64_u *)(v27 + 32) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 32))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 48) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 48))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 64) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 64))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 80) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 80))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 96) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 96))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 112) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 112))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 128) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 128))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 144) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 144))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 160) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 160))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 176) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 176))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 192) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 192))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 208) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 208))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 224) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 224))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 240) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 240))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 256) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 256))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 272) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 272))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 288) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 288))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 304) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 304))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 320) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 320))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 336) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 336))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 352) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 352))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 368) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 368))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 384) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 384))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 400) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 400))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 416) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 416))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 432) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 432))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 448) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 448))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 464) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 464))) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(v27 + 480) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 480))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v27 + 496) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v27 + 496))) + 8) = 0xff7fffffff7fffff;
            if (v19 != NULL) {
                sub_144d9c130(((uint64_t)(v19)));
            }
            v12->f0xa_16 = v20;
            v12->f0x0_64 = (uint64_t)v21;
            v28 = v12->f0x8_16;
            v19 = v21;
        } else {
            v28 = v18;
        }
        v12->f0x8_16 = v28 + 1;
        v29 = ((char *)(v19)) + ((uint32_t)(uint16_t)v28 << 5);
        *(uint128_t *)v29 = *(uint128_t *)local_88;
        *(uint128_t *)(((char *)(v29)) + 16) = *(uint128_t *)&local_88[16];
    continue_b22:
        v15 = ((char *)(v15)) + 8;
    } while (v15 != v16);
    return;
}

void *sub_141acd640(void *a1)
{
    uint32_t v1, v8;
    uint64_t v2, v3, v4, v9;
    void *v5;
    struct s_141acd640_32 *v6, *v7;

    v1 = *(uint32_u *)&g_1476d5118;
    if (v1 == 0) {
        sub_14582c2c0();
        v2 = *(uint32_u *)&g_1476d5118;
    } else {
        v2 = v1;
    }
    v3 = *(uint64_u *)a1;
    v4 = (uint32_t)v3 % (uint32_t)v2;
    v5 = *(ptr_u *)&g_1476d5110;
    v6 = ((struct s_141acd640_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    if (v6 != NULL) {
        v7 = v6;
        for (;;) {
            if (v3 == v7->f0x0_64) {
                return ((char *)((void *)v7)) + 8;
            }
            v7 = (struct s_141acd640_32 *)v7->f0x18_64;
            if (v7 == NULL) break;
        }
    }
    v8 = *(uint32_u *)&g_1476d5120 + 1;
    *(uint32_u *)&g_1476d5120 = v8;
    if (v8 == (uint32_t)v2 && *(uint8_t *)&g_1476d5127 != 0) {
        v9 = sub_1400f6200(v2);
        sub_142664b20((uint32_t)v9);
        v3 = *(uint64_u *)a1;
        v5 = *(ptr_u *)&g_1476d5110;
        v4 = (uint32_t)v3 % *(uint32_u *)&g_1476d5118;
        v6 = ((struct s_141acd640_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    }
    v7 = (struct s_141acd640_32 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->f0x0_64 = v3;
        v7->f0x8_64 = 0;
        v7->f0x10_32 = 0;
        v7->f0x18_64 = (uint64_t)v6;
    }
    *(ptr_u *)(((char *)(v5)) + (v4 << 3)) = v7;
    return ((char *)((void *)v7)) + 8;
}
