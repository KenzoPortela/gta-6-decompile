#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143281920.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_14200d510.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_143281920(struct s_143281920_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1, v2, v6, v7, v12, v13, v17, v18;
    uint16_t v3, v5, v11;
    uint64_t v4, v8, v9, v14, v16, v19, v22, v24, v31;
    uint8_t v10;
    struct s_143281920_32 *v15;
    struct s_143281920_33 *v20, *v21;
    void *v23, *v25, *v26, *v27, *v28, *v29, *v30, *v32, *v33;
    uint8_t local_50[20];

    v1 = a5;
    v2 = a8;
    *(uint64_u *)local_50 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(insert128((uint128_t)a4, v1, 32, 32)));
    *(uint32_u *)&local_50[16] = v2;
    v3 = *(uint16_u *)&g_14849fb7c;
    *(uint64_u *)&local_50[8] = 0;
    if (v3 != 0) {
        v4 = (uint64_t)a1 + ((uint64_t)((uint32_t)v3 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v4 != (uint64_t)a3) {
            *(ptr_u *)v4 = a3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v3 & 3));
        }
    }
    v5 = *(uint16_u *)&g_14849fb78;
    v6 = a4 >> 1;
    v7 = v1 >> 1;
    if (v5 != 0) {
        v8 = (uint32_t)v5 >> 2;
        v9 = (uint64_t)a1 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != (uint64_t)a2) {
            *(ptr_u *)v9 = a2;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(a1, v5, 0);
            *(uint16_u *)((void *)a1 + (v8 << 1) + 0x6200) = 0;
        }
    }
    v10 = a7;
    v11 = *(uint16_u *)&g_14849fb7a;
    v12 = v6 + 15;
    v13 = v7 + 15;
    if (v11 != 0) {
        v14 = (uint32_t)v11 >> 2;
        sub_144da8e20(a1, v11, sub_144e3d460(a1, v11, local_50, 32));
        *(uint16_u *)((void *)a1 + (v14 << 1) + 0x70c0) = 0;
    }
    v15 = *(ptr_u *)&g_14849fb70;
    v16 = a6;
    v17 = v12 >> 4;
    v18 = v13 >> 4;
    v19 = v15->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v15->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146add8e0 << 2)) >> 15) & 0x1ff) + v10) * 24;
    a1->f0x12298_64 = v19;
    v20 = *(ptr_u *)(v15->f0xc60_64 + ((uint64_t)*(uint8_t *)(v19 + 5) << 3));
    v21 = (struct s_143281920_33 *)a1->f0x10_64;
    if (v21 != v20) {
        if (v20 == NULL || v21 == NULL) {
            v22 = 0x700002f0ff;
        } else {
            v23 = (void *)v21->f0xe8_64;
            if (v23 == NULL) {
                v24 = 4113;
            } else {
                v25 = (void *)v20->f0xe8_64;
                if (v25 == NULL) {
                    v24 = 4113;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                    v24 = 4113;
                } else if (v20->f0x108_8 != v21->f0x108_8) {
                    v24 = 4113;
                } else {
                    v24 = 0;
                }
            }
            v26 = (void *)v21->f0xf0_64;
            if (v26 == NULL) {
                v24 = v24 | 0x2022;
            } else {
                v27 = (void *)v20->f0xf0_64;
                if (v27 == NULL) {
                    v24 = v24 | 0x2022;
                } else if (*(uint64_u *)v26 != *(uint64_u *)v27) {
                    v24 = v24 | 0x2022;
                } else if (v20->f0x109_8 != v21->f0x109_8) {
                    v24 = v24 | 0x2022;
                }
            }
            v28 = (void *)v21->f0xf8_64;
            if (v28 == NULL) {
                v24 = v24 | 0x4044;
            } else {
                v29 = (void *)v20->f0xf8_64;
                if (v29 == NULL) {
                    v24 = v24 | 0x4044;
                } else if (*(uint64_u *)v28 != *(uint64_u *)v29) {
                    v24 = v24 | 0x4044;
                } else if (v20->f0x10a_8 != v21->f0x10a_8) {
                    v24 = v24 | 0x4044;
                }
            }
            v30 = (void *)v21->f0x100_64;
            if (v30 == NULL) {
                v31 = v24 | 0x8088;
                v22 = v31 | 0x20000;
            } else {
                v32 = (void *)v20->f0x100_64;
                if (v32 == NULL) {
                    v24 = v24 | 0x8088;
                } else if (*(uint64_u *)v30 != *(uint64_u *)v32) {
                    v24 = v24 | 0x8088;
                } else if (v20->f0x10b_8 != v21->f0x10b_8) {
                    v24 = v24 | 0x8088;
                }
                v22 = v24 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v20;
        a1->f0x20_64 = a1->f0x20_64 | v22;
    }
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, v17, v18, v16);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        return;
    }
    v33 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v33 & 0xe000000) != 0x2000000) {
        sub_140037a50(v33, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    return;
}
