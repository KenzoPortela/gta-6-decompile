#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f41fc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14078c050.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1417465d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140f41fc0(struct s_140f41fc0_0 *a1, uint32_t a2, struct s_140f41fc0_2 *a3)
{
    void *v1, *v2, *v3, *v4, *v6, *v8, *v13, *v15, *v16, *v18, *v20, *v24;
    uint64_t v5, v10, v14, v17, v22, v25;
    uint32_t v7, v9, v12, v19, v21, v23;
    bool v11;

    if (a1->f0x54_32 <= a2) {
        return;
    }
    v1 = (void *)a1 + (uint64_t)a2 * 40;
    v2 = v1 + 88;
    if ((a3->f0x1c_32 | a3->f0xc_32) == 0) {
        if ((*(uint32_u *)(v1 + 116) | *(uint32_u *)(v1 + 100)) == 0) {
            return;
        }
    }
    v3 = v1 + 116;
    *(uint32_u *)v3 = 0;
    v4 = v1 + 120;
    v5 = *(uint64_u *)v4;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)v4 = 0;
    v6 = v1 + 112;
    *(uint32_u *)v6 = 0;
    v7 = a3->f0x1c_32;
    if (v7 != 0) {
        v8 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v9 = *(uint32_u *)v3;
        if (v9 != 0) {
            memcpy(v8, *(uint64_u *)v4, (uint64_t)v9 << 2);
        }
        v10 = *(uint64_u *)v4;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(ptr_u *)v4 = v8;
        *(uint32_u *)v6 = v7;
    } else {
        v8 = NULL;
    }
    v11 = v2 == a3;
    if (!v11) {
        *(uint32_u *)v3 = 0;
        v12 = a3->f0x1c_32;
        if (v12 != 0) {
            v13 = (void *)a3->f0x20_64;
            v14 = (uint64_t)v12 << 2;
            if (v7 < v12) {
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
                *(uint64_u *)v4 = 0;
                *(uint32_u *)v6 = 0;
                v8 = (void *)sub_144d9c140(4, v14);
                *(ptr_u *)v4 = v8;
                if (v8 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v6 = v12;
            }
            if (v12 != 1) {
                memcpy(v8, v13, v14);
            } else {
                *(uint32_u *)v8 = *(uint32_u *)v13;
            }
            *(uint32_u *)v3 = v12;
        }
    }
    v15 = v1 + 100;
    *(uint32_u *)v15 = 0;
    v16 = v1 + 104;
    v17 = *(uint64_u *)v16;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint64_u *)v16 = 0;
    v18 = v1 + 96;
    *(uint32_u *)v18 = 0;
    v19 = a3->f0xc_32;
    if (v19 == 0) {
        v20 = NULL;
    } else {
        v20 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v21 = *(uint32_u *)v15;
        if (v21 != 0) {
            memcpy(v20, *(uint64_u *)v16, (uint64_t)v21 << 2);
        }
        v22 = *(uint64_u *)v16;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        *(ptr_u *)v16 = v20;
        *(uint32_u *)v18 = v19;
    }
    if (!v11) {
        *(uint32_u *)v15 = 0;
        v23 = a3->f0xc_32;
        if (v23 != 0) {
            v24 = (void *)a3->f0x10_64;
            v25 = (uint64_t)v23 << 2;
            if (v19 < v23) {
                if (v20 != NULL) {
                    sub_144d9c130(v20);
                }
                *(uint64_u *)v16 = 0;
                *(uint32_u *)v18 = 0;
                v20 = (void *)sub_144d9c140(4, v25);
                *(ptr_u *)v16 = v20;
                if (v20 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v18 = v23;
            }
            if (v23 != 1) {
                if (v23 != 2) {
                    memcpy(v20, v24, v25);
                } else {
                    *(uint64_u *)v20 = *(uint64_u *)v24;
                }
            } else {
                *(uint32_u *)v20 = *(uint32_u *)v24;
            }
            *(uint32_u *)v15 = v23;
        }
    }
    *(uint8_t *)v2 = a3->f0x0_8;
    sub_140f42690(a1);
    sub_140f422b0(a1); return;
}

