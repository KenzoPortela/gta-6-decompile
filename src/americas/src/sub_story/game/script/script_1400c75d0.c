#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1400c75d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/network/network_141d27020.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d4270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f62010.h"
#include "americas/src/sub_story/game/scene/scene_1450df4f0.h"

void sub_1400c75d0(struct s_1400c7780_0 *a1, void *a2)
{
    void *v1;

    sub_1400c7780(a1);
    v1 = (void *)a1 + 64;
    memcpy(a2, v1, 0x9740);
    sub_1400c7610(v1); return;
}

void sub_1400c7610(struct s_1400c7610_0 *a1)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3, v5, v6, v8, v9;

    a1->f0x0_8 = 1;
    a1->f0x4_32 = 0x3f800000;
    sub_144f62010((void *)a1 + 2784);
    sub_144f62010((void *)a1 + 4992);
    sub_144f62010((void *)a1 + 7200);
    sub_144f62010((void *)a1 + 9408);
    sub_144f62010((void *)a1 + 0x2d60);
    sub_144f62010((void *)a1 + 0x3600);
    sub_144f62010((void *)a1 + 0x3ea0);
    sub_144f62010((void *)a1 + 0x4740);
    sub_144f62010((void *)a1 + 0x4fe0);
    sub_144f62010((void *)a1 + 0x5880);
    sub_144f62010((void *)a1 + 0x6120);
    sub_144f62010((void *)a1 + 0x69c0);
    sub_144f62010((void *)a1 + 0x7260);
    sub_1450df4f0((void *)a1 + 0x7b00);
    sub_1450df4f0((void *)a1 + 0x8210);
    sub_1450df4f0((void *)a1 + 0x8920);
    sub_1450df4f0((void *)a1 + 0x9030);
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v3 = 0;
        for (;;) {
            *(uint64_u *)((void *)a1 + v3 + 76) = 0x3f8000003f800000;
            v3 = v3 + 80;
            if (v2 == v3) break;
        }
    }
    v4 = a1->f0x290_32;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
        v6 = 0;
        for (;;) {
            *(uint64_u *)((void *)a1 + v6 + 728) = 0x3f8000003f800000;
            v6 = v6 + 80;
            if (v5 == v6) break;
        }
    }
    v7 = a1->f0x520_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 6;
        v9 = 0;
        for (;;) {
            *(uint64_u *)((void *)a1 + v9 + 1372) = 0x3f8000003f800000;
            v9 = v9 + 64;
            if (v8 == v9) break;
        }
    }
    return;
}

