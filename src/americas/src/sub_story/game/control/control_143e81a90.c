#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143e81a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/audio/audio_140a057f0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/system/system_141e81850.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed440.h"
#include "americas/src/sub_story/game/network/network_145996880.h"

void sub_143e81a90(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint64_u *)&g_1498f7350;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1498f72f0);
    }
    *(uint32_u *)&g_1498f72e4 = 0;
    v2 = *(uint64_u *)&g_1498f72e8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1498f72e0 = 0;
    *(uint64_u *)&g_1498f72e8 = 0;
    v3 = *(uint64_u *)&g_1498f72c8;
    if (v3 != 0) {
        ((fn_t)v3)(&g_1498f7270);
    }
    *(uint32_u *)&g_1498f725c = 0;
    v4 = *(uint64_u *)&g_1498f7260;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1498f7258 = 0;
    *(uint64_u *)&g_1498f7260 = 0;
    v5 = *(uint64_u *)&g_1498f7240;
    if (v5 != 0) {
        ((fn_t)v5)(&g_1498f71e0);
    }
    *(uint32_u *)&g_1498f71d4 = 0;
    v6 = *(uint64_u *)&g_1498f71d8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_1498f71d0 = 0;
    *(uint64_u *)&g_1498f71d8 = 0;
    v7 = *(uint64_u *)&g_1498f71b8;
    if (v7 != 0) {
        ((fn_t)v7)(&g_1498f7160);
    }
    *(uint32_u *)&g_1498f714c = 0;
    v8 = *(uint64_u *)&g_1498f7150;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_1498f7148 = 0;
    *(uint64_u *)&g_1498f7150 = 0;
    v9 = *(uint64_u *)&g_1498f7130;
    if (v9 != 0) {
        ((fn_t)v9)(&g_1498f70d0);
    }
    *(uint32_u *)&g_1498f70c4 = 0;
    v10 = *(uint64_u *)&g_1498f70c8;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&g_1498f70c0 = 0;
    *(uint64_u *)&g_1498f70c8 = 0;
    return;
}

