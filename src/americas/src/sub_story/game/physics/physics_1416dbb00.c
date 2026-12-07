#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dea0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb160.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/system/system_141319fb0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/physics/physics_1413b84c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141606300.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ae6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6fac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"

void sub_1416dbb00(struct s_1416dbb00_0 *a1)
{
    struct s_1416dbb00_33 *v1, *v15;
    void *v2, *v11, *v16, *v22, *v24, *v54, *v58;
    uint64_t v3, v4, v6, v9, v12, v18, v19, v21, v25, v30, v32, v34, v39, v43, v45, v52, v53, v56, v57,
        v60, v61, v63, v64;
    uint32_t v5, v7, v8, v10, v17, v23, v27, v28, v29, v31, v33, v38, v40, v41, v42, v44, v59;
    struct s_1416dbb00_34 *v13, *v14;
    struct s_1416dbb00_35 *v20, *v36;
    struct s_1416dbb00_36 *v26;
    bool v35, v46;
    struct s_1416dbb00_37 *v37;
    uint8_t v47;
    struct s_1416dbb00_39 *v48;
    int16_t v49;
    int32_t v50, v51, v55;
    struct s_1416dbb00_38 *v62;
    uint64_t local_48;

    if (*(uint8_t *)(a1->f0x188_64 + 193) != 1) {
        return;
    }
    v1 = (struct s_1416dbb00_33 *)a1->f0x1b8_64;
    if (v1 != NULL) {
        if (v1->f0x4_32 == 0) {
            v2 = (void *)v1->f0x8_64;
        } else {
            v3 = 0;
            v4 = 0;
            do {
                sub_144fefc30(v1->f0x8_64 + v3);
                v5 = v1->f0x4_32;
                v4 = v4 + 1;
                v3 = v3 + 4;
            } while (v4 < v5);
            v2 = (void *)v1->f0x8_64;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 2;
                do {
                    sub_144fefc30(v2);
                    v2 = v2 + 4;
                    v6 = v6 - 4;
                } while (v6 != 0);
                v2 = (void *)v1->f0x8_64;
            }
        }
        v1->f0x4_32 = 0;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(v2);
        }
        v1->f0x8_64 = 0;
        v1->f0x0_32 = 0;
        v7 = a1->f0x1c8_32;
        if (v7 != 0) {
            v8 = a1->f0x1d0_32;
            if (v8 != 0) {
                v9 = 0;
                v10 = v8;
                do {
                    v11 = (void *)a1->f0x1c0_64;
                    v12 = v9 << 3;
                    v13 = *(ptr_u *)(v11 + v12);
                    if (v13 == NULL) goto continue_b13;
                    do {
                        v14 = (struct s_1416dbb00_34 *)v13->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 16);
                        v10 = v10 - 1;
                        v13 = v14;
                    } while (v13 != NULL);
                    v11 = (void *)a1->f0x1c0_64;
                continue_b13:
                    *(uint64_u *)(v11 + v12) = 0;
                    v9 = v9 + 1;
                } while (v9 < v7 && v10 != 0);
            }
        }
        a1->f0x1d0_32 = 0;
        v15 = (struct s_1416dbb00_33 *)a1->f0x1b8_64;
        if (v15 != NULL) {
            sub_1416dc0a0(v15);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
        }
        a1->f0x1b8_64 = 0;
    }
    sub_1416dc480(a1);
    sub_1416dc590(a1, 1);
    v16 = (void *)a1->f0x148_64;
    v17 = a1->f0x144_32;
    if (__builtin_expect(!!(v17 != 0), 0)) {
        v18 = (uint64_t)v17 << 3;
        v19 = 0;
        do {
            sub_1416dc430(*(uint64_u *)(v16 + v19));
            v19 = v19 + 8;
        } while (v18 != v19);
        v16 = (void *)a1->f0x148_64;
    }
    a1->f0x144_32 = 0;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_144d9c130(v16);
    }
    a1->f0x148_64 = 0;
    a1->f0x140_32 = 0;
    v20 = (struct s_1416dbb00_35 *)a1->f0x190_64;
    if (v20 != NULL) {
        v20->f0xc4_32 = 0;
        v21 = v20->f0xc8_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        v20->f0xc8_64 = 0;
        v20->f0xc0_32 = 0;
        v22 = (void *)a1->f0x138_64;
        v23 = a1->f0x134_32;
        if (v23 != 0) {
            v24 = v22 + ((uint64_t)v23 << 3);
            local_48 = (uint64_t)a1;
            do {
                v25 = *(uint64_u *)v22;
                if (v25 == 0) goto continue_b29;
                v26 = *(ptr_u *)&g_148420810;
                v27 = (v25 - v26->f0x0_64) / v26->f0x8_32;
                v28 = ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0x7f000000) | v27) + 0x1000000;
                v29 = (v28 & 0x7f000000) != 0 ? v28 : (v27 & 0xffffff) | 0x1000000;
                v30 = v26->f0x20_64;
                v31 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                v33 = v29 & 0x7f000000;
                v32 = v29 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v26->f0x28_64 + (v32 << 2)) = ((uint32_t)v30 & 0xffffff) | v33;
                    v34 = atomic_cas64((uint64_t)&v26->f0x20_64, v30, ((v30 & 0xffffffff00000000) + 0x100000000) | v32);
                    v35 = v30 == v34;
                    if (v30 != v34) {
                        v30 = v35 ? v30 : v34;
                    } else {
                        break;
                    }
                }
                if (v26->f0x18_64 != 0) {
                    sub_140189080(v26, v25);
                }
            continue_b29:
                v22 = v22 + 8;
            } while (v22 != v24);
            v22 = (void *)a1->f0x138_64;
        }
        a1->f0x134_32 = 0;
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
        a1->f0x138_64 = 0;
        a1->f0x130_32 = 0;
        sub_1416dc190(*(uint64_u *)&g_149e52030, a1->f0x190_64);
        v36 = (struct s_1416dbb00_35 *)a1->f0x190_64;
        if (v36 != NULL) {
            sub_1416dc6e0(v36);
            v37 = *(ptr_u *)&g_148562618;
            v38 = ((uint64_t)v36 - v37->f0x0_64) / v37->f0x8_32;
            v39 = v37->f0x20_64;
            v40 = ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0x7f000000) | v38) + 0x1000000;
            v41 = (v40 & 0x7f000000) != 0 ? v40 : (v38 & 0xffffff) | 0x1000000;
            v42 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
            v43 = v41 & 0xffffff;
            v44 = v41 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v37->f0x28_64 + (v43 << 2)) = ((uint32_t)v39 & 0xffffff) | v44;
                v45 = atomic_cas64((uint64_t)&v37->f0x20_64, v39, ((v39 & 0xffffffff00000000) + 0x100000000) | v43);
                v46 = v39 == v45;
                if (v39 != v45) {
                    v39 = v46 ? v39 : v45;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v37->f0x18_64 != 0), 0)) {
                sub_140189080(v37, v36);
            }
        }
        a1->f0x190_64 = 0;
    }
    v47 = a1->f0x3fd_8;
    if (__builtin_expect(!!((v47 & 2) != 0), 0)) {
        v48 = *(ptr_u *)&g_149e576c8;
        v49 = (a1->f0x188_64 - v48->f0x0_64) / v48->f0x8_32;
        v50 = *(uint32_u *)&g_147528e68;
        if (v50 < 1) {
            v51 = 0xffffffff;
        } else {
            v52 = (int64_t)v50 << 1;
            v53 = v52 + (uint64_t)g_147528e48;
            v54 = (void *)g_147528e48;
            while (*(uint16_u *)v54 != v49) {
                if (v52 == 2) {
                    v51 = 0xffffffff;
                    goto L_b63;
                }
                v54 = v54 + 2;
                v52 = v52 - 2;
            }
            if ((uint64_t)v54 == v53) {
                v51 = 0xffffffff;
            } else {
                v51 = (uint32_t)(((uint64_t)v54 + 0xfffffffeb8ad71b8) >> 1);
            }
        }
    L_b63:
        v55 = v50 - 1;
        if (v51 < v55) {
            v56 = v51;
            for (;;) {
                v57 = v56 << 1;
                v56 = v56 + 1;
                *(uint16_u *)(g_147528e48 + v57) = *(uint16_u *)(g_147528e4a + v57);
                if ((uint64_t)v55 == v56) break;
            }
        }
        *(uint32_u *)&g_147528e68 = v55;
        a1->f0x3fd_8 = v47 & 0xfd;
    }
    a1->f0x3fc_8 = a1->f0x3fc_8 & 0xef;
    v58 = (void *)a1->f0x1e0_64;
    v59 = a1->f0x1dc_32;
    if (v59 != 0) {
        v60 = (uint64_t)v59 << 3;
        v61 = 0;
        do {
            v62 = *(ptr_u *)(v58 + v61);
            if (v62 == NULL) goto continue_b45;
            sub_1416dc0a0((void *)v62 + 40);
            v62->f0x1c_32 = 0;
            v63 = v62->f0x20_64;
            if (v63 != 0) {
                sub_144d9c130(v63);
            }
            v62->f0x18_32 = 0;
            v62->f0x20_64 = 0;
            v62->f0xc_32 = 0;
            v64 = v62->f0x10_64;
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 64);
        continue_b45:
            v61 = v61 + 8;
        } while (v60 != v61);
        v58 = (void *)a1->f0x1e0_64;
    }
    a1->f0x1dc_32 = 0;
    if (v58 != NULL) {
        sub_144d9c130(v58);
    }
    a1->f0x1e0_64 = 0;
    a1->f0x1d8_32 = 0;
    return;
}

