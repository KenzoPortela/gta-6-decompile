#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140188430.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"

void sub_140032130(void *a1, uint64_t a2)
{
    struct s_140032130_32 *rax;
    void *v1, *v2, *v4, *v10, *v11, *v17, *v22, *v32, *v45;
    struct s_140032130_33 *v3;
    uint64_t v5, v6, v8, v12, v18, v24, v25, v27, v31, v35, v36, v38, v43, v47, v48, v49, v51;
    uint8_t v7, v23, v33, v34, v42;
    struct s_140032130_34 *v9;
    struct s_140032130_32 *v13, *v19, *v26, *v37, *v44, *v50;
    uint32_t v14, v15, v20, v21, v28, v29, v30, v39, v40, v41, v46;
    uint16_t v16;
    uint64_t local_48;

    v1 = *(ptr_u *)(a1 + 0x12328);
    v2 = a1 + 0x127c8;
    v3 = *(ptr_u *)v2;
    v4 = a1 + 0x12780;
    if (v3 == NULL) {
        ((void (*)(FD_ANYARGS))sub_140188430)(v4,   &rax);
        v3 = *(ptr_u *)v2;
    }
    v5 = 0x6430;
    do {
        v6 = (uint64_t)v1 + v5 - 0x63e0;
        v7 = *(uint8_t *)v6;
        if (v7 == 255) goto continue_b10;
        v8 = v5 << 3;
        v9 = *(ptr_u *)((uint64_t)v1 + v8 + 0xfffffffffffcdeb0);
        v10 = a1 + v8;
        v11 = *(ptr_u *)(v10 - 32);
        if (((uint32_t)(a2 >> ((uint8_t)(v5 - 0x6430) & 0x3f)) & 0x1011) == 0) {
            v12 = *(uint64_u *)v10;
            if (v12 != 0) {
                if (!((a2 >> 16) & 1)) goto continue_b10;
                v13 = (struct s_140032130_32 *)v3->f0x18_64;
                if ((uint64_t)v13 >= v3->f0x30_64) {
                    VCALL(v3, 36)(v3, v7, v12,   &rax);
                    goto continue_b10;
                }
                v14 = *(uint32_u *)((void *)v3 + ((uint64_t)v7 << 2) + 324);
                if (v14 > 0x3fffffff) {
                    v15 = (v3->f0x548_8 & 3) == 0 ? v14 : ((v14 & 0xff00) > 0xe0ff ? v14 : v14 + 1024);
                } else {
                    v3->f0x140_8 = 1;
                    v15 = v14;
                }
                v13->f0x0_32 = v15;
                v13->f0x4_32 = v12;
                rax = (void *)v13 + 8;
                v3->f0x18_64 = (uint64_t)rax;
                goto continue_b10;
            }
        }
        if (v11 == NULL) {
            v16 = v9->f0x8_16;
            if (v16 == 0) goto continue_b10;
            sub_142484aa0(v4, &local_48, v16);
            v17 = (void *)local_48;
            ((void (*)(FD_ANYARGS))sub_144d9efc0)(a1, v9, v17,   &rax);
            v11 = v17 + *(uint64_u *)&g_1475e73b0;
        }
        *(ptr_u *)v10 = v11;
        v18 = *(uint8_t *)v6;
        v19 = (struct s_140032130_32 *)v3->f0x18_64;
        if ((uint64_t)v19 < v3->f0x30_64) {
            v20 = *(uint32_u *)((void *)v3 + (v18 << 2) + 324);
            if (v20 > 0x3fffffff) {
                v21 = (v3->f0x548_8 & 3) == 0 ? v20 : ((v20 & 0xff00) > 0xe0ff ? v20 : v20 + 1024);
            } else {
                v3->f0x140_8 = 1;
                v21 = v20;
            }
            v19->f0x0_32 = v21;
            v19->f0x4_32 = (uint32_t)(uint64_t)v11;
            v3->f0x18_64 = (uint64_t)v19 + 8;
        } else {
            VCALL(v3, 36)(v3, v18, v11,   &rax);
        }
    continue_b10:
        v5 = v5 + 1;
    } while (v5 != 0x6434);
    if ((a2 >> 36) & 1) {
        v22 = v1 + 89;
        v23 = *(uint8_t *)v22;
        rax = (struct s_140032130_32 *)(((uint64_t)rax & 0xffffffffffffff00) | v23);
        if (v23 != 0) {
            v24 = 0;
            do {
                v25 = *(uint64_u *)(a1 + (v24 << 3) + 0xda40);
                v26 = (struct s_140032130_32 *)v3->f0x18_64;
                v27 = *(uint8_t *)(v1 + 88) + v24;
                if ((uint64_t)v26 < v3->f0x30_64) {
                    v28 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v27 << 2) + 324);
                    if (v28 > 0x3fffffff) {
                        v29 = v28 + 256;
                        v30 = (v3->f0x548_8 & 3) == 0 ? v29 : ((v29 & 0xff00) > 0xe0ff ? v29 : v28 + 1280);
                    } else {
                        v3->f0x140_8 = 1;
                        v30 = v28;
                    }
                    v26->f0x0_32 = v30;
                    v26->f0x4_64 = v25;
                    v3->f0x18_64 = (uint64_t)v26 + 12;
                } else {
                    VCALL(v3, 44)(v3, v27, v25,   &v31);
                    rax = (struct s_140032130_32 *)((v31 & 0xffffffffffffff00) | *(uint8_t *)v22);
                }
                v24 = v24 + 1;
            } while (v24 < (uint8_t)(uint64_t)rax);
        }
    }
    if ((a2 >> 37) & 1) {
        v32 = v1 + 91;
        v33 = *(uint8_t *)v32;
        v34 = v33;
        if (v33 != 0) {
            v35 = 0;
            do {
                v36 = *(uint64_u *)(a1 + (v35 << 3) + 0xda80);
                v37 = (struct s_140032130_32 *)v3->f0x18_64;
                v38 = *(uint8_t *)(v1 + 90) + v35;
                if ((uint64_t)v37 >= v3->f0x30_64) {
                    VCALL(v3, 46)(v3, v38, v36);
                    v34 = *(uint8_t *)v32;
                } else {
                    v39 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v38 << 2) + 324);
                    if (v39 > 0x3fffffff) {
                        v40 = v39 + 256;
                        v41 = (v3->f0x548_8 & 3) == 0 ? v40 : ((v40 & 0xff00) > 0xe0ff ? v40 : v39 + 1280);
                    } else {
                        v3->f0x140_8 = 1;
                        v41 = v39;
                    }
                    v37->f0x0_32 = v41;
                    v37->f0x4_64 = v36;
                    v3->f0x18_64 = (uint64_t)v37 + 12;
                }
                v35 = v35 + 1;
            } while (v35 < v34);
        }
    }
    if (!((a2 >> 38) & 1)) {
        return;
    }
    v42 = *(uint8_t *)(v1 + 87);
    if (v42 == 0) {
        return;
    }
    v43 = *(uint8_t *)(v1 + 86);
    v44 = (struct s_140032130_32 *)v3->f0x18_64;
    v45 = a1 + 0x47a48;
    if ((uint64_t)v44 < v3->f0x30_64) {
        v46 = *(uint32_u *)((void *)v3 + (v43 << 2) + 324);
        if (v46 > 0x3fffffff) {
            if (v42 == 1) {
                v47 = v46;
            } else if (v42 == 4) {
                v47 = v46 + 512;
            } else if (v42 != 2) {
                v47 = v46 + 768;
            } else {
                v47 = v46 + 256;
            }
            v48 = (v3->f0x548_8 & 3) == 0 ? (uint32_t)v47 : (((uint32_t)v47 & 0xff00) > 0xe0ff ? (uint32_t)v47 : (uint32_t)(v47 + 1024));
        } else {
            v3->f0x140_8 = 1;
            v48 = v46;
        }
        v44->f0x0_32 = ((uint32_t)v42 << 16) + v48 - 0x10000;
        v49 = 0;
        v50 = (void *)v44 + 4;
        for (;;) {
            v51 = v49 + 1;
            v50->f0x0_32 = *(uint32_u *)(v45 + (v49 << 2));
            if (v42 != (uint32_t)v51) {
                v49 = v51;
                v50 = (void *)v50 + 4;
            } else {
                break;
            }
        }
        v3->f0x18_64 = (uint64_t)&v50->f0x4_32;
    } else {
        VCALL(v3, 40)(v3, v43, v42, v45, 0);
    }
    return;
}