void sub_1400c7780(struct s_1400c7780_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9, v12, v18, v20, v24, v28, v35, v39;
    void *v2, *v6, *v10, *v14, *v19, *v23, *v27, *v31, *v33, *v36, *v40;
    uint64_t v3, v7, v11, v21, v22, v25, v26, v29, v30, v34, v38, v42, v44;
    int32_t v13;
    int64_t v15, v43;
    struct s_1400c7780_33 *v16;
    uint8_t v17;
    float v32;
    bool v37, v41;
    struct s_1400c7780_32 *v45, *v46;
    uint8_t local_b8[56];
    uint8_t local_80[17];

    *(uint8_t *)&local_b8[23] = 0;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint128_t *)local_b8 = 0;
    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 152;
        v3 = 0;
        v4 = v1;
        for (;;) {
            if (*(uint8_t *)(v2 + 5) == 1) {
                sub_141d27020(local_b8, v2);
                v4 = a1->f0x4c_32;
            }
            v3 = v3 + 1;
            v2 = v2 + 80;
            if (v3 >= v4) break;
        }
    }
    v5 = a1->f0x2d0_32;
    if (v5 != 0) {
        v6 = (void *)a1 + 804;
        v7 = 0;
        v8 = v5;
        for (;;) {
            if (*(uint8_t *)(v6 + 4) == 1) {
                sub_141d27020(local_b8, v6);
                v8 = a1->f0x2d0_32;
            }
            v7 = v7 + 1;
            v6 = v6 + 80;
            if (v7 >= v8) break;
        }
    }
    v9 = a1->f0x560_32;
    if (v9 != 0) {
        v10 = (void *)a1 + 1448;
        v11 = 0;
        v12 = v9;
        for (;;) {
            if (*(uint8_t *)(v10 + 4) == 1) {
                sub_141d27020(local_b8, v10);
                v12 = a1->f0x560_32;
            }
            v11 = v11 + 1;
            v10 = v10 + 64;
            if (v11 >= v12) break;
        }
    }
    v13 = *(uint32_u *)&local_b8[8];
    v14 = *(ptr_u *)local_b8;
    if (v13 > 0) {
        v15 = 0;
        for (;;) {
            v16 = *(ptr_u *)(v14 + (v15 << 3));
            if (v16 != NULL) {
                *(ptr_u *)&local_b8[40] = (void *)a1 + 736;
                *(ptr_u *)&local_b8[48] = (void *)a1 + 80;
                *(ptr_u *)&local_b8[32] = (void *)a1 + 1392;
                v17 = 0;
                for (;;) {
                    v18 = v16->f0x0_32;
                    v19 = (void *)sub_1415a98f0(v18);
                    v20 = a1->f0x4c_32;
                    if (v19 == NULL) {
                        if (v20 != 0) {
                            v21 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 6);
                            v22 = 0;
                            do {
                                v23 = (void *)a1 + v22;
                                if (*(uint32_u *)(v23 + 152) == v18) {
                                    *(uint8_t *)(v23 + 157) = 0;
                                }
                                v22 = v22 + 80;
                            } while (v21 != v22);
                        }
                        v24 = a1->f0x2d0_32;
                        if (v24 != 0) {
                            v25 = ((uint64_t)v24 << 4) + ((uint64_t)v24 << 6);
                            v26 = 0;
                            do {
                                v27 = (void *)a1 + v26;
                                if (*(uint32_u *)(v27 + 804) == v18) {
                                    *(uint8_t *)(v27 + 808) = 0;
                                }
                                v26 = v26 + 80;
                            } while (v25 != v26);
                        }
                        v28 = a1->f0x560_32;
                        if (v28 != 0) {
                            v29 = (uint64_t)v28 << 6;
                            v30 = 0;
                            do {
                                v31 = (void *)a1 + v30;
                                if (*(uint32_u *)(v31 + 1448) == v18) {
                                    *(uint8_t *)(v31 + 1452) = 0;
                                }
                                v30 = v30 + 64;
                            } while (v29 != v30);
                        }
                    } else {
                        if (v20 == 0) {
                            v32 = 0.0f;
                        } else {
                            v33 = *(ptr_u *)&local_b8[48];
                            v34 = v20;
                            while (*(uint32_u *)(v33 + 72) != v18) {
                                if (v34 == 1) {
                                    v32 = 0.0f;
                                    goto L_b56;
                                }
                                v33 = v33 + 80;
                                v34 = v34 - 1;
                            }
                            v32 = *(float_u *)(v33 + 52);
                        }
                    L_b56:
                        v35 = a1->f0x2d0_32;
                        if (v35 != 0) {
                            v36 = *(ptr_u *)&local_b8[40];
                            v37 = f32_unordered(v32, 0.0f);
                            if (!f32_lessgreater(v32, 0.0f) && !v37) {
                                v38 = v35;
                                while (*(uint32_u *)(v36 + 68) != v18) {
                                    if (v38 == 1) goto L_b63;
                                    v36 = v36 + 80;
                                    v38 = v38 - 1;
                                }
                                v32 = *(float_u *)(v36 + 48);
                            }
                        }
                    L_b63:
                        v39 = a1->f0x560_32;
                        if (v39 != 0) {
                            v40 = *(ptr_u *)&local_b8[32];
                            v41 = f32_unordered(v32, 0.0f);
                            if (!f32_lessgreater(v32, 0.0f) && !v41) {
                                v42 = v39;
                                while (*(uint32_u *)(v40 + 56) != v18) {
                                    if (v42 == 1) goto L_b70;
                                    v40 = v40 + 64;
                                    v42 = v42 - 1;
                                }
                                v32 = *(float_u *)(v40 + 36);
                            }
                        }
                    L_b70:
                        sub_1425d4840(a1, v18);
                        *(ptr_u *)local_80 = (void *)&g_146202ac8;
                        *(uint32_u *)&local_80[8] = v18;
                        *(float_u *)&local_80[12] = v32;
                        *(uint8_t *)&local_80[16] = 1;
                        VCALL(v19, 32)(v19, local_80);
                        v17 = 1;
                    }
                    v16 = (struct s_1400c7780_33 *)v16->f0x8_64;
                    if (v16 != NULL) continue;
                    v43 = (int32_t)v15;
                    do {
                        v15 = v43 + 1;
                        if (v15 < (int64_t)(uint64_t)(uint32_t)v13) goto continue_1400c7ad6;
                        if ((v17 & 1) == 0) goto break_b4;
                        sub_1425d3e90(a1);
                        goto break_b4;
                    continue_1400c7ad6:
                        v16 = *(ptr_u *)(v14 + (v43 << 3) + 8);
                        v43 = v15;
                    } while (v16 == NULL);
                }
            }
            v15 = v15 + 1;
            if ((uint32_t)v13 == (uint64_t)v15) break;
        }
    }
break_b4:
    if (v13 != 0) {
        v44 = 0;
        for (;;) {
            v45 = *(ptr_u *)(v14 + (v44 << 3));
            if (v45 != NULL) {
                for (;;) {
                    v46 = (struct s_1400c7780_32 *)v45->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 16);
                    if (v46 == NULL) break;
                    v45 = v46;
                }
            }
            v44 = v44 + 1;
            if (v44 >= (uint32_t)v13) break;
        }
    }
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    return;
}