void sub_143e81c10(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    sub_140d95680(&g_1498f7788);
    v1 = *(uint64_u *)&g_1498f7770;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1498f7710);
    }
    if (*(uint16_u *)&g_1498f770a != 0) {
        v2 = *(uint64_u *)&g_1498f7700;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_140d95680(&g_1498f76e0);
    v3 = *(uint64_u *)&g_1498f76c8;
    if (v3 != 0) {
        ((fn_t)v3)(&g_1498f7670);
    }
    if (*(uint16_u *)&g_1498f7662 != 0) {
        v4 = *(uint64_u *)&g_1498f7658;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_140d95680(&g_1498f7638);
    v5 = *(uint64_u *)&g_1498f7620;
    if (v5 != 0) {
        ((fn_t)v5)(&g_1498f75c0);
    }
    if (*(uint16_u *)&g_1498f75ba != 0) {
        v6 = *(uint64_u *)&g_1498f75b0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_140d95680(&g_1498f7590);
    v7 = *(uint64_u *)&g_1498f7578;
    if (v7 != 0) {
        ((fn_t)v7)(&g_1498f7520);
    }
    if (*(uint16_u *)&g_1498f7512 != 0) {
        v8 = *(uint64_u *)&g_1498f7508;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    sub_140d95680(&g_1498f74e8);
    v9 = *(uint64_u *)&g_1498f74d0;
    if (v9 != 0) {
        ((fn_t)v9)(&g_1498f7470);
    }
    if (*(uint16_u *)&g_1498f746a != 0) {
        v10 = *(uint64_u *)&g_1498f7460;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

void sub_143e81d60(void)
{
    uint32_t v1, v3, v4;
    struct s_143e81d60_32 *v2;

    v1 = *(uint32_u *)&g_1498f77cc;
    v2 = *(ptr_u *)&g_1498f77d0;
    if (v1 != 0) {
        v3 = v1;
        do {
            if (__builtin_expect(!!(v2->f0x0_32 != 0), 0)) {
                sub_1451e8820(v2);
                sub_145996880((void *)v2 + 16);
                v4 = *(uint32_u *)&g_1498f77cc - 1;
                *(uint32_u *)&g_1498f77cc = v4;
                v3 = v4;
            }
            v2 = (void *)v2 + 32;
        } while (v3 != 0);
        v2 = *(ptr_u *)&g_1498f77d0;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1498f77c8 = 0;
    *(uint64_u *)&g_1498f77d0 = 0;
    return;
}

void sub_143e81de0(void)
{
    uint32_t v1, v3, v4;
    struct s_143e81de0_32 *v2;

    v1 = *(uint32_u *)&g_1498f77dc;
    v2 = *(ptr_u *)&g_1498f77e0;
    if (v1 != 0) {
        v3 = v1;
        do {
            if (__builtin_expect(!!(v2->f0x0_32 != 0), 0)) {
                sub_1451e8820(v2);
                sub_145996880((void *)v2 + 16);
                v4 = *(uint32_u *)&g_1498f77dc - 1;
                *(uint32_u *)&g_1498f77dc = v4;
                v3 = v4;
            }
            v2 = (void *)v2 + 32;
        } while (v3 != 0);
        v2 = *(ptr_u *)&g_1498f77e0;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1498f77d8 = 0;
    *(uint64_u *)&g_1498f77e0 = 0;
    return;
}

void sub_143e81e60(void)
{
    uint32_t v1, v3, v4;
    struct s_143e81e60_32 *v2;

    v1 = *(uint32_u *)&g_1498f77ec;
    v2 = *(ptr_u *)&g_1498f77f0;
    if (v1 != 0) {
        v3 = v1;
        do {
            if (__builtin_expect(!!(v2->f0x0_32 != 0), 0)) {
                sub_1451e8820(v2);
                sub_145996880((void *)v2 + 16);
                v4 = *(uint32_u *)&g_1498f77ec - 1;
                *(uint32_u *)&g_1498f77ec = v4;
                v3 = v4;
            }
            v2 = (void *)v2 + 32;
        } while (v3 != 0);
        v2 = *(ptr_u *)&g_1498f77f0;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1498f77e8 = 0;
    *(uint64_u *)&g_1498f77f0 = 0;
    return;
}

void sub_143e81ee0(void)
{
    uint32_t v1, v3, v4;
    struct s_143e81ee0_32 *v2;

    v1 = *(uint32_u *)&g_1498f77fc;
    v2 = *(ptr_u *)&g_1498f7800;
    if (v1 != 0) {
        v3 = v1;
        do {
            if (__builtin_expect(!!(v2->f0x0_32 != 0), 0)) {
                sub_1451e8820(v2);
                sub_145996880((void *)v2 + 16);
                v4 = *(uint32_u *)&g_1498f77fc - 1;
                *(uint32_u *)&g_1498f77fc = v4;
                v3 = v4;
            }
            v2 = (void *)v2 + 32;
        } while (v3 != 0);
        v2 = *(ptr_u *)&g_1498f7800;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1498f77f8 = 0;
    *(uint64_u *)&g_1498f7800 = 0;
    return;
}

void sub_143e81f60(void)
{
    struct s_143e81f60_33 *v1;
    uint32_t v2, v4, v6, v11, v13, v16, v17, v21, v22, v23, v24, v26, v29, v33;
    struct s_143e81f60_34 *v3;
    struct s_143e81f60_35 *v5;
    uint64_t v7, v10, v20, v28, v32;
    uint16_t v8, v15, v18;
    void *v9, *v12, *v14, *v19, *v30;
    int32_t v25;
    struct s_143e81f60_36 *v27;
    uint8_t v31;
    uint8_t local_54[20];

    v1 = *(ptr_u *)&g_1498f7810;
    v2 = *(uint32_u *)&g_1498f780c;
    if (v2 != 0) {
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4 = v2;
        do {
            if (v1->f0x0_32 == 0) goto continue_b42;
            v1->f0x0_32 = 0;
            v5 = (struct s_143e81f60_35 *)v1->f0x10_64;
            v6 = v1->f0xc_32;
            if (v6 != 0) {
                v7 = ((uint64_t)v6 << 5) + (uint64_t)v5;
                do {
                    if (__builtin_expect(!!(v5->f0x1a_16 != 0), 1)) {
                        v8 = v5->f0x18_16;
                        if (v8 != 0) {
                            v9 = (void *)v5->f0x10_64;
                            v10 = 0;
                            for (;;) {
                                v11 = *(uint32_u *)(v9 + (v10 << 2));
                                if (v11 != 0) break;
                                v10 = v10 + 1;
                                if (v8 == v10) goto L_b6;
                            }
                            v12 = *(ptr_u *)&g_14aad4518;
                            v13 = ((uint32_t)(uint16_t)v10 << 5) | ctz32(v11);
                            for (;;) {
                                do {
                                    v14 = v12 + ((uint64_t)v13 << 1);
                                    v15 = *(uint16_u *)v14;
                                    v16 = (uint64_t)v15 - 1;
                                    v17 = v16 & 0x7fff;
                                    v18 = atomic_cas16((uint64_t)v14, v15, (uint16_t)(v17 != 0 ? v16 : v17));
                                } while (v15 != v18);
                                v19 = (void *)v5->f0x10_64;
                                v20 = (uint32_t)((int32_t)v13 / 32);
                                v21 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v13 & 0x1f) + 1)) & *(uint32_u *)(v19 + (v20 << 2));
                                if (v21 != 0) {
                                    v22 = v21;
                                    goto continue_b30;
                                }
                                v23 = (uint32_t)v5->f0x18_16 - 1;
                                do {
                                    if (v23 == (uint32_t)v20) goto L_b6;
                                    v20 = (uint32_t)v20 + 1;
                                    v24 = *(uint32_u *)(v19 + (v20 << 2));
                                } while (v24 == 0);
                                v22 = v24;
                            continue_b30:
                                v25 = ((uint32_t)v20 << 5) | ctz32(v22);
                                if (((v25 < v5->f0x1a_16) & (v25 != -1)) == 0) break;
                                v13 = v25;
                            }
                        }
                    }
                L_b6:
                    sub_1454bfed0(local_54, v5->f0x0_32);
                    v26 = *(uint32_u *)local_54;
                    if (v26 != 0) {
                        v27 = (struct s_143e81f60_36 *)sub_144f61f30(v26);
                        if (v27 != NULL) {
                            if (v27->f0x344_8 != 7) {
                                v28 = sub_144f61f30(*(uint32_u *)local_54) + 836;
                                if (*(uint8_t *)v28 != 4 && *(uint8_t *)v28 != 5) {
                                    if (*(uint8_t *)v28 != 6) goto L_b8;
                                }
                            }
                        }
                    }
                    v29 = v5->f0x4_32;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v30 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v3->f0x1458_32 << 3)) + 136);
                        *(ptr_u *)&local_54[12] = v30;
                        sub_140004b40(v30);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint64_u *)&local_54[4] = v3->f0x1470_64;
                            if (v31 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            *(uint64_u *)&local_54[4] = v3->f0x1470_64;
                        }
                        sub_140c18c80(*(uint64_u *)&local_54[4] + 5512, v29, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v3->f0x1458_32 << 3)) + 129) & 1);
                        sub_144d9dab0(*(uint64_u *)&local_54[12]);
                    }
                L_b8:
                    v32 = v5->f0x10_64;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                    v5->f0x10_64 = 0;
                    v5->f0x18_32 = 0;
                    v5 = (void *)v5 + 32;
                } while ((uint64_t)v5 != v7);
                v5 = (struct s_143e81f60_35 *)v1->f0x10_64;
            }
            v1->f0xc_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v33 = *(uint32_u *)&g_1498f780c - 1;
            *(uint32_u *)&g_1498f780c = v33;
            v4 = v33;
        continue_b42:
            v1 = (void *)v1 + 24;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_1498f7810;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498f7808 = 0;
    *(uint64_u *)&g_1498f7810 = 0;
    return;
}