void sub_140f422b0(struct s_140f422b0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    a1->f0x174_32 = 0;
    v1 = a1->f0x178_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x178_64 = 0;
    a1->f0x170_32 = 0;
    v2 = a1->f0x154_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1 + 352;
    if (a1->f0x148_8 == 0) {
        sub_140f42c80((void *)a1 + 368, v2, a1->f0x158_64, v3); return;
    }
    sub_140f42340((void *)a1 + 368, (void *)a1 + 336, v3); return;
}

uint64_t sub_140f42340(struct s_140f42340_0 *a1, struct s_140f42340_1 *a2, struct s_140f42340_2 *a3)
{
    int32_t v1;
    struct s_140f42340_32 *v2;
    uint32_t v3, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v25, v26, v28, v35, v36, v43,
        v44, v46, v47;
    void *v4, *v11, *v14, *v21, *v23, *v24, *v27, *v30, *v31, *v34, *v37, *v39;
    uint128_t v8, v12;
    uint64_t v22, v29, v32, v38, v40, v41, v42, v45, v48;
    struct s_140f42340_33 *v33;

    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return (uint32_t)v1;
    }
    v2 = *(ptr_u *)&g_149e2ff18;
    v3 = v2->f0x10_32;
    if (v3 == 0) {
        v4 = (void *)v2->f0x18_64;
        v5 = v3 << 4;
    } else {
        v4 = (void *)v2->f0x18_64;
        v6 = v3 - 1;
        v7 = *(uint32_u *)a2->f0x8_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v6;
            v11 = v4 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != v7) goto continue_140f423e2;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v5 = v3 << 4;
                        goto L_b11;
                    }
                    v18 = v3 << 4;
                    if (v17 == v18) {
                        v5 = v17;
                        goto L_b11;
                    }
                    v5 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) goto L_b11;
                        v19 = v5 + 1;
                        if (v18 == v19) {
                            v5 = v18;
                            goto L_b11;
                        }
                        v5 = v19;
                    }
                continue_140f423e2:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v5 = v3 << 4;
    }
L_b11:
    v21 = (void *)((uint64_t)(v3 & 0xfffffff) * 400);
    v22 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v22 == (uint64_t)v21) {
        return (uint64_t)v21;
    }
    v23 = v4 + (v22 + 16);
    v24 = v23 + 12;
    v25 = *(uint32_u *)v24;
    v26 = a1->f0x4_32 + v25;
    if (a1->f0x0_32 >= v26) {
        v21 = (void *)(uint64_t)v25;
    } else {
        v27 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
        v28 = a1->f0x4_32;
        if (v28 != 0) {
            memcpy(v27, a1->f0x8_64, (uint64_t)v28 << 2);
        }
        v29 = a1->f0x8_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        a1->f0x8_64 = (uint64_t)v27;
        a1->f0x0_32 = v26;
        v21 = (void *)(uint64_t)*(uint32_u *)v24;
    }
    if ((uint32_t)(uint64_t)v21 == 0) {
        return (uint64_t)v21;
    }
    v30 = *(ptr_u *)(v23 + 16);
    v31 = v30 + ((uint64_t)(uint32_t)(uint64_t)v21 << 3);
    v32 = (uint32_t)(v1 > 2 ? v1 : 2);
    do {
        v33 = *(ptr_u *)v30;
        if (v1 != 1) {
            v34 = (void *)a2->f0x8_64;
            v35 = a3->f0x4_32;
            v36 = v33->f0x4c_32;
            v37 = (void *)v33->f0x50_64;
            if (v35 == 0) {
                v38 = 1;
                for (;;) {
                    v21 = (void *)sub_1402f4220(v36, v37, *(uint32_u *)(v34 + (v38 << 2)));
                    if ((uint8_t)(uint64_t)v21 == 0) goto continue_b33;
                    v38 = v38 + 1;
                    if (v32 == v38) break;
                }
            } else {
                v39 = (void *)a3->f0x8_64;
                v40 = (uint64_t)v35 << 2;
                v41 = 1;
                for (;;) {
                    v21 = (void *)sub_1402f4220(v36, v37, *(uint32_u *)(v34 + (v41 << 2)));
                    if ((uint8_t)(uint64_t)v21 == 0) goto continue_b33;
                    v42 = 0;
                    do {
                        v21 = (void *)sub_1402f4220(v36, v37, *(uint32_u *)(v39 + v42));
                        if ((uint8_t)(uint64_t)v21 != 0) goto continue_b33;
                        v42 = v42 + 4;
                    } while (v40 != v42);
                    v41 = v41 + 1;
                    if (v41 == v32) break;
                }
            }
        }
        v43 = v33->f0x118_32;
        v44 = a1->f0x4_32;
        if (v44 != a1->f0x0_32) {
            v45 = v44;
            v21 = (void *)a1->f0x8_64;
        } else {
            v46 = (v44 < 2 ? 1 : v44 >> 1) + v44;
            v21 = (void *)sub_144d9c140(4, (uint64_t)v46 << 2);
            v47 = a1->f0x4_32;
            if (v47 != 0) {
                memcpy(v21, a1->f0x8_64, (uint64_t)v47 << 2);
            }
            v48 = a1->f0x8_64;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            a1->f0x8_64 = (uint64_t)v21;
            a1->f0x0_32 = v46;
            v45 = a1->f0x4_32;
        }
        a1->f0x4_32 = v45 + 1;
        *(uint32_u *)(v21 + ((uint64_t)(uint32_t)v45 << 2)) = v43;
    continue_b33:
        v30 = v30 + 8;
    } while (v30 != v31);
    return (uint64_t)v21;
}

