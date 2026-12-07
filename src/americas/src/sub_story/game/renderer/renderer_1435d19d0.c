#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d19d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_140524190.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/script/script_140c995b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141024b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a15b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1452557a0.h"

uint64_t sub_1435d19d0(struct s_1435d19d0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v13, *v14, *v17, *v18, *v20, *v24, *v26, *v31, *v32, *v35, *v36, *v38, *v40, *v45;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v12, v16, v21, v23, v25, v29, v33, v34, v37, v41, v42, v46, v47,
        v48, v50, v54, v55, v56, v60, v65, v67;
    struct s_1435d19d0_32 *v5;
    bool v10, v51;
    uint32_t v11, v19, v22, v27, v28, v30, v43, v49, v57, v61, v62, v66;
    uint16_t v15, v39, v58, v64;
    int32_t v44, v52, v53;
    struct s_1435d19d0_33 *v59;
    uint128_t v63;
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t local_48;

    if ((uint8_t)sub_14082c660() == 0) {
        return 0;
    }
    if (a1->f0x58_16 == 0) {
        return 0;
    }
    if (a1->f0x38_16 != 0) {
        v1 = (void *)a1->f0x30_64;
        v2 = 0;
        do {
            v3 = v2 << 2;
            *(uint32_u *)local_68 = *(uint32_u *)(v1 + v3);
            v4 = sub_1401df0b0(local_68);
            v1 = (void *)a1->f0x30_64;
            *(uint32_u *)(v1 + v3) = v4;
            v2 = v2 + 1;
        } while (v2 < a1->f0x38_16);
    }
    v5 = *(ptr_u *)&g_148d7aac0;
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (__builtin_expect(!!(v6 == v9), 0)) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = v13 + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            *(uint128_u *)v14 = 0;
            v15 = a1->f0x38_16;
            if (v15 != 0) {
                v16 = (uint64_t)v15 << 1;
                v17 = (void *)sub_144d9c140(1, v16);
                v18 = v14 + 4;
                v19 = *(uint32_u *)v18;
                if (__builtin_expect(!!(v19 != 0), 0)) {
                    memcpy(v17, *(uint64_u *)(v14 + 8), (uint64_t)v19 << 1);
                }
                v20 = v14 + 8;
                v21 = *(uint64_u *)v20;
                if (__builtin_expect(!!(v21 != 0), 0)) {
                    sub_144d9c130(v21);
                }
                *(ptr_u *)v20 = v17;
                *(uint32_u *)v14 = v15;
                v22 = *(uint32_u *)v18;
                if (v22 != v15) {
                    v23 = (uint64_t)v22 << 1;
                    v24 = v17 + v23;
                    v25 = v16 - v23;
                    do {
                        if (v24 != NULL) {
                            *(uint8_t *)v24 = 255;
                            v26 = v24 + 1;
                            *(uint8_t *)v26 = (*(uint8_t *)v26 & 0xf0) | 6;
                        }
                        v24 = v24 + 2;
                        v25 = v25 - 2;
                    } while (v25 != 0);
                }
            }
            *(uint32_u *)(v14 + 4) = v15;
            v27 = *(uint32_u *)&g_148982234;
            if (__builtin_expect(!!(v27 == *(uint32_u *)&g_148982230), 0)) {
                v28 = (v27 > 1 ? v27 >> 1 : 1) + v27;
                v29 = sub_144d9c140(16, (uint64_t)v28 << 6);
                v30 = *(uint32_u *)&g_148982234;
                v31 = *(ptr_u *)&g_148982238;
                if (v30 != 0) {
                    v32 = v31 + 32;
                    v33 = (uint64_t)v30 << 6;
                    v34 = 0;
                    do {
                        v35 = (void *)(v29 + v34);
                        if (v35 != NULL) {
                            v36 = v32 + v34;
                            *(uint128_t *)v35 = *(uint128_t *)(v36 - 32);
                            *(uint128_t *)(v35 + 16) = *(uint128_t *)(v36 - 16);
                            *(uint64_u *)(v35 + 45) = *(uint64_u *)(v36 + 13);
                            *(uint128_t *)(v35 + 32) = *(uint128_t *)v36;
                        }
                        v34 = v34 + 64;
                    } while (v33 != v34);
                    v31 = *(ptr_u *)&g_148982238;
                }
                if (v31 != NULL) {
                    sub_144d9c130(v31);
                }
                *(uint64_u *)&g_148982238 = v29;
                *(uint32_u *)&g_148982230 = v28;
                v37 = *(uint32_u *)&g_148982234;
            } else {
                v37 = v27;
                v29 = *(uint64_u *)&g_148982238;
            }
            *(uint32_u *)&g_148982234 = v37 + 1;
            v38 = (void *)(((uint64_t)(uint32_t)v37 << 6) + v29);
            if (v29 != 0) {
                *(uint64_u *)v38 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v38 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v38 + 16) = 0xff7fffffff7fffff;
                *(uint64_u *)(v38 + 24) = 0xff7fffffff7fffff;
            }
            *(ptr_u *)(v38 + 40) = v14;
            *(uint32_u *)(v38 + 48) = a2;
            sub_1452557a0(&g_14a0242f8, local_68, a2, __noarg);
            *(uint128_t *)v38 = *(uint128_t *)local_68;
            *(uint128_t *)(v38 + 16) = *(uint128_t *)&local_68[16];
            *(uint8_t *)(v38 + 52) = a3;
            *(ptr_u *)(v38 + 32) = a1;
            v39 = a1->f0xb8_16;
            if (v39 != 0) {
                v40 = (void *)a1->f0xb0_64;
                v41 = (uint32_t)v39 << 2;
                v42 = 0;
                do {
                    sub_140524190(*(uint32_u *)(v40 + v42));
                    v42 = v42 + 4;
                } while (v41 != v42);
            }
            if (a3 == 0) {
                sub_1435d1e70(a1, v14);
            }
            sub_141024b70(v38);
            sub_140c995b0(&local_48, a2);
            sub_1423d7f90(local_68);
            v43 = *(uint32_u *)&local_68[8];
            local_70 = (uint64_t)v14;
            v44 = v43 - 1;
            if (v44 >= 0) {
                v45 = *(ptr_u *)local_68;
                v46 = local_48;
                v47 = 0;
                v48 = (uint32_t)v44;
                for (;;) {
                    v49 = (uint32_t)(v47 + v48) >> 1;
                    v50 = *(uint64_u *)(v45 + ((uint64_t)v49 << 3));
                    if (v50 == v46) break;
                    v51 = v50 < v46;
                    v52 = v51 ? (uint32_t)v48 : v49 - 1;
                    v53 = v51 ? v49 + 1 : (uint32_t)v47;
                    if (v53 > v52) goto L_b35;
                    v47 = (uint32_t)v53;
                    v48 = (uint32_t)v52;
                }
                a1->f0x130_16 = 2;
            }
        L_b35:
            if (a1->f0x108_16 == 0) {
                return local_70;
            }
            v54 = 0;
            do {
                v55 = v54 << 1;
                v56 = *(uint16_u *)(a1->f0x110_64 + v55);
                v57 = *(uint32_u *)(a1->f0x100_64 + (v54 << 2));
                v58 = *(uint16_u *)(a1->f0x120_64 + v55);
                *(uint32_u *)local_68 = 0;
                v59 = (struct s_1435d19d0_33 *)sub_1413a15b0(sub_142e7d000(), v57, local_68);
                if (v59 == NULL || v58 == 0) goto continue_b45;
                v60 = v58 + v56;
                v61 = ctz32((uint32_t)v59->f0x3a_16);
                v62 = ctz32((uint32_t)v59->f0x38_16) << 8;
                __unknown("unlifted vcvtps2ph",   *(uint32_u *)local_68,   &v63);
                v64 = v62 | v61;
                v65 = 0xffffffff;
                v66 = 0;
                do {
                    if ((*(uint8_t *)(a1->f0xa0_64 + v56) & 6) != 2) goto continue_b44;
                    if ((uint32_t)v65 == -1) {
                        v65 = sub_140af7130(v59, *(uint64_u *)&g_149f361d0);
                    }
                    v67 = v56 << 1;
                    *(uint16_u *)(a1->f0x80_64 + v67) = (uint32_t)v65 | 0x8000;
                    *(uint16_u *)(a1->f0x70_64 + v67) = v66;
                    *(uint16_u *)(a1->f0x60_64 + v67) = v64;
                    *(uint16_u *)(a1->f0x50_64 + v67) = v63;
                continue_b44:
                    v56 = v56 + 1;
                    v66 = v66 + 1;
                } while (v56 < v60);
            continue_b45:
                v54 = v54 + 1;
            } while (v54 < a1->f0x108_16);
            return local_70;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_1435d1e70(struct s_1435d1e70_0 *a1, struct s_1435d1e70_1 *a2)
{
    uint16_t v1, v4, v10, v13;
    struct s_1435d1e70_32 *v2;
    uint64_t v3, v6, v7, v9, v12, v15, v16, v18;
    void *v5, *v8, *v14, *v17;
    struct s_1435d1e70_33 *v11;

    v1 = a1->f0xe8_16;
    if (v1 != 0) {
        v2 = (struct s_1435d1e70_32 *)a1->f0xe0_64;
        v3 = ((uint32_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = v2->f0x8_16;
            if (v4 == 0) goto continue_1435d1ebd;
            v5 = (void *)v2->f0x0_64;
            v6 = (uint32_t)v4 << 2;
            v7 = 0;
            do {
                v8 = v5 + v7;
                if (*(uint8_t *)(v8 + 2) != 2) {
                    v9 = a2->f0x8_64 + ((uint64_t)*(uint16_u *)v8 << 1) + 1;
                    *(uint8_t *)v9 = *(uint8_t *)v9 & 0xfd;
                }
                v7 = v7 + 4;
            } while (v6 != v7);
        continue_1435d1ebd:
            v2 = (void *)v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    v10 = a1->f0xf8_16;
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_1435d1e70_33 *)a1->f0xf0_64;
    v12 = ((uint32_t)v10 << 4) + (uint64_t)v11;
    do {
        v13 = v11->f0x8_16;
        if (v13 == 0) goto continue_1435d1f12;
        v14 = (void *)v11->f0x0_64;
        v15 = (uint32_t)v13 << 2;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (*(uint8_t *)(v17 + 2) != 2) {
                v18 = a2->f0x8_64 + ((uint64_t)*(uint16_u *)v17 << 1) + 1;
                *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfd;
            }
            v16 = v16 + 4;
        } while (v15 != v16);
    continue_1435d1f12:
        v11 = (void *)v11 + 16;
    } while ((uint64_t)v11 != v12);
    return;
}
