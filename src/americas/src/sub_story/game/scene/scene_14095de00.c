#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095de00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_14068f130.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int8_t sub_14095de00(struct s_14095de00_0 *a1)
{
    int32_t v1;
    void *v2, *v7;
    struct s_14095de00_33 *v3;
    uint32_t v4, v8;
    uint64_t v5, v6;
    uint8_t local_30[8];

    sub_144fab4b0(512);
    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x20_64;
    v3 = (struct s_14095de00_33 *)a1->f0x28_64;
    v4 = a1->f0x38_32;
    sub_140644b10(local_30, (uint32_t)v1);
    v5 = *(uint64_u *)(v2 + ((int64_t)v1 << 3) + 160);
    sub_14095dee0(v2, v4, (uint32_t)v1);
    v6 = *(uint64_u *)(v2 + 152);
    if (v6 != 0) {
        ((fn_t)v6)(v5);
    }
    v7 = (void *)v3 + 136;
    sub_140004b40(v7);
    sub_14095df10(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + 5512);
    v3->f0x80_8 = 0;
    v3->f0x81_8 = 0;
    v8 = atomic_add32((uint64_t)&v3->f0x70_32, 0xffffffff);
    if (v8 == 0x80000001) {
        SetEvent(v3->f0x78_64);
    }
    sub_144d9dab0(v7);
    sub_144da28d0(512);
    sub_140644920(local_30);
    return 1;
}

void sub_14095dee0(void *a1, uint64_t a2, int32_t a3)
{
    struct s_143e1b1f0_0 *v1;

    v1 = *(ptr_u *)(a1 + ((int64_t)a3 << 3) + 160);
    if ((uint32_t)a2 >= 2) {
        a2 = (uint32_t)sub_143e1f780(v1);
    }
    sub_143e1b1f0(v1, a2, 0); return;
}

void sub_14095df10(struct s_14095df10_0 *a1)
{
    void *v1, *v9, *v10, *v11, *v17, *v18, *v20, *v21, *v26, *v31, *v43, *v44, *v45, *v46;
    uint64_t v2, v3, v15, v25, v27, v28, v32, v34, v35, v37, v38, v39, v41;
    uint32_t v4, v5, v6, v7, v8, v12, v13, v14, v16, v19, v22, v23, v24, v29, v30, v33, v36, v42;
    bool v40;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1 + 320;
    local_50 = (uint64_t)v1;
    sub_140004b40(v1);
    if (a1->f0x1b4_32 != 0) {
        v2 = 0;
        do {
            v3 = a1->f0x1b8_64 + (v2 << 3);
            v4 = *(uint32_u *)v3;
            v5 = *(uint32_u *)(v3 + 4);
            v6 = v5 >> 4;
            v7 = v5 & 0xf;
            v8 = v6 & 0xffffff;
            v9 = (void *)a1 + (v7 << 6);
            v10 = (void *)a1 + ((v4 & 0xf) << 6);
            *(uint64_u *)(*(uint64_u *)(v9 + 8) + (v6 & 0xffff) * *(uint32_u *)(v9 + 20)) = *(uint64_u *)(*(uint64_u *)(v10 + 8) + ((v4 >> 4) & 0xffff) * *(uint32_u *)(v10 + 20));
            if (v7 != 4) {
                v11 = v9 + 56;
                v12 = *(uint32_u *)v11;
                if (v8 < v12) goto continue_14095dfda;
                v13 = v12;
            } else {
                v14 = a1->f0x138_32;
                if (v8 < v14) goto continue_14095dfda;
                v13 = v14;
                v11 = (void *)a1 + 312;
            }
            *(uint32_u *)v11 = v13 + 1;
        continue_14095dfda:
            v2 = v2 + 1;
        } while (v2 < a1->f0x1b4_32);
    }
    if (a1->f0x164_32 != 0) {
        v15 = 0;
        do {
            v16 = *(uint32_u *)(a1->f0x168_64 + (v15 << 2));
            if ((int32_t)v16 > -1) goto continue_14095e0ef;
            v17 = (void *)a1 + ((v16 & 0xf) << 6);
            v18 = v17 + 20;
            v19 = *(uint32_u *)v18;
            v20 = v17 + 8;
            v21 = *(ptr_u *)v20;
            v22 = ((v16 >> 4) & 0xffff) * v19;
            v23 = v22 / v19;
            v24 = (uint32_t)1 << ((uint8_t)v23 & 0x1f);
            v25 = (v23 >> 5) & 0x7ff;
            do {
                v26 = v17 + 40;
                v27 = v25 << 2;
                v28 = *(uint64_u *)v26 + v27;
                v29 = *(uint32_u *)v28;
                v30 = v23 & 0x1f;
                *(uint32_u *)v28 = v29 | shl32(1, v30);
            } while (lshr32(v29, v30) & 1);
            v31 = v21 + v22;
            v32 = *(uint64_u *)v31;
            v33 = ~v24;
            v34 = v32 & 0xff00000000000000;
            *(uint64_u *)v31 = (v32 & 0xffffffffffffff) | (v34 + 0xff00000000000000);
            if (v34 == 0x100000000000000) {
                v35 = *(uint64_u *)(v17 + 24) + v27;
                v36 = atomic_and32(v35, v33);
                v37 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v31 - *(uint32_u *)v20) / *(uint32_u *)v18) << 32;
                v38 = *(uint64_u *)v17;
                for (;;) {
                    *(uint16_u *)v31 = (uint16_t)(v38 >> 32);
                    v39 = atomic_cas64((uint64_t)v17, v38, (uint32_t)(v38 + 1) | (((v38 & 0xffff000000000000) | v37) + 0x1000000000000));
                    v40 = v38 == v39;
                    if (v38 != v39) {
                        v38 = v40 ? v38 : v39;
                    } else {
                        break;
                    }
                }
            } else {
                v41 = *(uint64_u *)v26 + v27;
                v42 = atomic_and32(v41, v33);
            }
        continue_14095e0ef:
            v15 = v15 + 1;
        } while (v15 < a1->f0x164_32);
    }
    sub_144fc9930(&local_48, 0);
    a1->f0x164_32 = 0;
    v43 = (void *)a1 + 368;
    v44 = (void *)a1->f0x168_64;
    if (((v44 == NULL) | (v43 == v44)) == 0) {
        sub_144d9c130(v44);
    }
    a1->f0x168_64 = (uint64_t)v43;
    a1->f0x160_32 = 16;
    a1->f0x1b4_32 = 0;
    v45 = (void *)a1 + 448;
    v46 = (void *)a1->f0x1b8_64;
    if (((v46 == NULL) | (v45 == v46)) == 0) {
        sub_144d9c130(v46);
    }
    a1->f0x1b8_64 = (uint64_t)v45;
    a1->f0x1b0_32 = 16;
    sub_144fd9d80(local_48);
    sub_144d9dab0(local_50);
    return;
}