void sub_140f42690(struct s_140f42690_0 *a1)
{
    uint64_t v1, v2, v3, v11, v15, v22, v23, v24, v28, v33, v34, v43, v44, v49, v50, v51, v54, v58, v62;
    uint8_t v4, v10;
    void *v5, *v6, *v8, *v9, *v14, *v16, *v17, *v18, *v19, *v27, *v30, *v32, *v35, *v37, *v38, *v40, *v42,
        *v45, *v46, *v56, *v57, *v60, *v61;
    uint32_t v7, v12, v13, v20, v21, v25, v26, v29, v31, v36, v39, v41, v47, v48, v52, v53, v55, v59;
    uint64_t local_60;

    a1->f0x164_32 = 0;
    v1 = a1->f0x168_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x168_64 = 0;
    a1->f0x160_32 = 0;
    a1->f0x154_32 = 0;
    v2 = a1->f0x158_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x158_64 = 0;
    a1->f0x150_32 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)a1 + ((v3 << 3) + (v3 << 5));
        v6 = v5 + 100;
        v7 = *(uint32_u *)v6;
        v8 = v5 + 116;
        if ((*(uint32_u *)v8 | v7) == 0) goto continue_b5;
        if ((v4 & 1) != 0) {
            v9 = v5 + 88;
            v10 = (a1->f0x148_8 != *(uint8_t *)v9) & (v7 != 0);
            if (v10 == 1) {
                a1->f0x154_32 = 0;
                v11 = a1->f0x158_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint128_u *)&a1->f0x150_32 = 0;
                v12 = *(uint32_u *)v6;
                if (v12 == 0) {
                    v13 = 0;
                } else {
                    v14 = *(ptr_u *)(v5 + 104);
                    v15 = (uint64_t)v12 << 2;
                    v16 = (void *)sub_144d9c140(4, v15);
                    a1->f0x158_64 = (uint64_t)v16;
                    if (v16 == NULL) {
                        __trap("bp");
                    }
                    a1->f0x150_32 = v12;
                    memcpy(v16, v14, v15);
                    a1->f0x154_32 = v12;
                    v13 = *(uint32_u *)v6;
                }
                a1->f0x148_8 = *(uint8_t *)v9;
            } else {
                v13 = v7;
            }
            if (v13 != 0) {
                v17 = *(ptr_u *)(v5 + 104);
                v18 = v17 + ((uint64_t)v13 << 2);
                do {
                    if (v10 == 0) {
                        v19 = (void *)a1->f0x158_64;
                        v20 = a1->f0x154_32;
                        if (v20 != 0) {
                            v21 = *(uint32_u *)v17;
                            v22 = (uint64_t)v20 << 2;
                            v23 = 0;
                            for (;;) {
                                if (*(uint32_u *)(v19 + v23) == v21) goto L_b33;
                                v23 = v23 + 4;
                                if (v22 == v23) break;
                            }
                        }
                        if (v20 != a1->f0x150_32) {
                            v24 = v20;
                        } else {
                            v25 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                            v19 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                            v26 = a1->f0x154_32;
                            if (v26 != 0) {
                                v27 = (void *)a1->f0x158_64;
                                local_60 = (uint64_t)v19;
                                memcpy(v19, v27, (uint64_t)v26 << 2);
                            }
                            v28 = a1->f0x158_64;
                            if (v28 != 0) {
                                local_60 = (uint64_t)v19;
                                sub_144d9c130(v28);
                            }
                            a1->f0x158_64 = (uint64_t)v19;
                            a1->f0x150_32 = v25;
                            v24 = a1->f0x154_32;
                        }
                        a1->f0x154_32 = (uint32_t)v24 + 1;
                        *(uint32_u *)(v19 + (v24 << 2)) = *(uint32_u *)v17;
                    }
                L_b33:
                    v29 = a1->f0x164_32;
                    if (v29 == 0) goto continue_b37;
                    v30 = (void *)a1->f0x168_64;
                    v31 = *(uint32_u *)v17;
                    v32 = v30;
                    v33 = (uint64_t)v29 << 2;
                    do {
                        if (*(uint32_u *)v32 != v31) goto continue_140f428f5;
                        v34 = v29 - 1;
                        v35 = v30 + (v34 << 2);
                        if (v35 != v32) {
                            *(uint32_u *)v32 = *(uint32_u *)v35;
                            v34 = a1->f0x164_32 - 1;
                        }
                        a1->f0x164_32 = v34;
                        break;
                    continue_140f428f5:
                        v32 = v32 + 4;
                        v33 = v33 - 4;
                    } while (v33 != 0);
                continue_b37:
                    v17 = v17 + 4;
                } while (v17 != v18);
            }
            v36 = *(uint32_u *)v8;
            v4 = 1;
            if (v36 == 0) goto continue_b5;
            v37 = *(ptr_u *)(v5 + 120);
            v38 = v37 + ((uint64_t)v36 << 2);
            for (;;) {
                v39 = a1->f0x154_32;
                if (v39 != 0) {
                    v40 = (void *)a1->f0x158_64;
                    v41 = *(uint32_u *)v37;
                    v42 = v40;
                    v43 = (uint64_t)v39 << 2;
                    do {
                        if (*(uint32_u *)v42 != v41) goto continue_140f4294b;
                        v44 = v39 - 1;
                        v45 = v40 + (v44 << 2);
                        if (v45 != v42) {
                            *(uint32_u *)v42 = *(uint32_u *)v45;
                            v44 = a1->f0x154_32 - 1;
                        }
                        a1->f0x154_32 = v44;
                        break;
                    continue_140f4294b:
                        v42 = v42 + 4;
                        v43 = v43 - 4;
                    } while (v43 != 0);
                }
                v46 = (void *)a1->f0x168_64;
                v47 = a1->f0x164_32;
                if (v47 != 0) {
                    v48 = *(uint32_u *)v37;
                    v49 = (uint64_t)v47 << 2;
                    v50 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v46 + v50) == v48) goto L_b49;
                        v50 = v50 + 4;
                        if (v49 == v50) break;
                    }
                }
                if (v47 != a1->f0x160_32) {
                    v51 = v47;
                } else {
                    v52 = (v47 < 2 ? 1 : v47 >> 1) + v47;
                    v46 = (void *)sub_144d9c140(4, (uint64_t)v52 << 2);
                    v53 = a1->f0x164_32;
                    if (v53 != 0) {
                        memcpy(v46, a1->f0x168_64, (uint64_t)v53 << 2);
                    }
                    v54 = a1->f0x168_64;
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                    a1->f0x168_64 = (uint64_t)v46;
                    a1->f0x160_32 = v52;
                    v51 = a1->f0x164_32;
                }
                a1->f0x164_32 = (uint32_t)v51 + 1;
                *(uint32_u *)(v46 + (v51 << 2)) = *(uint32_u *)v37;
            L_b49:
                v37 = v37 + 4;
                if (v37 == v38) break;
            }
        } else {
            a1->f0x148_8 = *(uint8_t *)(v5 + 88);
            a1->f0x154_32 = 0;
            v55 = *(uint32_u *)v6;
            if (v55 != 0) {
                v56 = *(ptr_u *)(v5 + 104);
                v57 = (void *)a1->f0x158_64;
                v58 = (uint64_t)v55 << 2;
                if (a1->f0x150_32 < v55) {
                    if (v57 != NULL) {
                        sub_144d9c130(v57);
                    }
                    a1->f0x158_64 = 0;
                    a1->f0x150_32 = 0;
                    v57 = (void *)sub_144d9c140(4, v58);
                    a1->f0x158_64 = (uint64_t)v57;
                    if (v57 == NULL) {
                        __trap("bp");
                    }
                    a1->f0x150_32 = v55;
                }
                if (v55 != 1) {
                    if (v55 != 2) {
                        memcpy(v57, v56, v58);
                    } else {
                        *(uint64_u *)v57 = *(uint64_u *)v56;
                    }
                } else {
                    *(uint32_u *)v57 = *(uint32_u *)v56;
                }
                a1->f0x154_32 = v55;
            }
            a1->f0x164_32 = 0;
            v4 = 1;
            v59 = *(uint32_u *)v8;
            if (v59 == 0) goto continue_b5;
            v60 = *(ptr_u *)(v5 + 120);
            v61 = (void *)a1->f0x168_64;
            v62 = (uint64_t)v59 << 2;
            if (a1->f0x160_32 < v59) {
                if (v61 != NULL) {
                    sub_144d9c130(v61);
                }
                a1->f0x168_64 = 0;
                a1->f0x160_32 = 0;
                v61 = (void *)sub_144d9c140(4, v62);
                a1->f0x168_64 = (uint64_t)v61;
                if (v61 == NULL) {
                    __trap("bp");
                }
                a1->f0x160_32 = v59;
            }
            if (v59 == 1) {
                *(uint32_u *)v61 = *(uint32_u *)v60;
            } else if (v59 != 4) {
                memcpy(v61, v60, v62);
            } else {
                *(uint128_u *)v61 = *(uint128_u *)v60;
            }
            a1->f0x164_32 = v59;
        }
    continue_b5:
        v3 = v3 + 1;
    } while (v3 != 6);
    return;
}

