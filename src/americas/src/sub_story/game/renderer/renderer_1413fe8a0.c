#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe8a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/peds/peds_1409b2780.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe390.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/peds/peds_144e70390.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_1413fe8a0(struct s_1413fe8a0_0 *a1, struct s_1413fe8a0_1 *a2)
{
    uint32_t v1, v5, v10, v14, v19, v24;
    struct s_1413fe8a0_35 *v2;
    uint64_t v3, v7, v8, v11, v15, v16, v18, v21, v22, v23, v31, v32, v34, v35, v36, v37, v38;
    struct s_1413fe8a0_33 *v4, *v6;
    void *v9, *v12, *v25, *v27, *v29, *v33;
    bool v13;
    uint8_t v17, v20;
    uint16_t v26, v28;
    struct s_1413fec60_1 *v30;
    uint8_t local_18c8[48];
    uint8_t local_1898[16];
    uint8_t local_1888[16];
    uint64_t local_1870;
    uint8_t local_1868[8];
    uint64_t local_1860;
    uint64_t local_1858;
    uint8_t local_1850[2056];
    uint8_t local_1048[4080];

    __chkstk();
    v1 = a1->f0x4_32;
    *(ptr_u *)&local_1898[8] = a2;
    if (__builtin_expect(!!((int32_t)v1 < 0), 0)) {
        if ((v1 >> 30) & 1) {
            v2 = (struct s_1413fe8a0_35 *)sub_1414a2270(v1);
            a2 = *(ptr_u *)&local_1898[8];
        } else {
            v3 = v1 & 0x3fffffff;
            v2 = (void *)&g_14abc3cb0 + ((v3 << 7) + (v3 << 3));
            a2 = *(ptr_u *)&local_1898[8];
        }
    } else {
        v4 = (struct s_1413fe8a0_33 *)a2->f0x148_64;
        v5 = a2->f0x144_32;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = v4;
        } else {
            v7 = v5;
            v6 = v4;
            do {
                v8 = v7 >> 1;
                v9 = (void *)v6 + ((v8 + (v7 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)(v9 + 20);
                v7 = v10 > v1 ? v8 : ~v8 + v7;
                v6 = (struct s_1413fe8a0_33 *)(v10 <= v1 ? (uint64_t)v9 + 24 : (uint64_t)v6);
            } while ((int64_t)v7 > 0);
        }
        if (__builtin_expect(!!((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v5 * 24), 0)) {
            v2 = NULL;
        } else {
            v11 = v1 - v6->f0x10_32;
            v2 = (struct s_1413fe8a0_35 *)(*(uint64_u *)(v6->f0x0_64 + 48) + ((v11 << 7) + (v11 << 3)));
            if (__builtin_expect(!!((int32_t)v2->f0x6c_32 < 0), 0)) {
                v2 = *(ptr_u *)(sub_143345820(v2) + 8);
            }
        }
    }
    sub_1407cd470(&local_1860, v2);
    v12 = (void *)local_1860;
    v13 = v12 == NULL;
    if (__builtin_expect(!!(v13), 0)) {
        v14 = 0xffffffff;
    } else {
        v14 = (uint32_t)sub_145171ec0(v12);
    }
    v15 = 8;
    do {
        v16 = (uint64_t)local_18c8 + v15;
        *(uint128_t *)(v16 + 2152) = 0;
        *(uint32_u *)(v16 + 2160) = 0xffffffff;
        v15 = v15 + 16;
    } while (v15 != 4104);
    local_1858 = (uint64_t)v12;
    *(uint64_u *)local_1898 = 0;
    v17 = a1->f0x0_32;
    if ((v17 & 0x18) == 0) {
        v18 = 0;
    } else {
        v18 = a2->f0xf0_64 + a1->f0xc_32 + 2;
        *(uint64_u *)local_1898 = v18;
    }
    if ((v17 & 8) == 0) {
        v19 = 1;
    } else {
        *(uint64_u *)local_1898 = v18 + 1;
        v20 = *(uint8_t *)v18;
        v19 = (uint64_t)v20 + 1;
        if (v20 != 0) {
            v22 = (uint64_t)local_1048;
            v21 = (uint64_t)local_1850;
            v23 = v20;
            do {
                sub_1413fec60(local_1898, *(uint64_u *)&local_1898[8], v21, v22, local_1888);
                v21 = v21 + 8;
                v22 = v22 + 16;
                v23 = v23 - 1;
            } while (v23 != 0);
            v14 = v14;
        }
    }
    v24 = a1->f0x8_32;
    if (v24 != -1) {
        sub_144e70390(local_1888, v24, v2->f0x50_64);
        sub_140051860(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240), local_1888, v19, &local_1858, 0, 0);
    }
    if (__builtin_expect(!!((a1->f0x0_8 & 0x10) != 0), 0)) {
        v25 = *(ptr_u *)local_1898;
        v26 = *(uint16_u *)v25;
        *(ptr_u *)local_1898 = v25 + 2;
        v27 = v12 + 8;
        v28 = v26;
        while (v28 != 0) {
            v29 = *(ptr_u *)local_1898;
            v30 = *(ptr_u *)&local_1898[8];
            *(uint128_t *)local_1888 = 0;
            v31 = *(uint32_u *)v29;
            *(uint32_u *)&local_1888[8] = 0xffffffff;
            *(ptr_u *)local_1898 = v29 + 4;
            sub_1413fec60(local_1898, v30, local_1868, local_1888, &local_1870);
            v32 = *(uint64_u *)local_1888;
            if (__builtin_expect(!!(v32 == 0), 0)) {
                memcpy(v27 + v31, local_1868, local_1870);
            } else {
                v33 = v27 + v31;
                *(uint64_u *)v33 = v32;
                v34 = *(uint64_u *)&g_14abce178;
                if (((v34 + 0x1fffff >= v32) & (v34 <= v32)) == 1) {
                    v35 = *(uint64_u *)&g_14abce1e8;
                    v36 = (uint64_t)v33 - v35;
                    if ((((uint64_t)v33 >= v35) & (v36 < 0x1000000)) != 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v36 >> 9)) = 1;
                    }
                }
                sub_145171ef0(*(uint32_u *)&local_1888[8]);
            }
            v14 = v14;
            v28 = v28 - 1;
        }
    }
    v37 = 4096;
    do {
        v38 = (uint64_t)local_18c8 + v37;
        if (__builtin_expect(!!(*(uint64_u *)(v38 + 2144) != 0), 0)) {
            sub_145171ef0(*(uint32_u *)(v38 + 2152));
        }
        v37 = v37 - 16;
    } while (v37 != 0);
    if (!v13) {
        sub_145171ef0(v14);
    }
    return v12;
}