void sub_143e822a0(void)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_145996880_0 *v3;

    v1 = *(ptr_u *)&g_1498f7820;
    v2 = *(uint32_u *)&g_1498f781c;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = v2;
        do {
            v5 = (void *)v3 - 8;
            if (__builtin_expect(!!(*(uint16_u *)v5 != 0xffff), 0)) {
                *(uint32_u *)v5 = 0xffff;
                sub_145996880(v3);
                v6 = *(uint32_u *)&g_1498f781c - 1;
                *(uint32_u *)&g_1498f781c = v6;
                v4 = v6;
            }
            v3 = (void *)v3 + 24;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_1498f7820;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498f7818 = 0;
    *(uint64_u *)&g_1498f7820 = 0;
    return;
}

void sub_143e82320(void)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_140d95680_0 *v3;

    v1 = *(ptr_u *)&g_1498f7838;
    v2 = *(uint32_u *)&g_1498f7834;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = v2;
        do {
            v5 = (void *)v3 - 8;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                sub_140d95680(v3);
                v6 = *(uint32_u *)&g_1498f7834 - 1;
                *(uint32_u *)&g_1498f7834 = v6;
                v4 = v6;
            }
            v3 = (void *)v3 + 40;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_1498f7838;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498f7830 = 0;
    *(uint64_u *)&g_1498f7838 = 0;
    return;
}

void sub_143e823a0(void)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_140d95680_0 *v3;

    v1 = *(ptr_u *)&g_1498f7878;
    v2 = *(uint32_u *)&g_1498f7874;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = v2;
        do {
            v5 = (void *)v3 - 8;
            if (*(uint32_u *)v5 != 0) {
                *(uint32_u *)v5 = 0;
                sub_140d95680(v3);
                v6 = *(uint32_u *)&g_1498f7874 - 1;
                *(uint32_u *)&g_1498f7874 = v6;
                v4 = v6;
            }
            v3 = (void *)v3 + 40;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_1498f7878;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498f7870 = 0;
    *(uint64_u *)&g_1498f7878 = 0;
    return;
}

void sub_143e82420(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1498f7892 != 0) {
        v1 = *(uint64_u *)&g_1498f7888;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