void sub_140f42c80(struct s_140f42c80_0 *a1, int32_t a2, void *a3, struct s_140f42c80_3 *a4)
{
    void *v1, *v4, *v11, *v14, *v22, *v23, *v27, *v30, *v31, *v35, *v37, *v42, *v46, *v49, *v51, *v53,
        *v54, *v58;
    struct s_140f42c80_32 *v2;
    uint32_t v3, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v24, v25, v26, v28, v33, v34,
        v39, v40, v43, v44, v48, v55, v56, v57;
    uint128_t v8, v12;
    uint64_t v21, v29, v36, v38, v41, v45, v47, v50, v52;
    struct s_140f42c80_33 *v32;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_60 = (uint64_t)a4;
    if (a2 < 1) {
        return;
    }
    v1 = a3 + ((uint64_t)(uint32_t)a2 << 2);
    local_58 = (uint64_t)v1;
    do {
        v2 = *(ptr_u *)&g_149e2ff18;
        local_50 = (uint64_t)a3;
        v3 = v2->f0x10_32;
        if (v3 == 0) {
            v4 = (void *)v2->f0x18_64;
            v5 = v3 << 4;
        } else {
            v6 = *(uint32_u *)a3;
            v4 = (void *)v2->f0x18_64;
            v7 = v3 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = v6 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = v4 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != v6) goto continue_140f42d1a;
                        v17 = v16 | (v10 << 4);
                        if (v17 == -1) {
                            v5 = v3 << 4;
                            goto L_b12;
                        }
                        v18 = v3 << 4;
                        if (v17 == v18) {
                            v5 = v17;
                            goto L_b12;
                        }
                        v5 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) goto L_b12;
                            v19 = v5 + 1;
                            if (v18 == v19) {
                                v5 = v18;
                                goto L_b12;
                            }
                            v5 = v19;
                        }
                    continue_140f42d1a:
                        v20 = (v15 - 1) & v15;
                        v15 = v20;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            v5 = v3 << 4;
        }
    L_b12:
        v21 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
        if (v21 == (uint64_t)(v3 & 0xfffffff) * 400) goto continue_b33;
        v22 = v4 + (v21 + 16);
        v23 = v22 + 12;
        v24 = *(uint32_u *)v23;
        v25 = a1->f0x4_32 + v24;
        if (a1->f0x0_32 >= v25) {
            v26 = v24;
        } else {
            v27 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
            v28 = a1->f0x4_32;
            if (v28 != 0) {
                memcpy(v27, a1->f0x8_64, (uint64_t)v28 << 2);
            }
            v29 = a1->f0x8_64;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            a1->f0x8_64 = (uint64_t)v27;
            a1->f0x0_32 = v25;
            v26 = *(uint32_u *)v23;
        }
        if (v26 == 0) goto continue_b33;
        v30 = *(ptr_u *)(v22 + 16);
        v31 = v30 + ((uint64_t)v26 << 3);
        local_48 = (uint64_t)v31;
        do {
            v32 = *(ptr_u *)v30;
            v33 = a4->f0x4_32;
            if (v33 != 0) {
                v34 = v32->f0x4c_32;
                v35 = (void *)v32->f0x50_64;
                v36 = (uint64_t)v33 << 2;
                v37 = (void *)a4->f0x8_64;
                v38 = 0;
                do {
                    if ((uint8_t)sub_1402f4220(v34, v35, *(uint32_u *)(v37 + v38)) != 0) goto continue_b29;
                    v38 = v38 + 4;
                } while (v36 != v38);
            }
            v39 = v32->f0x118_32;
            v40 = a1->f0x4_32;
            if (v40 != a1->f0x0_32) {
                v41 = v40;
                v42 = (void *)a1->f0x8_64;
            } else {
                v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                v42 = (void *)sub_144d9c140(4, (uint64_t)v43 << 2);
                v44 = a1->f0x4_32;
                if (v44 != 0) {
                    memcpy(v42, a1->f0x8_64, (uint64_t)v44 << 2);
                }
                v45 = a1->f0x8_64;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                a1->f0x8_64 = (uint64_t)v42;
                a1->f0x0_32 = v43;
                v41 = a1->f0x4_32;
            }
            a1->f0x4_32 = v41 + 1;
            *(uint32_u *)(v42 + ((uint64_t)(uint32_t)v41 << 2)) = v39;
        continue_b29:
            v30 = v30 + 8;
        } while (v30 != v31);
    continue_b33:
        a3 = a3 + 4;
    } while (a3 != v1);
    v46 = (void *)a1->f0x8_64;
    v47 = a1->f0x4_32;
    sub_1417465d0(v46, v46 + (v47 << 2), v47);
    v48 = a1->f0x4_32;
    if (v48 == 0) {
        return;
    }
    v49 = (void *)a1->f0x8_64;
    v50 = (uint64_t)v48 << 2;
    v51 = v49 + v50;
    v52 = 4;
    do {
        if (v50 == v52) {
            return;
        }
        v53 = v49 + v52;
        v54 = v53 - 4;
        v55 = *(uint32_u *)v54;
        v52 = v52 + 4;
    } while (v55 != *(uint32_u *)v53);
    if ((uint64_t)v53 + 4 != (uint64_t)v51) {
        v56 = v55;
        do {
            v57 = *(uint32_u *)(v49 + v52);
            if (v56 != v57) {
                v54 = v54 + 4;
                *(uint32_u *)v54 = v57;
            }
            v52 = v52 + 4;
            v56 = v57;
        } while (v50 != v52);
    }
    v58 = v54 + 4;
    if (v58 != v51) {
        memmove(v58, v51, ((uint64_t)a1->f0x4_32 << 2) + a1->f0x8_64 - (uint64_t)v51);
        a1->f0x4_32 = a1->f0x4_32 - (uint32_t)(((uint64_t)v51 - (uint64_t)v58) >> 2);
    }
    return;
}