void sub_1416dc0a0(struct s_1416dc0a0_0 *a1)
{
    uint64_t v1, v2, v5, v8, v9;
    uint32_t v3, v6;
    void *v4, *v7;

    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144fefc30(a1->f0x8_64 + v1);
            v3 = a1->f0x4_32;
            v2 = v2 + 1;
            v1 = v1 + 4;
        } while (v2 < v3);
        v4 = (void *)a1->f0x8_64;
        if (v3 != 0) {
            v5 = (uint64_t)v3 << 2;
            do {
                sub_144fefc30(v4);
                v4 = v4 + 4;
                v5 = v5 - 4;
            } while (v5 != 0);
            v4 = (void *)a1->f0x8_64;
        }
    } else {
        v4 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(v4);
        v6 = a1->f0x4_32;
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        if (v6 == 0) {
            a1->f0x4_32 = 0;
        } else {
            v7 = NULL;
            v8 = (uint64_t)v6 << 2;
            do {
                sub_144fefc30(v7);
                v7 = v7 + 4;
                v8 = v8 - 4;
            } while (v8 != 0);
            v9 = a1->f0x8_64;
            a1->f0x4_32 = 0;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
    } else {
        a1->f0x4_32 = 0;
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1416dc190(struct s_1416dc190_0 *a1, struct s_1416dc190_1 *a2)
{
    struct s_1416dc190_32 *v1, *v3;
    void *v2;

    v1 = (struct s_1416dc190_32 *)a1->f0x28_64;
    if (__builtin_expect(!!((void *)v1 == a2), 0)) {
        a1->f0x28_64 = v1->f0x20_64;
        v2 = (void *)a2 + 32;
    } else {
        if (v1 == NULL) {
            a2->f0x31_8 = a2->f0x31_8 & 0xfd;
            sub_1416dc1f0(a2); return;
        }
        for (;;) {
            v3 = (struct s_1416dc190_32 *)v1->f0x20_64;
            if (__builtin_expect(!!(((v3 != NULL) & ((void *)v3 != a2)) != 0), 0)) {
                v1 = v3;
            } else {
                break;
            }
        }
        if (v3 == NULL) {
            a2->f0x31_8 = a2->f0x31_8 & 0xfd;
            sub_1416dc1f0(a2); return;
        }
        v1->f0x20_64 = a2->f0x20_64;
        v2 = (void *)a2 + 32;
    }
    *(uint64_u *)v2 = 0;
    a2->f0x31_8 = a2->f0x31_8 & 0xfd;
    sub_1416dc1f0(a2); return;
}

void sub_1416dc1f0(struct s_1416dc200_0 *a1)
{
    sub_1416dc200(a1); return;
}

void sub_1416dc200(struct s_1416dc200_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x34_16;
    if (v1 != 0xffff) {
        sub_1416dc230(v1);
        a1->f0x34_16 = 0xffff;
    }
    return;
}

void sub_1416dc230(uint16_t a1)
{
    void *v1, *v7, *v10, *v12, *v13, *v14, *v16, *v18, *v20, *v22, *v24, *v26;
    uint64_t v2, v5, v6, v9, v27;
    uint32_t v3, v4, v8, v11, v15, v17, v19, v21, v23, v25;

    v1 = *(ptr_u *)&g_1477aeb58;
    v2 = a1;
    v3 = *(uint32_u *)&g_1477aeb60 - 1;
    *(uint16_u *)&g_1477aeb60 = v3;
    v4 = v3 & 0xffff;
    v5 = (uint64_t)v4 << 3;
    v6 = v2 << 3;
    *(uint64_u *)(v1 + v6) = *(uint64_u *)(v1 + v5);
    v7 = *(ptr_u *)&g_1477aeb68;
    v8 = *(uint32_u *)&g_1477aeb70 - 1;
    *(uint16_u *)&g_1477aeb70 = v8;
    v9 = v2 << 2;
    *(uint32_u *)(v7 + v9) = *(uint32_u *)(v7 + ((uint64_t)(v8 & 0xffff) << 2));
    v11 = *(uint32_u *)&g_1477aeb80 - 1;
    v10 = *(ptr_u *)&g_1477aeb78;
    *(uint16_u *)&g_1477aeb80 = v11;
    v12 = v10 + ((v11 & 0xffff) << 5);
    v13 = v10 + ((uint32_t)a1 << 5);
    *(uint64_u *)(v13 + 16) = *(uint64_u *)(v12 + 16);
    v14 = *(ptr_u *)&g_1477aeb88;
    *(uint128_t *)v13 = *(uint128_t *)v12;
    v15 = *(uint32_u *)&g_1477aeb90 - 1;
    *(uint16_u *)&g_1477aeb90 = v15;
    *(uint32_u *)(v14 + v9) = *(uint32_u *)(v14 + ((uint64_t)(v15 & 0xffff) << 2));
    v17 = *(uint32_u *)&g_1477aeba0 - 1;
    v16 = *(ptr_u *)&g_1477aeb98;
    *(uint16_u *)&g_1477aeba0 = v17;
    *(uint32_u *)(v16 + v9) = *(uint32_u *)(v16 + ((uint64_t)(v17 & 0xffff) << 2));
    v19 = *(uint32_u *)&g_1477aebb0 - 1;
    v18 = *(ptr_u *)&g_1477aeba8;
    *(uint16_u *)&g_1477aebb0 = v19;
    *(uint32_u *)(v18 + v9) = *(uint32_u *)(v18 + ((uint64_t)(v19 & 0xffff) << 2));
    v21 = *(uint32_u *)&g_1477aebc0 - 1;
    v20 = *(ptr_u *)&g_1477aebb8;
    *(uint16_u *)&g_1477aebc0 = v21;
    *(uint32_u *)(v20 + v9) = *(uint32_u *)(v20 + ((uint64_t)(v21 & 0xffff) << 2));
    v23 = *(uint32_u *)&g_1477aebd0 - 1;
    v22 = *(ptr_u *)&g_1477aebc8;
    *(uint16_u *)&g_1477aebd0 = v23;
    *(uint32_u *)(v22 + v9) = *(uint32_u *)(v22 + ((uint64_t)(v23 & 0xffff) << 2));
    v25 = *(uint32_u *)&g_1477aebe0 - 1;
    v24 = *(ptr_u *)&g_1477aebd8;
    *(uint16_u *)&g_1477aebe0 = v25;
    *(uint32_u *)(v24 + v9) = *(uint32_u *)(v24 + ((uint64_t)(v25 & 0xffff) << 2));
    v26 = *(ptr_u *)&g_1477aeb58;
    if ((uint16_t)v3 != a1) {
        *(uint16_u *)(*(uint64_u *)(v26 + v6) + 52) = a1;
    }
    *(uint64_u *)(v26 + v5) = 0;
    *(uint32_u *)(*(uint64_u *)&g_1477aeb68 + ((uint64_t)v4 << 2)) = 0;
    v27 = *(uint64_u *)&g_1477aeb78 + (v4 << 5);
    *(uint64_u *)(v27 + 16) = *(uint64_u *)&g_14aad4070;
    *(uint128_t *)v27 = *(uint128_t *)&g_14aad4060;
    return;
}

void sub_1416dc430(uint64_t a1)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1476d51fc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1476d5200;
    v3 = (uint64_t)v1 << 3;
    v4 = v2 + v3;
    do {
        v5 = v2 + 8;
        if (*(uint64_u *)v2 == a1) {
            memmove(v2, v5, v4 - (uint64_t)v5);
            *(uint32_u *)&g_1476d51fc = v1 - 1;
            return;
        }
        v2 = v5;
        v3 = v3 - 8;
    } while (v3 != 0);
    return;
}

void sub_1416dc480(struct s_1416dc480_0 *a1)
{
    struct s_1416dc480_32 *v1;
    struct s_1416dc480_33 *v2;
    uint16_t v3, v10;
    uint32_t v4, v6, v9, v13;
    int64_t v5, v8;
    int32_t v7, v11;
    uint8_t v12;
    uint64_t v14, v16;
    struct s_1416dc480_34 *v15;

    v1 = (struct s_1416dc480_32 *)a1->f0x190_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1416dc480_33 *)v1->f0x88_64;
    v3 = v2->f0x4c_16;
    if (v3 == 0) {
        return;
    }
    v4 = (int32_t)((uint32_t)v1->f0xf2_16 << 18) >> 18;
    v5 = v3;
    v6 = 0;
    for (;;) {
        if (v5 < 2) {
            v5 = 1;
            v7 = 0;
            break;
        }
        v8 = v5 - 1;
        v9 = v6 + (*(uint32_u *)(v1->f0xa8_64 + (v5 << 2) - 4) >> 31);
        if (v9 == v4) {
            v7 = v8;
            break;
        }
        v5 = v8;
        v6 = v9;
    }
    do {
        v10 = v2->f0x4c_16;
        if ((int32_t)v5 > v10) break;
        v11 = v10;
        v12 = 0;
        do {
            v13 = v11 - 1;
            if (__builtin_expect(!!(v13 < v2->f0x4c_16), 1)) {
                v14 = v2->f0x8_64;
                if (v14 != 0) {
                    v15 = *(ptr_u *)(v14 + (uint64_t)v13 * 80);
                    if (*(int32_u *)(v1->f0xa8_64 + ((uint64_t)v13 << 2)) < 0) goto L_b17;
                    if (v15 == NULL) goto continue_b20;
                    if (v15->f0x30_8 == 3) goto L_b17;
                    goto continue_b20;
                }
            }
            v14 = v1->f0xa8_64;
            if (*(int32_u *)(v14 + ((uint64_t)v13 << 2)) > -1) goto continue_b20;
            v15 = NULL;
        L_b17:
            if ((v12 & 1) != 0) {
                v16 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            } else {
                v16 = sub_142660f40(a1->f0x188_64, (v14 & 0xffffffffffffff00) | a1->f0x3fd_8, v15);
            }
            v12 = v16;
        continue_b20:
            v11 = v13;
        } while (v11 > v7);
    } while ((v12 & 1) != 0);
    return;
}

