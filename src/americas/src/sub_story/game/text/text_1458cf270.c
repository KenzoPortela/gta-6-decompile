#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cf270.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_140dcd960.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/camera/camera_14139e130.h"
#include "americas/src/sub_story/game/renderer/renderer_141b774b0.h"
#include "americas/src/sub_story/game/text/text_141be7d80.h"
#include "americas/src/sub_story/game/text/text_141be7eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe210.h"
#include "americas/src/sub_story/game/system/system_142779200.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1456b2d40.h"

void sub_1458cf270(struct s_1458cf630_0 *a1)
{
    struct s_1458cf630_0 *v1;

    v1 = (struct s_1458cf630_0 *)sub_1458cf630(a1);
    sub_141be7d80((void *)v1 + 40);
    sub_144d9c130(v1); return;
}

void sub_1458cf2a0(struct s_1458cf320_1 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_14916585c;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_149165858), 0)) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1458cf570)((v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = *(uint32_u *)&g_14916585c;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)&g_149165860;
    *(uint32_u *)&g_14916585c = v3 + 1;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    v5 = v4 + (uint64_t)(uint32_t)v3 * 120;
    *(v256_u *)(v5 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(v5 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(v5 + 16) = v256(0, 0, 0, 0);
    sub_1458cf320(v5, a1); return;
}

void sub_1458cf320(struct s_1458cf320_0 *a1, struct s_1458cf320_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    sub_140dcda90((void *)a1 + 16, (void *)a2 + 16);
    sub_14139e130((void *)a1 + 32, (void *)a2 + 32);
    sub_141be7eb0((void *)a1 + 48, (void *)a2 + 48);
    sub_140dcda90((void *)a1 + 64, (void *)a2 + 64);
    sub_141b774b0((void *)a1 + 80, (void *)a2 + 80);
    sub_1458cf3a0((void *)a1 + 96, (void *)a2 + 96);
    a1->f0x70_64 = a2->f0x70_64;
    a2->f0x70_64 = 0;
    return;
}

struct s_1458cf3a0_0 *sub_1458cf3a0(struct s_1458cf3a0_0 *a1, struct s_1458cf450_1 *a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_1458cf450(a1, a2);
    return a1;
}

void sub_1458cf450(struct s_1458cf450_0 *a1, struct s_1458cf450_1 *a2)
{
    uint32_t v1, v2;
    struct s_1456b2d40_1 *v3, *v6;
    uint64_t v4, v7, v8, v11, v12;
    struct s_1456b2d40_0 *v5;
    void *v9, *v10;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0 && a2->f0x0_32 == 0), 0)) {
        sub_142779200(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_1456b2d40_1 *)a2->f0x8_64;
            v4 = (uint64_t)v2 << 4;
            v5 = (struct s_1456b2d40_0 *)a1->f0x8_64;
            v6 = v3;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    *(uint128_u *)v5 = 0;
                    sub_1456b2d40(v5, v6);
                }
                v5 = (void *)v5 + 16;
                v6 = (void *)v6 + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
            v8 = 0;
            do {
                v9 = (void *)v3 + v8;
                *(uint32_u *)(v9 + 4) = 0;
                v10 = v9 + 8;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)v9 = 0;
                *(uint64_u *)v10 = 0;
                v8 = v8 + 16;
            } while (v4 != v8);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_1458cf570(uint32_t a1)
{
    struct s_1458cf320_0 *v1, *v5;
    uint32_t v2;
    struct s_141be7d80_0 *v3, *v6;
    uint64_t v4, v7, v8;

    v1 = (struct s_1458cf320_0 *)sub_144d9c140(8, (uint64_t)a1 * 120);
    v2 = *(uint32_u *)&g_14916585c;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149165860;
        v4 = (uint64_t)v2 * 120;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                *(v256_u *)((void *)v5 + 80) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v5 + 48) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v5 + 16) = v256(0, 0, 0, 0);
                sub_1458cf320(v5, v6);
            }
            v6 = (void *)v6 + 120;
            v5 = (void *)v5 + 120;
            v7 = v7 - 120;
        } while (v7 != 0);
        do {
            sub_141be7d80(v3);
            v3 = (void *)v3 + 120;
            v4 = v4 - 120;
        } while (v4 != 0);
    }
    v8 = *(uint64_u *)&g_149165860;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(ptr_u *)&g_149165860 = v1;
    *(uint32_u *)&g_149165858 = a1;
    return;
}

