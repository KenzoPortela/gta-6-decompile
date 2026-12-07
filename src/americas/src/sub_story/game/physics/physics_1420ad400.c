#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ad400.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

uint64_t sub_1420ad400(struct s_1420ad400_0 *a1, struct s_1420ad400_1 *a2, struct s_1420ad400_2 *a3, void *a4)
{
    void *rax;
    bool v1, v5, v20;
    uint32_t v2, v3, v6, v7, v10, v14, v15, v21, v27, v29, v35, v39, v45, v47, v50;
    uint64_t v4, v9, v12, v16, v17, v22, v24, v25, v26, v30, v32, v33, v34, v36, v37, v40, v42, v43, v44,
        v46, v48, v51, v53;
    void *v8, *v23, *v28, *v31, *v38, *v41, *v49, *v52;
    uint8_t v11, v13, v18, v19;

    v1 = a2 == NULL;
    if (!v1) {
        a2->f0x4_32 = 0;
        v2 = a1->f0x24_32;
        if (a2->f0x0_32 < v2) {
            rax = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
            v3 = a2->f0x4_32;
            if (v3 != 0) {
                memcpy(rax, a2->f0x8_64, (uint64_t)v3 << 3);
            }
            v4 = a2->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a2->f0x8_64 = (uint64_t)rax;
            a2->f0x0_32 = v2;
        }
    }
    v5 = a3 == NULL;
    if (!v5) {
        a3->f0x4_32 = 0;
        v6 = a1->f0x24_32;
        if (a3->f0x0_32 < v6) {
            rax = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
            v7 = a3->f0x4_32;
            if (v7 != 0) {
                v8 = (void *)a3->f0x8_64;
                if (v7 != 1) {
                    memcpy(rax, v8, (uint64_t)v7 << 2);
                } else {
                    *(uint32_u *)rax = *(uint32_u *)v8;
                }
            }
            v9 = a3->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a3->f0x8_64 = (uint64_t)rax;
            a3->f0x0_32 = v6;
        }
    }
    v10 = a1->f0x24_32;
    if (v10 != 0) {
        v11 = *(uint8_t *)a4;
        if (v1) {
            v12 = 24;
            v13 = 0;
            v14 = v10;
            v15 = v10;
            v16 = 0;
            for (;;) {
                if (v11 == 0) {
                    if (a3 == NULL) {
                        v14 = v15;
                        rax = (void *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                        goto L_b34;
                    }
                } else {
                    v17 = a1->f0x28_64;
                    v18 = *(uint8_t *)a4;
                    v19 = *(uint8_t *)(v17 + v12);
                    v20 = v19 == v18;
                    rax = (void *)((v17 & 0xffffffffffffff00) | (v20 | v13));
                    v14 = v20 ? v15 : v14;
                    if (v19 != v18 || v5) goto L_b34;
                }
                v21 = a3->f0x4_32;
                if (v21 == a3->f0x0_32) {
                    sub_140054850(a3, (v21 > 1 ? v21 >> 1 : 1) + v21);
                    v22 = a3->f0x4_32;
                } else {
                    v22 = v21;
                }
                v23 = (void *)a3->f0x8_64;
                v24 = (uint32_t)v22;
                a3->f0x4_32 = v22 + 1;
                *(uint32_u *)(v23 + (v24 << 2)) = v16;
                v15 = a1->f0x24_32;
                v14 = v15;
                rax = (void *)((v24 & 0xffffffffffffff00) | 1);
            L_b34:
                v16 = v16 + 1;
                v12 = v12 + 32;
                if (v16 >= v14) {
                    return ((uint64_t)rax & 0xffffffffffffff00) | ((uint8_t)(uint64_t)rax & 1);
                }
                v13 = (uint8_t)(uint64_t)rax;
            }
        }
        if (v5) {
            v25 = 0;
            v26 = 0;
            v27 = v10;
            rax = NULL;
            for (;;) {
                v28 = (void *)a1->f0x28_64;
                if (v11 == 0 || *(uint8_t *)(v28 + v25 + 24) == *(uint8_t *)a4) {
                    v29 = a2->f0x4_32;
                    if (v29 == a2->f0x0_32) {
                        sub_145791040(a2, (v29 > 1 ? v29 >> 1 : 1) + v29);
                        v30 = a2->f0x4_32;
                    } else {
                        v30 = v29;
                    }
                    v31 = (void *)a2->f0x8_64;
                    v32 = (uint32_t)v30;
                    a2->f0x4_32 = v30 + 1;
                    *(ptr_u *)(v31 + (v32 << 3)) = v28 + v25;
                    v27 = a1->f0x24_32;
                    rax = (void *)((v32 & 0xffffffffffffff00) | 1);
                }
                v26 = v26 + 1;
                v25 = v25 + 32;
                if (v26 >= v27) {
                    return ((uint64_t)rax & 0xffffffffffffff00) | ((uint8_t)(uint64_t)rax & 1);
                }
            }
        }
        if (v11 == 0) {
            v33 = 0;
            v34 = 0;
            for (;;) {
                v35 = a2->f0x4_32;
                v36 = a1->f0x28_64 + v33;
                if (v35 == a2->f0x0_32) {
                    sub_145791040(a2, (v35 > 1 ? v35 >> 1 : 1) + v35);
                    v37 = a2->f0x4_32;
                } else {
                    v37 = v35;
                }
                v38 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v37 + 1;
                *(uint64_u *)(v38 + ((uint64_t)(uint32_t)v37 << 3)) = v36;
                v39 = a3->f0x4_32;
                if (v39 == a3->f0x0_32) {
                    sub_140054850(a3, (v39 > 1 ? v39 >> 1 : 1) + v39);
                    v40 = a3->f0x4_32;
                } else {
                    v40 = v39;
                }
                v41 = (void *)a3->f0x8_64;
                v42 = (uint32_t)v40;
                v33 = v33 + 32;
                a3->f0x4_32 = v40 + 1;
                *(uint32_u *)(v41 + (v42 << 2)) = v34;
                v34 = v34 + 1;
                if (v34 >= a1->f0x24_32) {
                    rax = (void *)((v42 & 0xffffffffffffff00) | 1);
                    return ((uint64_t)rax & 0xffffffffffffff00) | ((uint8_t)(uint64_t)rax & 1);
                }
            }
        }
        v43 = 0;
        v44 = 0;
        v45 = v10;
        rax = NULL;
        for (;;) {
            v46 = a1->f0x28_64 + v43;
            if (*(uint8_t *)(v46 + 24) == *(uint8_t *)a4) {
                v47 = a2->f0x4_32;
                if (v47 == a2->f0x0_32) {
                    sub_145791040(a2, (v47 > 1 ? v47 >> 1 : 1) + v47);
                    v48 = a2->f0x4_32;
                } else {
                    v48 = v47;
                }
                v49 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v48 + 1;
                *(uint64_u *)(v49 + ((uint64_t)(uint32_t)v48 << 3)) = v46;
                v50 = a3->f0x4_32;
                if (v50 == a3->f0x0_32) {
                    sub_140054850(a3, (v50 > 1 ? v50 >> 1 : 1) + v50);
                    v51 = a3->f0x4_32;
                } else {
                    v51 = v50;
                }
                v52 = (void *)a3->f0x8_64;
                v53 = (uint32_t)v51;
                a3->f0x4_32 = v51 + 1;
                *(uint32_u *)(v52 + (v53 << 2)) = v44;
                v45 = a1->f0x24_32;
                rax = (void *)((v53 & 0xffffffffffffff00) | 1);
            }
            v44 = v44 + 1;
            v43 = v43 + 32;
            if (v44 >= v45) {
                return ((uint64_t)rax & 0xffffffffffffff00) | ((uint8_t)(uint64_t)rax & 1);
            }
        }
    }
    rax = NULL;
    return ((uint64_t)rax & 0xffffffffffffff00) | ((uint8_t)(uint64_t)rax & 1);
}