void sub_1413fec60(void *a1, struct s_1413fec60_1 *a2, void *a3, struct s_1413fec60_3 *a4, uint64_t a5)
{
    struct s_1413fec60_32 *v1;
    void *v2, *v15, *v28, *v29, *v32, *v33, *v43;
    uint8_t v3, v22;
    uint32_t v4, v6, v11, v16, v26, v27, v30, v31, v34, v39, v44, v46;
    uint64_t v5, v7, v9, v13, v14, v17, v18, v19, v20, v21, v24, v36, v41, v42, v45;
    struct s_1413fec60_35 *v8;
    struct s_1413fec60_33 *v10, *v12;
    uint16_t v23;
    struct s_140aeb590_16 *v25;
    struct s_1413fec60_40 *v35;
    struct s_1413fec60_37 *v37;
    struct s_1413fec60_38 *v38, *v40;
    uint8_t local_60[16];
    uint8_t local_4c[12];

    v1 = *(ptr_u *)a1;
    v2 = (void *)a5;
    *(ptr_u *)a1 = (void *)v1 + 1;
    v3 = v1->f0x0_8;
    if (v3 != 11) {
        v4 = (uint32_t)v3 - 5;
        if (v4 > 15) {
            v5 = *(uint64_u *)v2;
            *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
            return;
        }
        switch ((uint64_t)v4) {
        case 0:
            v6 = v1->f0x1_32;
            *(ptr_u *)a1 = (void *)v1 + 5;
            if (v6 == -1) {
                v7 = 0;
            } else {
                if (__builtin_expect(!!((int32_t)v6 < 0), 0)) {
                    if ((v6 >> 30) & 1) {
                        v8 = (struct s_1413fec60_35 *)sub_1414a2270(v6);
                    } else {
                        v9 = v6 & 0x3fffffff;
                        v8 = (void *)&g_14abc3cb0 + ((v9 << 7) + (v9 << 3));
                    }
                } else {
                    v10 = (struct s_1413fec60_33 *)a2->f0x148_64;
                    v11 = a2->f0x144_32;
                    if (__builtin_expect(!!(v11 == 0), 0)) {
                        v12 = v10;
                    } else {
                        v13 = v11;
                        v12 = v10;
                        do {
                            v14 = v13 >> 1;
                            v15 = (void *)v12 + ((v14 + (v13 & 0xfffffffffffffffe)) << 3);
                            v16 = *(uint32_u *)(v15 + 20);
                            v13 = v16 > v6 ? v14 : ~v14 + v13;
                            v12 = (struct s_1413fec60_33 *)(v16 <= v6 ? (uint64_t)v15 + 24 : (uint64_t)v12);
                        } while ((int64_t)v13 > 0);
                    }
                    if ((uint64_t)v12 == (uint64_t)v10 + (uint64_t)v11 * 24) {
                        v8 = NULL;
                    } else {
                        v17 = v6 - v12->f0x10_32;
                        v8 = (struct s_1413fec60_35 *)(*(uint64_u *)(v12->f0x0_64 + 48) + ((v17 << 7) + (v17 << 3)));
                        if ((int32_t)v8->f0x6c_32 <= -1) {
                            v8 = *(ptr_u *)(sub_143345820(v8) + 8);
                        }
                    }
                }
                sub_144f61f00(local_60);
                sub_1413ff130(a4, sub_14088a550(*(uint64_u *)(sub_144f61f30(*(uint32_u *)local_60) + 680), v8, 0));
                v7 = a4->f0x0_64;
            }
            *(uint64_u *)a3 = v7;
            *(uint64_u *)v2 = 8;
            return;
        case 1:
            v18 = sub_1413ff0e0(a1);
            if (a4->f0x0_64 != 0) {
                sub_145171ef0(a4->f0x8_32);
            }
            a4->f0x0_64 = v18;
            if (v18 != 0) {
                a4->f0x8_32 = (uint32_t)sub_145171ec0(v18);
                v19 = a4->f0x0_64;
            } else {
                v19 = 0;
            }
            *(uint64_u *)a3 = v19;
            *(uint64_u *)v2 = 8;
            return;
        case 2:
            v20 = (int8_t)v1->f0x1_8;
            goto L_b27;
        case 3: case 12:
            v20 = v1->f0x1_8;
            goto L_b27;
        case 4: case 13:
            v21 = (int16_t)v1->f0x1_16;
            break;
        case 5:
            v21 = v1->f0x1_16;
            break;
        case 6: case 14:
            v5 = *(uint64_u *)v2;
            *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
            return;
        case 7: case 10:
            *(uint64_u *)a3 = v1->f0x1_32;
            *(uint64_u *)v2 = 4;
            v5 = 4;
            *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
            return;
        case 8: case 9: case 11:
            *(uint64_u *)a3 = v1->f0x1_64;
            *(uint64_u *)v2 = 8;
            v5 = 8;
            *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
            return;
        case 15:
            *(ptr_u *)&local_4c[4] = a2;
            *(ptr_u *)&local_60[8] = a1;
            *(ptr_u *)a1 = (void *)v1 + 2;
            v22 = v1->f0x1_8;
            v23 = v1->f0x2_16;
            v24 = ((uint32_t)v22 << 7) + ((uint64_t)v22 << 3);
            *(ptr_u *)a1 = (void *)v1 + 4;
            v25 = (struct s_140aeb590_16 *)sub_140aeb590(v23, v23, (void *)&g_14abc3cb0 + v24);
            sub_1413ff130(a4, v25);
            *(uint64_u *)a3 = a4->f0x0_64;
            *(uint64_u *)v2 = 8;
            if (*(uint32_u *)(g_14abc3ccc + v24) == 0x80000006) {
                if (v23 == 0) {
                    return;
                }
                v26 = 0;
                do {
                    *(uint64_u *)local_60 = sub_1413ff0e0(*(uint64_u *)&local_60[8]);
                    sub_1453c7f30(v25, v26, local_60);
                    v27 = v26 + 1;
                    v26 = v27;
                } while (v23 != v26);
                return;
            }
            if ((*(uint8_t *)(g_14abc3d1c + v24) & 1) != 0) {
                v28 = *(ptr_u *)&local_60[8];
                v29 = (void *)g_14abc3d20 + v24;
                memcpy((void *)v25 + 40, *(uint64_u *)v28, *(uint16_u *)v29 * (uint32_t)v23);
                *(uint64_u *)v28 = *(uint64_u *)v28 + *(uint16_u *)v29 * (uint32_t)v23;
                return;
            }
            sub_144f61f00(local_4c);
            if (v23 == 0) {
                return;
            }
            v30 = *(uint32_u *)local_4c;
            v31 = 0;
            do {
                v32 = *(ptr_u *)&local_60[8];
                v33 = *(ptr_u *)v32;
                v34 = *(uint32_u *)v33;
                *(ptr_u *)v32 = v33 + 4;
                if (__builtin_expect(!!((int32_t)v34 < 0), 0)) {
                    if ((v34 >> 30) & 1) {
                        v35 = (struct s_1413fec60_40 *)sub_1414a2270(v34);
                    } else {
                        v36 = v34 & 0x3fffffff;
                        v35 = (void *)&g_14abc3cb0 + ((v36 << 7) + (v36 << 3));
                    }
                } else {
                    v37 = *(ptr_u *)&local_4c[4];
                    v39 = v37->f0x144_32;
                    v38 = (struct s_1413fec60_38 *)v37->f0x148_64;
                    if (v39 == 0) {
                        v40 = v38;
                    } else {
                        v41 = v39;
                        v40 = v38;
                        do {
                            v42 = v41 >> 1;
                            v43 = (void *)v40 + ((v42 + (v41 & 0xfffffffffffffffe)) << 3);
                            v44 = *(uint32_u *)(v43 + 20);
                            v41 = v44 > v34 ? v42 : ~v42 + v41;
                            v40 = (struct s_1413fec60_38 *)(v44 <= v34 ? (uint64_t)v43 + 24 : (uint64_t)v40);
                        } while ((int64_t)v41 > 0);
                    }
                    if ((uint64_t)v40 == (uint64_t)v38 + (uint64_t)v39 * 24) {
                        v35 = NULL;
                    } else {
                        v45 = v34 - v40->f0x10_32;
                        v35 = (struct s_1413fec60_40 *)(*(uint64_u *)(v40->f0x0_64 + 48) + ((v45 << 7) + (v45 << 3)));
                        if ((int32_t)v35->f0x6c_32 <= -1) {
                            v35 = *(ptr_u *)(sub_143345820(v35) + 8);
                        }
                    }
                }
                *(uint64_u *)local_60 = sub_14088a550(*(uint64_u *)(sub_144f61f30(v30) + 680), v35, 0);
                sub_1453c7f30(v25, v31, local_60);
                v46 = v31 + 1;
                v31 = v46;
            } while (v31 != v23);
            return;
        default:
            __unreachable();
        }
        *(uint64_u *)a3 = v21;
        *(uint64_u *)v2 = 2;
        v5 = 2;
        *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
        return;
    }
    *(uint64_u *)a3 = (int32_t)v1->f0x1_32;
    *(uint64_u *)v2 = 4;
    v5 = 4;
    *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
    return;
L_b27:
    *(uint64_u *)a3 = v20;
    *(uint64_u *)v2 = 1;
    v5 = 1;
    *(uint64_u *)a1 = *(uint64_u *)a1 + v5;
    return;
}

uint64_t sub_1413ff0e0(void *a1)
{
    struct s_1413ff0e0_32 *v1, *v3;
    uint16_t v2;
    struct s_1406b19e0_16 *v4;
    uint64_t v5;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x0_16;
    *(ptr_u *)a1 = (void *)v1 + 2;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        if (v1->f0x2_8 == 0) {
            v3 = (void *)v1 + 2;
            v4 = NULL;
            *(ptr_u *)a1 = (void *)v3 + v2;
            return (uint64_t)v4;
        }
        v5 = 1;
    } else {
        v5 = v2;
    }
    v4 = (struct s_1406b19e0_16 *)sub_1406b19e0((void *)v1 + 2, v5, 0);
    v3 = *(ptr_u *)a1;
    *(ptr_u *)a1 = (void *)v3 + v2;
    return (uint64_t)v4;
}

void sub_1413ff130(struct s_1413ff130_0 *a1, void *a2)
{
    if (a1->f0x0_64 != 0) {
        sub_145171ef0(a1->f0x8_32);
    }
    a1->f0x0_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(a2);
    }
    return;
}
