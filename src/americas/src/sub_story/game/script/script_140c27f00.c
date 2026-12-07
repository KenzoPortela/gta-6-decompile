#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c27f00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/camera/camera_14549ce50.h"

int32_t sub_140c27f00(struct s_140c27f10_0 *a1, void *a2)
{
    return sub_140c27f10(a1, a2);
}

int32_t sub_140c27f10(struct s_140c27f10_0 *a1, void *a2)
{
    uint32_t v1, v6, v7, v13, v19, v21, v25, v27, v29, v32;
    struct s_140c27f10_32 *v2;
    struct s_140c27f10_33 *v3;
    uint8_t v4, v38, v40;
    struct s_140c27f10_34 *v5;
    uint64_t v8, v9, v11, v20, v22, v23, v26, v28, v30, v31, v33, v34;
    void *v10, *v12, *v14, *v24, *v35, *v36, *v37, *v39;
    struct s_140c27f10_35 *v15;
    struct s_140c27f10_36 *v16;
    struct s_140c27f10_37 *v17, *v18;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[17];

    sub_144f61f00(&local_5c);
    v1 = local_5c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140c27f10_32 *)a1->f0x50_64;
    v3 = (struct s_140c27f10_33 *)sub_144f61f30(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x344_8;
    if (v2 == NULL || v4 == 7) {
        return 0;
    }
    v5 = (struct s_140c27f10_34 *)sub_144f61f30(local_5c);
    local_58 = 0x7433f96aa70e94d7;
    v6 = v5->f0x248_32;
    if (v6 != 0) {
        v7 = v6 - 1;
        v8 = v5->f0x250_64;
        v9 = v7 & 0xa70e94d7;
        v10 = (void *)(v8 + (v9 << 4));
        v11 = *(uint64_u *)v10;
        if (v11 != 0 && v11 != 0x7433f96aa70e94d7) {
            v12 = (void *)(v8 + 16);
            do {
                v9 = (uint32_t)(((v9 << 4) + (uint64_t)v12 - v8) >> 4) & v7;
                v10 = (void *)(v8 + (v9 << 4));
                v11 = *(uint64_u *)v10;
            } while (v11 != 0x7433f96aa70e94d7 && v11 != 0);
        }
        if (v11 != 0) {
            v13 = ((uint64_t)v10 - v8) >> 4;
            for (;;) {
                if (v6 == v13) break;
                v14 = (void *)(v8 + ((uint64_t)v13 << 4));
                if (*(uint64_u *)v14 == 0) goto continue_140c2800d;
                if (v13 == v6) break;
                v15 = *(ptr_u *)(v14 + 8);
                goto L_b19;
            continue_140c2800d:
                v13 = v13 + 1;
            }
        }
    }
    v15 = (struct s_140c27f10_35 *)sub_140c275f0(v5->f0x270_64, 0x7433f96aa70e94d7);
    sub_140c27880((void *)v5 + 584, local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 4) + 8) = v15;
    }
L_b19:
    v16 = (struct s_140c27f10_36 *)v15->f0x50_64;
    if ((void *)v16 == v2) {
        v17 = (struct s_140c27f10_37 *)v2->f0x148_64;
    } else {
        v18 = (struct s_140c27f10_37 *)v2->f0x148_64;
        v19 = v2->f0x144_32;
        v20 = (uint64_t)v18 + 24;
        if (v19 >= 2) {
            v21 = v16->f0x10_32;
            v22 = (uint64_t)v19 - 1;
            do {
                v23 = v22 >> 1;
                v24 = (void *)(v20 + ((v23 + (v22 & 0xfffffffffffffffe)) << 3));
                v25 = *(uint32_u *)(v24 + 8);
                v22 = v25 >= v21 ? v23 : ~v23 + v22;
                v20 = v25 < v21 ? (uint64_t)v24 + 24 : v20;
            } while ((int64_t)v22 > 0);
        }
        v26 = mulhi_s64(v20 - (uint64_t)v18, 0x2aaaaaaaaaaaaaab);
        v17 = (void *)v18 + (uint64_t)(uint8_t)(((uint32_t)v26 >> 2) + (uint32_t)(v26 >> 63)) * 24;
    }
    v27 = v15->f0x1c_32 + v17->f0x10_32;
    v28 = sub_14549ce50(a1->f0x1c_32, (uint64_t)v2->f0xcc_32 * 20 + v2->f0xa0_64, v2->f0xd0_32, local_50);
    v29 = *(uint32_u *)local_50;
    if (v29 == 0) {
        return 0;
    }
    v30 = ((uint64_t)v29 << 2) + ((uint64_t)v29 << 4);
    if (a2 == NULL) {
        v31 = 0;
        v32 = 0;
        do {
            v33 = v31 + 20;
            v32 = v32 + (*(uint32_u *)(v28 + v31 + 4) == v27);
            v31 = v33;
        } while (v30 != v31);
        return v32;
    }
    v34 = 0;
    v32 = 0;
    for (;;) {
        v35 = (void *)(v28 + v34);
        if (*(uint32_u *)(v35 + 4) != v27) goto continue_b35;
        v36 = (void *)v2->f0xf0_64;
        v37 = v36 + *(uint32_u *)(v35 + 12);
        v38 = *(uint8_t *)(v37 + 2);
        v39 = a2 + (uint64_t)(uint16_t)v32 * 6;
        *(uint16_u *)(v39 + 2) = *(uint16_u *)(v37 + 4);
        if (v38 == 2) {
            v40 = *(uint8_t *)(v37 + 7);
        } else {
            v40 = 0;
        }
        *(uint8_t *)(v39 + 4) = v40;
        *(uint16_u *)v39 = *(uint16_u *)(v35 + 16);
        v32 = v32 + 1;
    continue_b35:
        v34 = v34 + 20;
        if (v30 == v34) {
            return v32;
        }
    }
}
