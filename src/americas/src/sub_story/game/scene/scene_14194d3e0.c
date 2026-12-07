#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14194d3e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/network/network_141850b00.h"
#include "americas/src/sub_story/game/scene/scene_141e456b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb9320.h"
#include "americas/src/sub_story/game/renderer/renderer_142982440.h"
#include "americas/src/sub_story/game/renderer/renderer_144056530.h"
#include "americas/src/sub_story/game/renderer/renderer_144056660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14194d3e0(struct s_14194d3e0_0 *a1)
{
    uint64_t v1, v2;
    struct s_14194d3e0_32 *v3;

    if (a1->f0x28_16 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            sub_14194d430(*(uint64_u *)(a1->f0x20_64 + v2));
            v3 = *(ptr_u *)(a1->f0x20_64 + v2);
            sub_14194d4b0(v3->f0x0_32, v3->f0x18_8, (void *)v3 + 32);
            v1 = v1 + 1;
        } while (v1 < a1->f0x28_16);
    }
    return;
}

void sub_14194d430(struct s_14194d430_0 *a1)
{
    if (a1->f0x19_8 == 1) {
        sub_14194d480(a1, a1->f0x8_64, a1->f0x10_64);
        if (__builtin_expect(!!(a1->f0x0_32 != 0xc27bfea1), 1)) {
            sub_14194d480(a1, 0xff8de976d00cde0c, 0xff8de976d00cde0c); return;
        }
    }
    return;
}

void sub_14194d480(void *a1, uint64_t a2, uint64_t a3)
{
    sub_144056530(a2, a1 + 48);
    sub_144056660(a3, a1 + 64); return;
}