void sub_1416dc590(struct s_1416dc590_0 *a1, uint8_t a2)
{
    struct s_1416dc590_32 *v1, *v8;
    void *v2;
    uint32_t v3, v7;
    uint64_t v4, v5;
    struct s_1416dc590_33 *v6;
    uint8_t v9;
    uint8_t local_48[16];

    v1 = (struct s_1416dc590_32 *)a1->f0x190_64;
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_141f6fac0(v1->f0x88_64, local_48);
    v2 = *(ptr_u *)&local_48[8];
    v3 = *(uint32_u *)&local_48[4];
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v2 + v5);
            if (v6 == NULL) goto continue_b14;
            v7 = v6->f0xa4_32;
            if ((~v7 & 0x7ffe) == 0) goto continue_b14;
            v8 = (struct s_1416dc590_32 *)a1->f0x190_64;
            if (((uint8_t)sub_14002dea0(v8->f0xa4_32, v8->f0xa8_64, v7) & 1) != a2) goto continue_b14;
            if ((v6->f0xb4_32 & 0x3e) == 24) goto continue_b14;
            sub_140337310(v6, 0, 0, 0, 0, 0);
            v9 = v6->f0x30_8;
            if ((uint32_t)((uint64_t)v9 - 9) < 2) goto continue_b14;
            if (v9 != 1) {
                if (v9 != 4) {
                    VCALL(v6, 0)(v6, 1);
                    goto continue_b14;
                }
                if ((uint8_t)sub_144fbbe40(v6->f0xb4_32, v6->f0xcc_32) == 0) {
                    sub_141363ea0(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    goto continue_b14;
                }
            }
            sub_1450df6c0(v6, 0);
        continue_b14:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    return;
}