struct s_1458cf630_0 *sub_1458cf630(struct s_1458cf630_0 *a1)
{
    struct s_1458cf630_0 *v1, *v3, *v4, *v5, *v6, *v8, *v9, *v11, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v23, *v24, *v25, *v26, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v37, *v38, *v39,
        *v40;
    uint8_t v2, v7, v12, v27, v36;
    uint64_t v10, v41;
    bool v13;
    struct s_1458cf630_32 *v14;
    void *v15;

    v1 = (struct s_1458cf630_0 *)a1->f0x10_64;
    v2 = v1->f0x19_8;
    if (v2 == 0) {
        v3 = v1;
        for (;;) {
            v4 = (struct s_1458cf630_0 *)v3->f0x0_64;
            if (v4->f0x19_8 == 0) {
                v3 = v4;
            } else {
                break;
            }
        }
    } else {
        v5 = a1;
        for (;;) {
            v3 = (struct s_1458cf630_0 *)v5->f0x8_64;
            if (v3->f0x19_8 != 0 || (uint64_t)v5 != v3->f0x10_64) break;
            v5 = v3;
        }
    }
    v6 = (struct s_1458cf630_0 *)a1->f0x0_64;
    v7 = v6->f0x19_8;
    if (__builtin_expect(!!((v2 | v7) == 0), 0)) {
        v8 = (struct s_1458cf630_0 *)v3->f0x10_64;
        if (v3 != a1) {
            v6->f0x8_64 = (uint64_t)v3;
            v3->f0x0_64 = (uint64_t)v6;
            if (__builtin_expect(!!(v3 != v1), 0)) {
                v9 = (struct s_1458cf630_0 *)v3->f0x8_64;
                if (v8->f0x19_8 == 0) {
                    v8->f0x8_64 = (uint64_t)v9;
                }
                v9->f0x0_64 = (uint64_t)v8;
                v3->f0x10_64 = (uint64_t)v1;
                *(ptr_u *)(a1->f0x10_64 + 8) = v3;
            } else {
                v9 = v3;
            }
            v10 = *(uint64_u *)&g_149165820 + 8;
            if (*(uint64_u *)v10 != (uint64_t)a1) {
                v11 = (struct s_1458cf630_0 *)a1->f0x8_64;
                if (__builtin_expect(!!(v11->f0x0_64 == (uint64_t)a1), 0)) {
                    v11->f0x0_64 = (uint64_t)v3;
                } else {
                    v11->f0x10_64 = (uint64_t)v3;
                }
            } else {
                *(ptr_u *)v10 = v3;
                v11 = (struct s_1458cf630_0 *)a1->f0x8_64;
            }
            v3->f0x8_64 = (uint64_t)v11;
            v3->f0x18_8 = a1->f0x18_8;
            v12 = v3->f0x18_8;
            a1->f0x18_8 = v12;
            goto L_b17;
        }
    } else {
        v8 = v7 == 0 ? v6 : v1;
    }
    v9 = (struct s_1458cf630_0 *)a1->f0x8_64;
    v13 = v8->f0x19_8 == 0;
    if (__builtin_expect(!!(v13), 0)) {
        v8->f0x8_64 = (uint64_t)v9;
    }
    v14 = *(ptr_u *)&g_149165820;
    if (v14->f0x8_64 == (uint64_t)a1) {
        v15 = (void *)v14 + 8;
    } else {
        v15 = (void *)v9 + ((uint32_t)(v9->f0x0_64 != (uint64_t)a1) << 4);
    }
    *(ptr_u *)v15 = v8;
    if (v14->f0x0_64 == (uint64_t)a1) {
        if (__builtin_expect(!!(v13), 0)) {
            v16 = v8;
            for (;;) {
                v17 = (struct s_1458cf630_0 *)v16->f0x0_64;
                if (v17->f0x19_8 == 0) {
                    v16 = v17;
                } else {
                    break;
                }
            }
        } else {
            v16 = v9;
        }
        v14->f0x0_64 = (uint64_t)v16;
    }
    if (v14->f0x10_64 == (uint64_t)a1) {
        if (__builtin_expect(!!(v13), 0)) {
            v18 = v8;
            for (;;) {
                v19 = (struct s_1458cf630_0 *)v18->f0x10_64;
                if (v19->f0x19_8 == 0) {
                    v18 = v19;
                } else {
                    break;
                }
            }
            v14->f0x10_64 = (uint64_t)v18;
        } else {
            v20 = v9;
            v14->f0x10_64 = (uint64_t)v20;
        }
    }
L_b17:
    if (a1->f0x18_8 == 1) {
        v21 = (struct s_1458cf630_0 *)(*(uint64_u *)&g_149165820 + 8);
        if ((uint64_t)v8 != v21->f0x0_64) {
            for (;;) {
                if (v8->f0x18_8 != 1) {
                    v8->f0x18_8 = 1;
                    goto L_1458cf8c5;
                }
                v22 = (struct s_1458cf630_0 *)v9->f0x0_64;
                if (v8 == v22) {
                    v22 = (struct s_1458cf630_0 *)v9->f0x10_64;
                    if (v22->f0x18_8 == 0) {
                        v22->f0x18_8 = 1;
                        v9->f0x18_8 = 0;
                        v23 = (struct s_1458cf630_0 *)v22->f0x0_64;
                        v9->f0x10_64 = (uint64_t)v23;
                        if (v23->f0x19_8 == 0) {
                            v23->f0x8_64 = (uint64_t)v9;
                        }
                        v24 = (struct s_1458cf630_0 *)v9->f0x8_64;
                        v22->f0x8_64 = (uint64_t)v24;
                        if (v21->f0x0_64 == (uint64_t)v9) {
                            v21->f0x0_64 = (uint64_t)v22;
                        } else if (v24->f0x0_64 == (uint64_t)v9) {
                            v24->f0x0_64 = (uint64_t)v22;
                        } else {
                            v24->f0x10_64 = (uint64_t)v22;
                            v23 = (struct s_1458cf630_0 *)v9->f0x10_64;
                        }
                        v22->f0x0_64 = (uint64_t)v9;
                        v9->f0x8_64 = (uint64_t)v22;
                        v22 = v23;
                    }
                    if (v22->f0x19_8 == 0) {
                        v25 = (struct s_1458cf630_0 *)v22->f0x0_64;
                        v26 = (struct s_1458cf630_0 *)v22->f0x10_64;
                        v27 = v26->f0x18_8;
                        if (v25->f0x18_8 != 1) {
                            if (v27 == 1) {
                                v25->f0x18_8 = 1;
                                v22->f0x18_8 = 0;
                                v28 = (struct s_1458cf630_0 *)v25->f0x10_64;
                                v22->f0x0_64 = (uint64_t)v28;
                                if (v28->f0x19_8 == 0) {
                                    v28->f0x8_64 = (uint64_t)v22;
                                }
                                v29 = (struct s_1458cf630_0 *)v22->f0x8_64;
                                v25->f0x8_64 = (uint64_t)v29;
                                if (v21->f0x0_64 == (uint64_t)v22) {
                                    v30 = v21;
                                } else {
                                    v30 = v29->f0x10_64 != (uint64_t)v22 ? v29 : (void *)v29 + 16;
                                }
                                v30->f0x0_64 = (uint64_t)v25;
                                v25->f0x10_64 = (uint64_t)v22;
                                v22->f0x8_64 = (uint64_t)v25;
                                v22 = (struct s_1458cf630_0 *)v9->f0x10_64;
                                v26 = (struct s_1458cf630_0 *)v22->f0x10_64;
                                v25 = (struct s_1458cf630_0 *)v22->f0x0_64;
                            }
                        } else if (v27 == 1) {
                            v22->f0x18_8 = 0;
                            goto L_1458cf7bc;
                        }
                        v22->f0x18_8 = v9->f0x18_8;
                        v9->f0x18_8 = 1;
                        v26->f0x18_8 = 1;
                        v9->f0x10_64 = (uint64_t)v25;
                        if (v25->f0x19_8 == 0) {
                            v25->f0x8_64 = (uint64_t)v9;
                        }
                        v31 = (struct s_1458cf630_0 *)v9->f0x8_64;
                        v22->f0x8_64 = (uint64_t)v31;
                        if (v21->f0x0_64 != (uint64_t)v9) {
                            v21 = (void *)v31 + ((uint32_t)(v31->f0x0_64 != (uint64_t)v9) << 4);
                        }
                        v21->f0x0_64 = (uint64_t)v22;
                        v22->f0x0_64 = (uint64_t)v9;
                        break;
                    }
                } else {
                    if (v22->f0x18_8 == 0) {
                        v22->f0x18_8 = 1;
                        v9->f0x18_8 = 0;
                        v32 = (struct s_1458cf630_0 *)v22->f0x10_64;
                        v9->f0x0_64 = (uint64_t)v32;
                        if (v32->f0x19_8 == 0) {
                            v32->f0x8_64 = (uint64_t)v9;
                        }
                        v33 = (struct s_1458cf630_0 *)v9->f0x8_64;
                        v22->f0x8_64 = (uint64_t)v33;
                        if (v21->f0x0_64 != (uint64_t)v9) {
                            if (v33->f0x10_64 == (uint64_t)v9) {
                                v33->f0x10_64 = (uint64_t)v22;
                            } else {
                                v33->f0x0_64 = (uint64_t)v22;
                                v32 = (struct s_1458cf630_0 *)v9->f0x0_64;
                            }
                        } else {
                            v21->f0x0_64 = (uint64_t)v22;
                        }
                        v22->f0x10_64 = (uint64_t)v9;
                        v9->f0x8_64 = (uint64_t)v22;
                        v22 = v32;
                    }
                    if (__builtin_expect(!!(v22->f0x19_8 == 0), 1)) {
                        v34 = (struct s_1458cf630_0 *)v22->f0x10_64;
                        v35 = (struct s_1458cf630_0 *)v22->f0x0_64;
                        v36 = v35->f0x18_8;
                        if (__builtin_expect(!!(v34->f0x18_8 != 1), 1)) {
                            if (v36 == 1) {
                                v34->f0x18_8 = 1;
                                v22->f0x18_8 = 0;
                                v37 = (struct s_1458cf630_0 *)v34->f0x0_64;
                                v22->f0x10_64 = (uint64_t)v37;
                                if (__builtin_expect(!!(v37->f0x19_8 == 0), 0)) {
                                    v37->f0x8_64 = (uint64_t)v22;
                                }
                                v38 = (struct s_1458cf630_0 *)v22->f0x8_64;
                                v34->f0x8_64 = (uint64_t)v38;
                                if (v21->f0x0_64 == (uint64_t)v22) {
                                    v38 = v21;
                                } else if (v38->f0x0_64 != (uint64_t)v22) {
                                    v38 = (void *)v38 + 16;
                                }
                                v38->f0x0_64 = (uint64_t)v34;
                                v34->f0x0_64 = (uint64_t)v22;
                                v22->f0x8_64 = (uint64_t)v34;
                                v22 = (struct s_1458cf630_0 *)v9->f0x0_64;
                                v35 = (struct s_1458cf630_0 *)v22->f0x0_64;
                                v34 = (struct s_1458cf630_0 *)v22->f0x10_64;
                            }
                        } else if (v36 == 1) {
                            v22->f0x18_8 = 0;
                            goto L_1458cf7bc;
                        }
                        v22->f0x18_8 = v9->f0x18_8;
                        v9->f0x18_8 = 1;
                        v35->f0x18_8 = 1;
                        v9->f0x0_64 = (uint64_t)v34;
                        if (v34->f0x19_8 == 0) {
                            v34->f0x8_64 = (uint64_t)v9;
                        }
                        v39 = (struct s_1458cf630_0 *)v9->f0x8_64;
                        v22->f0x8_64 = (uint64_t)v39;
                        if (v21->f0x0_64 != (uint64_t)v9) {
                            v21 = v39->f0x10_64 != (uint64_t)v9 ? v39 : (void *)v39 + 16;
                        }
                        v21->f0x0_64 = (uint64_t)v22;
                        v22->f0x10_64 = (uint64_t)v9;
                        break;
                    }
                }
            L_1458cf7bc:
                v40 = (struct s_1458cf630_0 *)v9->f0x8_64;
                if ((uint64_t)v9 == v21->f0x0_64) {
                    v9->f0x18_8 = 1;
                    goto L_1458cf8c5;
                }
                v8 = v9;
                v9 = v40;
            }
            v9->f0x8_64 = (uint64_t)v22;
        }
        v8->f0x18_8 = 1;
    }
L_1458cf8c5:
    v41 = *(uint64_u *)&g_149165828;
    if (v41 != 0) {
        *(uint64_u *)&g_149165828 = v41 - 1;
    }
    return a1;
}
