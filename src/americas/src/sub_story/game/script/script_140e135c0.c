#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e135c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/system/system_1408b9590.h"
#include "americas/src/sub_story/game/system/system_1437e6480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145205680.h"

void sub_140e135c0(uint32_t a1)
{
    sub_140e135e0(g_148fe6be0 + (uint64_t)a1 * 584, 0); return;
}

uint64_t sub_140e135e0(struct s_140e135e0_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v4, *v7, *v10, *v13, *v16, *v19, *v22, *v23, *v30, *v31, *v34, *v37, *v38, *v41, *v43,
        *v54, *v55;
    uint32_t v3, v6, v9, v12, v15, v18, v44, v48, v49, v50, v51, v58, v60;
    uint64_t v5, v8, v11, v14, v17, v20, v21, v25, v27, v28, v32, v33, v35, v39, v40, v42, v46, v53;
    uint16_t v24, v29, v36, v47, v63, v64;
    int32_t v26, v45, v56, v59;
    struct s_140e135e0_33 *v52, *v61;
    struct s_145205680_0 *v57;
    struct s_145205680_0 *v62;
    uint8_t local_65;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)a1 + 328;
    local_65 = a2;
    local_58 = (uint64_t)v1;
    sub_140004b40(v1);
    v2 = (void *)a1 + 48;
    local_44 = a1->f0x50_32;
    sub_1437e6480(a1, (void *)a1 + 64, &local_44);
    sub_1437e6480(a1, v2, &local_44);
    v3 = a1->f0x78_32;
    v4 = (void *)a1 + 88;
    local_48 = v3;
    v5 = v3 == -1 ? (uint64_t)&local_44 : (uint64_t)&local_48;
    sub_1437e6480(a1, (void *)a1 + 104, v5);
    sub_1437e6480(a1, v4, v5);
    v6 = a1->f0xa0_32;
    v7 = (void *)a1 + 128;
    local_48 = v6;
    v8 = v6 == -1 ? (uint64_t)&local_44 : (uint64_t)&local_48;
    sub_1437e6480(a1, (void *)a1 + 144, v8);
    sub_1437e6480(a1, v7, v8);
    v9 = a1->f0xc8_32;
    v10 = (void *)a1 + 168;
    local_48 = v9;
    v11 = v9 == -1 ? (uint64_t)&local_44 : (uint64_t)&local_48;
    sub_1437e6480(a1, (void *)a1 + 184, v11);
    sub_1437e6480(a1, v10, v11);
    v12 = a1->f0xf0_32;
    v13 = (void *)a1 + 208;
    local_48 = v12;
    v14 = v12 == -1 ? (uint64_t)&local_44 : (uint64_t)&local_48;
    sub_1437e6480(a1, (void *)a1 + 224, v14);
    sub_1437e6480(a1, v13, v14);
    v15 = a1->f0x118_32;
    v16 = (void *)a1 + 248;
    local_48 = v15;
    v17 = v15 == -1 ? (uint64_t)&local_44 : (uint64_t)&local_48;
    sub_1437e6480(a1, (void *)a1 + 264, v17);
    sub_1437e6480(a1, v16, v17);
    v18 = a1->f0x140_32;
    v19 = (void *)a1 + 288;
    local_48 = v18;
    v20 = v18 == -1 ? (uint64_t)&local_44 : (uint64_t)&local_48;
    sub_1437e6480(a1, (void *)a1 + 304, v20);
    sub_1437e6480(a1, v19, v20);
    v21 = 0;
    do {
        local_50 = v21;
        v22 = (void *)a1 + (v21 << 4);
        v23 = v22 + 8;
        v24 = *(uint16_u *)v23;
        if (v24 == 0) goto continue_b20;
        v25 = 0;
        v26 = v24;
        do {
            v27 = (uint64_t)(uint32_t)v25 << 3;
            v28 = sub_1437e6660(*(uint64_u *)(*(uint64_u *)v22 + v27));
            if (a1->f0x1d8_64 != 0 && ((uint32_t)v28 & 4) != 0) {
                v29 = a1->f0x1a0_16;
                v30 = *(ptr_u *)v22;
                v31 = (void *)a1->f0x198_64;
                if (v29 != a1->f0x1a2_16) {
                    v32 = v29;
                } else {
                    local_60 = (uint64_t)v30;
                    local_64 = v26;
                    v33 = (uint64_t)v29 << 3;
                    v34 = (void *)sub_144d9c140(8, v33 + 128);
                    memcpy(v34, v31, v33);
                    if (v31 != NULL) {
                        sub_144d9c130(v31);
                    }
                    v30 = (void *)local_60;
                    a1->f0x1a2_16 = v29 + 16;
                    a1->f0x198_64 = (uint64_t)v34;
                    v32 = a1->f0x1a0_16;
                    v31 = v34;
                    v26 = local_64;
                }
                v35 = *(uint64_u *)(v30 + v27);
                a1->f0x1a0_16 = v32 + 1;
                *(uint64_u *)(v31 + ((uint64_t)(uint16_t)v32 << 3)) = v35;
            }
            if (((uint8_t)v28 & 8) != 0 && a1->f0x1d0_64 != 0) {
                v36 = a1->f0x1b0_16;
                v37 = *(ptr_u *)v22;
                v38 = (void *)a1->f0x1a8_64;
                if (v36 != a1->f0x1b2_16) {
                    v39 = v36;
                } else {
                    local_60 = (uint64_t)v37;
                    local_64 = v26;
                    v40 = (uint64_t)v36 << 3;
                    v41 = (void *)sub_144d9c140(8, v40 + 128);
                    memcpy(v41, v38, v40);
                    if (v38 != NULL) {
                        sub_144d9c130(v38);
                    }
                    v37 = (void *)local_60;
                    a1->f0x1b2_16 = v36 + 16;
                    a1->f0x1a8_64 = (uint64_t)v41;
                    v39 = a1->f0x1b0_16;
                    v38 = v41;
                    v26 = local_64;
                }
                v42 = *(uint64_u *)(v37 + v27);
                a1->f0x1b0_16 = v39 + 1;
                *(uint64_u *)(v38 + ((uint64_t)(uint16_t)v39 << 3)) = v42;
            }
            if (((uint8_t)v28 & 2) != 0) {
                v43 = *(ptr_u *)v22;
                *(uint8_t *)(*(uint64_u *)(v43 + v27) + 224) = 0;
                v44 = *(uint32_u *)v23 - 1;
                *(uint16_u *)v23 = v44;
                *(uint64_u *)(v43 + ((uint64_t)((uint32_t)v25 & 0xffff) << 3)) = *(uint64_u *)(v43 + ((uint64_t)(v44 & 0xffff) << 3));
                v25 = (uint32_t)(v25 - 1);
                v26 = v26 - 1;
            }
            v45 = (uint32_t)v25 + 1;
            v25 = (uint32_t)v45;
        } while (v45 < v26);
    continue_b20:
        v46 = local_50;
        v21 = v46 + 1;
    } while (v46 != 2);
    v47 = a1->f0x190_16;
    v48 = v47 > 32 ? (uint32_t)20 : 8;
    if (v47 == 0) {
        return sub_144d9dab0(local_58);
    }
    if (local_65 == 0) {
        v49 = 0;
        v50 = 0;
        v51 = v47;
        for (;;) {
            v52 = (struct s_140e135e0_33 *)a1->f0x188_64;
            v53 = (uint64_t)v49 << 4;
            v54 = (void *)v52 + v53;
            v55 = v54 + 8;
            v56 = *(uint32_u *)v55;
            *(uint32_u *)v55 = v56 - 1;
            if (v50 >= v48) goto continue_b33;
            if (v56 > 1) goto continue_b33;
            v57 = *(ptr_u *)v54;
            if (v57 != NULL) {
                sub_145205680(v57);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v57, 240);
                v51 = a1->f0x190_16;
                v52 = (struct s_140e135e0_33 *)a1->f0x188_64;
            }
            v58 = v51 - 1;
            *(uint64_u *)((void *)v52 + v53) = 0;
            a1->f0x190_16 = v58;
            *(uint128_u *)((void *)v52 + ((v49 & 0xffff) << 4)) = *(uint128_u *)((void *)v52 + ((v58 & 0xffff) << 4));
            v49 = v49 - 1;
            v51 = a1->f0x190_16;
            v50 = v50 + 1;
        continue_b33:
            v59 = v49 + 1;
            if (v59 >= (uint16_t)v51) {
                return sub_144d9dab0(local_58);
            }
            v49 = v59;
        }
    } else {
        v60 = v47;
    }
    do {
        v61 = (struct s_140e135e0_33 *)a1->f0x188_64;
        v61->f0x8_32 = v61->f0x8_32 - 1;
        v62 = (struct s_145205680_0 *)v61->f0x0_64;
        if (v62 != NULL) {
            sub_145205680(v62);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 240);
            v60 = a1->f0x190_16;
            v61 = (struct s_140e135e0_33 *)a1->f0x188_64;
        }
        v61->f0x0_64 = 0;
        v63 = v60 - 1;
        a1->f0x190_16 = v63;
        *(uint128_u *)v61 = *(uint128_u *)((void *)v61 + ((uint32_t)v63 << 4));
        v64 = a1->f0x190_16;
        v60 = v64;
    } while (v64 != 0);
    return sub_144d9dab0(local_58);
}
