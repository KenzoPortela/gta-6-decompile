#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_142988520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1456c2e70.h"
#include "americas/src/sub_story/game/task/ai_145765f60.h"

void sub_1425ca730(struct s_1425ca730_0 *a1)
{
    void *v1, *v14, *v21, *v25, *v32, *v36, *v50;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v23, v24, v34, v35, v45, v49, v52,
        v53;
    uint16_t v12;
    uint32_t v15, v19, v20, v22, v27, v28, v30, v31, v33, v38, v39, v41, v42, v44, v47, v48, v51, v55,
        v56;
    struct s_1425ca730_32 *v18;
    struct s_1425ca730_33 *v26;
    struct s_1425ca730_34 *v29;
    struct s_1425ca730_35 *v37;
    struct s_1425ca730_36 *v40;
    struct s_1425ca730_37 *v43;
    struct s_1425ca730_38 *v46;
    struct s_1425ca730_39 *v54;

    sub_1425caca0(a1);
    v1 = (void *)a1->f0x678_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x5f4_32 = 0;
    v2 = a1->f0x5f8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x5f0_32 = 0;
    a1->f0x5f8_64 = 0;
    a1->f0x5e4_32 = 0;
    v3 = a1->f0x5e8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x5e0_32 = 0;
    a1->f0x5e8_64 = 0;
    a1->f0x5d4_32 = 0;
    v4 = a1->f0x5d8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x5d0_32 = 0;
    a1->f0x5d8_64 = 0;
    a1->f0x5c4_32 = 0;
    v5 = a1->f0x5c8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x5c0_32 = 0;
    a1->f0x5c8_64 = 0;
    a1->f0x5b4_32 = 0;
    v6 = a1->f0x5b8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x5b0_32 = 0;
    a1->f0x5b8_64 = 0;
    a1->f0x5a4_32 = 0;
    v7 = a1->f0x5a8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x5a0_32 = 0;
    a1->f0x5a8_64 = 0;
    a1->f0x594_32 = 0;
    v8 = a1->f0x598_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x590_32 = 0;
    a1->f0x598_64 = 0;
    a1->f0x584_32 = 0;
    v9 = a1->f0x588_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x580_32 = 0;
    a1->f0x588_64 = 0;
    a1->f0x574_32 = 0;
    v10 = a1->f0x578_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x570_32 = 0;
    a1->f0x578_64 = 0;
    a1->f0x564_32 = 0;
    v11 = a1->f0x568_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x560_32 = 0;
    a1->f0x568_64 = 0;
    v12 = a1->f0x46a_16;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_145765f60(a1->f0x460_64, v12);
    }
    a1->f0x454_32 = 0;
    v13 = a1->f0x458_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x450_32 = 0;
    a1->f0x458_64 = 0;
    v14 = (void *)a1->f0xc8_64;
    v15 = a1->f0xc4_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 4;
        v17 = 0;
        for (;;) {
            v18 = *(ptr_u *)(v14 + v17 + 8);
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
                if (v19 == 1) {
                    VCALL(v18, 1)(v18);
                    v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
                    if (v20 == 1) {
                        VCALL(v18, 2)(v18);
                    }
                }
            }
            v17 = v17 + 16;
            if (v16 == v17) break;
        }
        v14 = (void *)a1->f0xc8_64;
    }
    a1->f0xc4_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    v21 = (void *)a1->f0xb8_64;
    v22 = a1->f0xb4_32;
    if (v22 != 0) {
        v23 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 5);
        v24 = 0;
        do {
            v25 = v21 + v24;
            v26 = *(ptr_u *)(v25 + 40);
            if (v26 != NULL) {
                v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
                if (v27 == 1) {
                    VCALL(v26, 1)(v26);
                    v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                    if (v28 == 1) {
                        VCALL(v26, 2)(v26);
                    }
                }
            }
            v29 = *(ptr_u *)(v25 + 24);
            if (v29 == NULL) goto continue_b46;
            v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
            if (v30 != 1) goto continue_b46;
            VCALL(v29, 1)(v29);
            v31 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
            if (v31 == 1) {
                VCALL(v29, 2)(v29);
            }
        continue_b46:
            v24 = v24 + 48;
        } while (v23 != v24);
        v21 = (void *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    v32 = (void *)a1->f0x88_64;
    v33 = a1->f0x84_32;
    if (v33 != 0) {
        v34 = ((uint64_t)v33 << 4) + ((uint64_t)v33 << 5);
        v35 = 0;
        do {
            v36 = v32 + v35;
            v37 = *(ptr_u *)(v36 + 40);
            if (v37 != NULL) {
                v38 = atomic_add32((uint64_t)&v37->f0x8_32, 0xffffffff);
                if (v38 == 1) {
                    VCALL(v37, 1)(v37);
                    v39 = atomic_add32((uint64_t)&v37->f0xc_32, 0xffffffff);
                    if (v39 == 1) {
                        VCALL(v37, 2)(v37);
                    }
                }
            }
            v40 = *(ptr_u *)(v36 + 24);
            if (v40 == NULL) goto continue_b60;
            v41 = atomic_add32((uint64_t)&v40->f0x8_32, 0xffffffff);
            if (v41 != 1) goto continue_b60;
            VCALL(v40, 1)(v40);
            v42 = atomic_add32((uint64_t)&v40->f0xc_32, 0xffffffff);
            if (v42 == 1) {
                VCALL(v40, 2)(v40);
            }
        continue_b60:
            v35 = v35 + 48;
        } while (v34 != v35);
        v32 = (void *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (v32 != NULL) {
        sub_144d9c130(v32);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    sub_1425caf10((void *)a1 + 112);
    sub_1425caf10((void *)a1 + 96);
    sub_1425caf10((void *)a1 + 80);
    sub_1425caf10((void *)a1 + 64);
    sub_1425caf10((void *)a1 + 48);
    v43 = (struct s_1425ca730_37 *)a1->f0x8_64;
    v44 = a1->f0x4_32;
    if (v44 != 0) {
        v45 = (uint64_t)v44 * 344 + (uint64_t)v43;
        do {
            v46 = (struct s_1425ca730_38 *)v43->f0x130_64;
            if (v46 != NULL) {
                v47 = atomic_add32((uint64_t)&v46->f0x8_32, 0xffffffff);
                if (v47 == 1) {
                    VCALL(v46, 1)(v46);
                    v48 = atomic_add32((uint64_t)&v46->f0xc_32, 0xffffffff);
                    if (v48 == 1) {
                        VCALL(v46, 2)(v46);
                    }
                }
            }
            v43->f0x11c_32 = 0;
            v49 = v43->f0x120_64;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            v43->f0x118_32 = 0;
            v43->f0x120_64 = 0;
            v50 = (void *)v43->f0x10_64;
            v51 = v43->f0xc_32;
            if (__builtin_expect(!!(v51 != 0), 0)) {
                v52 = (uint64_t)v51 << 4;
                v53 = 0;
                do {
                    v54 = *(ptr_u *)(v50 + v53 + 8);
                    if (v54 == NULL) goto continue_b83;
                    v55 = atomic_add32((uint64_t)&v54->f0x8_32, 0xffffffff);
                    if (v55 != 1) goto continue_b83;
                    VCALL(v54, 1)(v54);
                    v56 = atomic_add32((uint64_t)&v54->f0xc_32, 0xffffffff);
                    if (v56 == 1) {
                        VCALL(v54, 2)(v54);
                    }
                continue_b83:
                    v53 = v53 + 16;
                } while (v52 != v53);
                v50 = (void *)v43->f0x10_64;
            }
            v43->f0xc_32 = 0;
            if (__builtin_expect(!!((uint64_t)v43 + 24 != (uint64_t)v50 && v50 != NULL), 0)) {
                sub_144d9c130(v50);
            }
            v43->f0x8_32 = 16;
            v43->f0x10_64 = 0;
            v43 = (void *)v43 + 344;
        } while ((uint64_t)v43 != v45);
        v43 = (struct s_1425ca730_37 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v43 != NULL) {
        sub_144d9c130(v43);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1425caca0(void *a1)
{
    void *v1, *v2, *v3, *v4, *v5;

    sub_1425cb0a0(a1 + 232);
    sub_1425cb0a0(a1 + 240);
    sub_1425cb0a0(a1 + 248);
    sub_1425cb0a0(a1 + 256);
    sub_1425cb0a0(a1 + 264);
    sub_1425cb0a0(a1 + 272);
    sub_1425cb0a0(a1 + 280);
    sub_1425cb0a0(a1 + 288);
    sub_1425cb0a0(a1 + 296);
    sub_1425cb0a0(a1 + 304);
    v1 = a1 + 312;
    v2 = a1 + 1376;
    v3 = a1 + 1136;
    v4 = a1 + 1456;
    v5 = a1 + 1256;
    sub_1425cb0d0(a1 + 352);
    sub_1425cb100(v1);
    sub_142988520(v3, a1 + 1144, a1 + 1152, v2);
    sub_142988520(v5, a1 + 1264, a1 + 1272, v4);
    sub_1425cb0d0(a1 + 360);
    sub_1425cb100(a1 + 320);
    sub_142988520(a1 + 1160, a1 + 1168, a1 + 1176, a1 + 1392);
    sub_142988520(a1 + 1280, a1 + 1288, a1 + 1296, a1 + 1472);
    sub_1425cb0d0(a1 + 368);
    sub_1425cb100(a1 + 328);
    sub_142988520(a1 + 1184, a1 + 1192, a1 + 1200, a1 + 1408);
    sub_142988520(a1 + 1304, a1 + 1312, a1 + 1320, a1 + 1488);
    sub_1425cb0d0(a1 + 376);
    sub_1425cb100(a1 + 336);
    sub_142988520(a1 + 1208, a1 + 1216, a1 + 1224, a1 + 1424);
    sub_142988520(a1 + 1328, a1 + 1336, a1 + 1344, a1 + 1504);
    sub_1425cb0d0(a1 + 384);
    sub_1425cb100(a1 + 344);
    sub_142988520(a1 + 1232, a1 + 1240, a1 + 1248, a1 + 1440);
    sub_142988520(a1 + 1352, a1 + 1360, a1 + 1368, a1 + 1520); return;
}

void sub_1425caf10(struct s_1425caf10_0 *a1)
{
    struct s_1425caf10_32 *v1;
    uint32_t v2, v6, v10, v11, v13, v14;
    uint64_t v3, v4, v7, v8, v15;
    void *v5;
    struct s_1425caf10_33 *v9;
    struct s_1425caf10_34 *v12;

    v1 = (struct s_1425caf10_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272 + (uint64_t)v1;
        do {
            v1->f0x104_32 = 0;
            v4 = v1->f0x108_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x100_32 = 0;
            v1->f0x108_64 = 0;
            v5 = (void *)v1->f0xf8_64;
            v6 = v1->f0xf4_32;
            if (v6 != 0) {
                v7 = (uint64_t)v6 << 4;
                v8 = 0;
                for (;;) {
                    v9 = *(ptr_u *)(v5 + v8 + 8);
                    if (__builtin_expect(!!(v9 != NULL), 0)) {
                        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                        if (v10 == 1) {
                            VCALL(v9, 1)(v9);
                            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                            if (v11 == 1) {
                                VCALL(v9, 2)(v9);
                            }
                        }
                    }
                    v8 = v8 + 16;
                    if (v7 == v8) break;
                }
                v5 = (void *)v1->f0xf8_64;
            }
            v1->f0xf4_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            v1->f0xf0_32 = 0;
            v1->f0xf8_64 = 0;
            v12 = (struct s_1425caf10_34 *)v1->f0xe8_64;
            if (v12 != NULL) {
                v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 1)(v12);
                    v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                    if (v14 == 1) {
                        VCALL(v12, 2)(v12);
                    }
                }
            }
            sub_144fefc30((void *)v1 + 184);
            v1->f0xa4_32 = 0;
            v15 = v1->f0xa8_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            v1->f0xa0_32 = 0;
            v1->f0xa8_64 = 0;
            v1 = (void *)v1 + 272;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_1425caf10_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1425cb0a0(void *a1)
{
    struct s_142493ee0_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_142493ee0(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_1425cb0d0(void *a1)
{
    struct s_1406b9a20_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1406b9a20(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_1425cb100(void *a1)
{
    struct class_146197d60 *v1;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1456c2e70(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}