void sub_14194d4b0(uint32_t a1, uint8_t a2, struct s_141fb9320_2 *a3)
{
    uint8_t v1;
    uint16_t v2, v22, v86;
    void *v3, *v6, *v10, *v13, *v15, *v23, *v26, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v58,
        *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v85;
    int64_t v4, v5, v7, v8, v9, v24, v30, v41, v43, v51, v52, v68, v70, v78, v79;
    uint32_t v11, v12, v14, v16, v17, v18, v19, v25, v29, v88;
    struct s_14194d4b0_32 *v20;
    struct s_14194d4b0_33 *v21;
    struct s_1429826e0_0 *v27;
    struct s_1429827f0_0 *v28;
    uint128_t v39, v40, v42, v44, v46, v50, v54, v57, v66, v67, v69, v71, v73, v77, v81, v84;
    v256_t v45, v47, v48, v49, v53, v55, v56, v72, v74, v75, v76, v80, v82, v83;
    struct s_140a03670_0 *v87;
    struct s_14194d4b0_34 *v89;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[20];
    uint8_t local_70[24];

    v1 = *(uint8_t *)&g_147bbaa48;
    v2 = *(uint16_u *)&g_147bbaa58;
    *(uint32_u *)local_84 = a1;
    if (v1 == 0) {
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v3 = *(ptr_u *)&g_147bbaa50;
            v4 = (uint32_t)v2 << 4;
            v5 = 0;
            do {
                if (*(uint32_u *)(v3 + v5) == a1) {
                    return;
                }
                v5 = v5 + 16;
            } while (v4 != v5);
        }
    } else if (v2 != 0) {
        v6 = *(ptr_u *)&g_147bbaa50;
        v7 = v2;
        v8 = (uint64_t)v6;
        do {
            v9 = v7 >> 1;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint32_u *)v10;
            v7 = v11 >= a1 ? v9 : ~v9 + v7;
            v8 = v11 < a1 ? (uint64_t)v10 + 16 : v8;
        } while ((int64_t)v7 > 0);
        if (v8 != (uint64_t)v6 + ((uint32_t)v2 << 4) && *(uint32_u *)v8 == a1) {
            return;
        }
    }
    v12 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(a1 % *(uint32_u *)&g_147bbaa30) << 2));
    if (v12 == -1) {
        return;
    }
    v13 = *(ptr_u *)&g_147bbaa18;
    v14 = v12;
    for (;;) {
        v15 = v13 + (uint64_t)v14 * 12;
        if (*(uint32_u *)v15 == a1) break;
        v16 = *(uint32_u *)(v15 + 8);
        if (v16 == -1) {
            return;
        }
        v14 = v16;
    }
    v17 = *(uint32_u *)(v15 + 4);
    if (v17 == -1) {
        return;
    }
    v18 = v17 & 0x3fffff;
    v19 = ((*(uint32_u *)&g_147bba9a4 & 0x3f) << 22) | v18;
    local_88 = v19;
    if (v18 == 0x3fffff) {
        return;
    }
    local_8c = a1;
    v20 = (struct s_14194d4b0_32 *)sub_144da24a0(&g_147bba998, v19);
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_14194d4b0_33 *)sub_144f97130(56);
    v21->f0x0_64 = 0;
    v21->f0x8_32 = 0;
    v21->f0x10_64 = 0;
    v21->f0x18_32 = 0;
    v21->f0x20_64 = 0;
    v21->f0x28_32 = 0;
    v21->f0x30_8 = 0;
    sub_141fb9320(v21, a2, a3);
    sub_1429826e0((void *)v21 + 16);
    sub_1429827f0((void *)v21 + 32);
    sub_142982900(v21);
    v20->f0x8_64 = (uint64_t)v21;
    *(uint8_t *)&g_147bbaa48 = 0;
    v22 = *(uint16_u *)&g_147bbaa58;
    v23 = *(ptr_u *)&g_147bbaa50;
    if (__builtin_expect(!!(v22 != *(uint16_u *)&g_147bbaa5a), 0)) {
        v24 = v22;
        v25 = local_8c;
        v26 = v23;
        v27 = (void *)v21 + 16;
        v28 = (void *)v21 + 32;
    } else {
        *(ptr_u *)&local_84[4] = (void *)v21 + 16;
        *(ptr_u *)&local_84[12] = (void *)v21 + 32;
        v29 = (uint32_t)v22 + 16;
        v26 = (void *)sub_144d9c140(8, v29 << 4);
        v30 = (uint32_t)v22 << 4;
        memcpy(v26, v23, v30);
        v31 = v26 + v30;
        v32 = v31 + 32;
        v33 = v31 + 48;
        v34 = v31 + 16;
        v35 = v31 + 64;
        v36 = v31 + 80;
        v37 = v31 + 96;
        v38 = v31 + 112;
        v39 = v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v34, 0, 2);
        v40 = v_eq64x2(v39, 0);
        v41 = v_truncsats32to16x4(v40);
        v42 = v_eq32x4(v40, v40);
        v43 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v42);
        if (((uint8_t)v43 & 1) != 0) {
            *(uint32_u *)v31 = 0;
        }
        v44 = v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)(uint64_t)v36, 0, 2);
        v25 = local_8c;
        if (((uint8_t)(v43 >> 16) & 1) != 0) {
            *(uint32_u *)v34 = 0;
        }
        v45 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v39);
        v46 = v_truncsats32to16x8(v_eq64x4(v45, v256(0, 0, 0, 0)));
        v47 = concat256_128(v_truncsats32to16x8(v45), v46);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128) ^ v42) & 1) != 0) {
            *(uint32_u *)v32 = 0;
        }
        v48 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)(uint64_t)v38, 0, 2), v44);
        v49 = concat256_128(v_truncsats32to16x8(v48), v46);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128) ^ v42) >> 16) & 1) != 0) {
            *(uint32_u *)v33 = 0;
        }
        v50 = v_eq64x2(v44, 0);
        v51 = v_truncsats32to16x4(v50);
        v52 = v_truncsats32to16x4((((uint128_t)v51 << 64) | v51) ^ v_eq32x4(v50, v50));
        if (((uint8_t)(v52 >> 32) & 1) != 0) {
            *(uint32_u *)v35 = 0;
        }
        if (((uint8_t)(v52 >> 48) & 1) != 0) {
            *(uint32_u *)v36 = 0;
        }
        v53 = v_eq64x4(v48, v256(0, 0, 0, 0));
        v54 = v_truncsats32to16x8(v53);
        v55 = concat256_128(v54, v54);
        v56 = v_shuffle64x4(v55, v55, 0, 2, 1, 3);
        v57 = v_eq32x4(trunc128_256(v56), trunc128_256(v56));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v56, 128) ^ v57) >> 32) & 1) != 0) {
            *(uint32_u *)v37 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v53, v53, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v57) >> 48) & 1) != 0) {
            *(uint32_u *)v38 = 0;
        }
        v58 = v31 + 160;
        v59 = v31 + 176;
        v60 = v31 + 128;
        v61 = v31 + 144;
        v62 = v31 + 192;
        v63 = v31 + 208;
        v64 = v31 + 224;
        v65 = v31 + 240;
        v66 = v_shuffle64x2((uint128_t)(uint64_t)v60, (uint128_t)(uint64_t)v61, 0, 2);
        v67 = v_eq64x2(v66, 0);
        v68 = v_truncsats32to16x4(v67);
        v69 = v_eq32x4(v67, v67);
        v70 = v_truncsats32to16x4((((uint128_t)v68 << 64) | v68) ^ v69);
        if (((uint8_t)v70 & 1) != 0) {
            *(uint32_u *)v60 = 0;
        }
        v71 = v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)(uint64_t)v63, 0, 2);
        if (((uint8_t)(v70 >> 16) & 1) != 0) {
            *(uint32_u *)v61 = 0;
        }
        v27 = *(ptr_u *)&local_84[4];
        v72 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v58, (uint128_t)(uint64_t)v59, 0, 2), v66);
        v73 = v_truncsats32to16x8(v_eq64x4(v72, v256(0, 0, 0, 0)));
        v74 = concat256_128(v_truncsats32to16x8(v72), v73);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 128) ^ v69) & 1) != 0) {
            *(uint32_u *)v58 = 0;
        }
        v28 = *(ptr_u *)&local_84[12];
        v75 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v64, (uint128_t)(uint64_t)v65, 0, 2), v71);
        v76 = concat256_128(v_truncsats32to16x8(v75), v73);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 128) ^ v69) >> 16) & 1) != 0) {
            *(uint32_u *)v59 = 0;
        }
        v77 = v_eq64x2(v71, 0);
        v78 = v_truncsats32to16x4(v77);
        v79 = v_truncsats32to16x4((((uint128_t)v78 << 64) | v78) ^ v_eq32x4(v77, v77));
        if (((uint8_t)(v79 >> 32) & 1) != 0) {
            *(uint32_u *)v62 = 0;
        }
        if (((uint8_t)(v79 >> 48) & 1) != 0) {
            *(uint32_u *)v63 = 0;
        }
        v80 = v_eq64x4(v75, v256(0, 0, 0, 0));
        v81 = v_truncsats32to16x8(v80);
        v82 = concat256_128(v81, v81);
        v83 = v_shuffle64x4(v82, v82, 0, 2, 1, 3);
        v84 = v_eq32x4(trunc128_256(v83), trunc128_256(v83));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v83, 128) ^ v84) >> 32) & 1) != 0) {
            *(uint32_u *)v64 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v80, v80, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v84) >> 48) & 1) != 0) {
            *(uint32_u *)v65 = 0;
        }
        if (v23 != NULL) {
            sub_144d9c130(v23);
            v25 = local_8c;
        }
        *(uint16_u *)&g_147bbaa5a = v29;
        *(ptr_u *)&g_147bbaa50 = v26;
        v24 = *(uint16_u *)&g_147bbaa58;
    }
    *(uint16_u *)&g_147bbaa58 = v24 + 1;
    v85 = v26 + ((uint32_t)(uint16_t)v24 << 4);
    *(uint32_u *)v85 = v25;
    *(ptr_u *)(v85 + 8) = v21;
    if (*(uint8_t *)&g_147bbaa48 == 0) {
        v86 = *(uint16_u *)&g_147bbaa58;
        if (v86 != 0) {
            v87 = *(ptr_u *)&g_147bbaa50;
            sub_140a03670(v87, (void *)v87 + ((uint32_t)v86 << 4), v86);
            v25 = local_8c;
        }
        *(uint8_t *)&g_147bbaa48 = 1;
    }
    if (a2 == 0) {
        return;
    }
    v88 = *(uint32_u *)&g_147bbaa68;
    if (v88 != 0) {
        v89 = *(ptr_u *)(*(uint64_u *)&g_147bbaa60 + ((uint64_t)(v25 % v88) << 3));
        for (; v89 != NULL; v89 = v89->f0x8_64) {
            if (v89->f0x0_32 == v25) goto L_b67;
        }
    }
    *(uint8_t *)(sub_1400fb5b0(&g_147bbaa60, local_84) + 4) = 1;
L_b67:
    sub_141e456b0(&g_147bbaaa8, local_70, &local_88);
    sub_142982a10(v27);
    sub_142982c10(v28);
    sub_142982e10(v21);
    return;
}