void sub_1416dc6e0(struct s_1416dc6e0_0 *a1)
{
    struct s_1413b84e0_0 *v1;
    struct s_1416dc6e0_32 *v2;
    int32_t v3, v7, v12, v16, v23;
    uint64_t v4, v6, v8, v13, v15, v17, v19, v20, v21, v24, v25, v28, v29, v30;
    uint8_t v5, v14;
    bool v9, v18;
    struct s_1413b84e0_0 *v10;
    struct s_1416dc6e0_33 *v11;
    void *v22, *v26, *v27;

    v1 = (struct s_1413b84e0_0 *)a1->f0x80_64;
    if (v1 != NULL) {
        sub_1413b84c0(v1);
        v2 = *(ptr_u *)&g_1498e6400;
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = v2->f0x28_64 + (v3 >> 3);
        v5 = atomic_and8(v4, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
        v6 = v2->f0x20_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v3) = v6;
            v8 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) + 0x100000000) | v3);
            v9 = v6 == v8;
            if (v6 != v8) {
                v6 = v9 ? v6 : v8;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
            sub_140189080(v2, v1);
        }
    }
    a1->f0x80_64 = 0;
    v10 = (struct s_1413b84e0_0 *)a1->f0x88_64;
    if (v10 != NULL) {
        sub_1413b84c0(v10);
        v11 = *(ptr_u *)&g_1498e6400;
        v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
        v13 = v11->f0x28_64 + (v12 >> 3);
        v14 = atomic_and8(v13, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v12 & 7)));
        v15 = v11->f0x20_64;
        v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v11->f0x0_64 + v11->f0x8_32 * v12) = v15;
            v17 = atomic_cas64((uint64_t)&v11->f0x20_64, v15, ((v15 & 0xffffffff00000000) + 0x100000000) | v12);
            v18 = v15 == v17;
            if (v15 != v17) {
                v15 = v18 ? v15 : v17;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v11->f0x18_64 != 0), 0)) {
            sub_140189080(v11, v10);
        }
    }
    a1->f0x88_64 = 0;
    a1->f0xc4_32 = 0;
    v19 = a1->f0xc8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xb4_32 = 0;
    v20 = a1->f0xb8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xa4_32 = 0;
    v21 = a1->f0xa8_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v22 = (void *)a1->f0x98_64;
    v23 = a1->f0x94_32;
    if (v23 != 0) {
        v24 = (uint64_t)v23 << 4;
        v25 = 0;
        do {
            v26 = v22 + v25;
            *(uint32_u *)(v26 + 4) = 0;
            v27 = v26 + 8;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)v26 = 0;
            *(uint64_u *)v27 = 0;
            v25 = v25 + 16;
        } while (v24 != v25);
        v22 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(v22);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x74_32 = 0;
    v29 = a1->f0x78_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v30 = a1->f0x68_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    return;
}
