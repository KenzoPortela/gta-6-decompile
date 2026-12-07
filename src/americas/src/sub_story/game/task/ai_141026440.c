#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14054e3b0.h"
#include "americas/src/sub_story/game/network/network_141a50320.h"
#include "americas/src/sub_story/game/audio/audio_141f89c00.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1454e6e90.h"

void sub_141026440(struct s_141026440_0 *a1)
{
    uint32_t v1, v6, v12, v15, v17, v18, v28, v30;
    void *v2, *v4, *v25;
    uint64_t v3, v7, v8, v10, v14, v19, v20, v21, v22, v23, v26, v27, v29;
    struct s_141026440_32 *v5;
    bool v9, v31;
    struct s_141f89c00_0 *v11;
    struct s_1425770f0_0 *v13;
    struct s_141026440_33 *v16;
    uint8_t v24;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_54[20];

    v1 = a1->f0xb8_32;
    v2 = (void *)a1->f0xc0_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    *(ptr_u *)&local_54[12] = (void *)a1 + 168;
    *(ptr_u *)&local_78[24] = (void *)a1 + 104;
    *(ptr_u *)&local_54[4] = (void *)a1 + 152;
    v5 = v2 + ((uint64_t)(uint32_t)v3 << 4);
    for (;;) {
        v6 = v5->f0x8_32;
        v7 = v5->f0x0_64;
        local_7c = v6;
        if (sub_144f0ec50(a1->f0x78_64, a1->f0x80_16, v6) != 0) {
            v8 = sub_141026a20(v7);
            v9 = v8 == 0;
            v10 = sub_141026a40(a1->f0x40_32, a1->f0x48_64, v9 ? v7 : v8);
            local_80 = v10;
            if ((uint32_t)v10 == -1) {
                v11 = *(ptr_u *)&local_54[4];
                v12 = a1->f0xa4_32 + 0x40000;
                local_80 = v12;
                sub_141f89c00(v11, &local_7c, local_78);
                v13 = *(ptr_u *)&local_78[24];
                v14 = (uint64_t)local_78;
                v15 = v12;
            } else {
                v15 = v10;
                if (!v9) {
                    v16 = (struct s_141026440_33 *)sub_1454e6e90(v7);
                    sub_142577220(v16->f0x10_64, v16->f0x20_64, (uint32_t)v10, v6);
                    sub_141f89c00(*(uint64_u *)&local_54[12], &local_7c, local_78);
                    v17 = a1->f0xb8_32;
                    if (v17 != 0) {
                        v18 = v17 - 1;
                        v19 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
                        v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                        v21 = a1->f0xc0_64;
                        v22 = ((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v18;
                        v23 = *(uint64_u *)(v21 + (v22 << 4));
                        v24 = v23 != 0;
                        if (v23 != 0 && v23 != v8) {
                            v25 = (void *)(v21 + 16);
                            do {
                                v22 = (uint32_t)(((v22 << 4) + (uint64_t)v25 - v21) >> 4) & v18;
                                v26 = v22 << 4;
                                v27 = *(uint64_u *)(v21 + v26);
                                v24 = v27 != 0;
                            } while (v27 != 0 && v27 != v8);
                        }
                        if (v24 != 0 && (~*(uint32_u *)(v21 + (v22 << 4) + 8) & 0x3fffff) != 0) goto L_b24;
                    }
                    VCALL(a1, 28)(a1, local_54, 0, v7);
                    sub_1425770f0(*(uint64_u *)&local_78[24], local_78, &local_80);
                    if (*(uint8_t *)&local_78[16] != 1) goto L_b24;
                    *(uint32_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 3) + 4) = *(uint32_u *)local_54;
                    goto L_b24;
                }
                v13 = *(ptr_u *)&local_78[24];
                v14 = (uint64_t)local_78;
            }
            sub_1425770f0(v13, v14, &local_80);
            if (*(uint8_t *)&local_78[16] == 1) {
                *(uint32_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 3) + 4) = v6;
            }
        L_b24:
            v28 = v6 & 0x3fffff;
            *(uint32_u *)(a1->f0x88_64 + ((uint64_t)(v28 == 0x3fffff ? 0xffffffff : v28) << 2)) = v15;
        }
        if ((uint32_t)v3 == v1) {
            v29 = v1;
            v30 = v1;
            goto continue_b33;
        }
        v30 = (uint32_t)v3 + 1;
        for (;;) {
            v31 = v30 == v1;
            if (v30 >= v1) {
                if (v31) break;
            } else {
                v29 = v30;
                if (*(uint64_u *)(v2 + (v29 << 4)) != 0) goto continue_b33;
            }
            v30 = v30 + 1;
        }
        v29 = v1;
        v30 = v1;
    continue_b33:
        v5 = v2 + (v29 << 4);
        if ((uint64_t)v5 == ((uint64_t)a1->f0xb8_32 << 4) + a1->f0xc0_64) {
            return;
        }
        v3 = v30;
    }
}

void sub_141026720(struct class_1461fd4e0 *a1)
{
    uint32_t v1, v7, v9, v10, v12, v13, v23, v24, v25, v26, v28, v30, v31, v32, v34, v36, v37, v38;
    void *v2, *v4, *v20, *v29;
    uint64_t v3, v6, v8, v11, v14, v15, v16, v17, v18, v21, v22, v27, v33, v35;
    struct s_141026720_32 *v5;
    uint8_t v19;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_44[4];

    v1 = a1->f0x60_32;
    v2 = (void *)a1->f0x68_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (__builtin_expect(!!(v1 == v3), 1)) {
                return;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    local_58 = (uint64_t)&a1->f0x70_32;
    v5 = v2 + ((uint64_t)(uint32_t)v3 << 4);
    do {
        v6 = v5->f0x0_64;
        v7 = v5->f0x8_32;
        v8 = sub_141026a20(v6);
        v9 = (uint32_t)sub_141026a40(a1->f0x38_32, a1->f0x40_64, v8 == 0 ? v6 : v8);
        if (__builtin_expect(!!(v9 != -1), 0)) {
            v10 = v7 & 0x3fffff;
            *(uint32_u *)(a1->f0x58_64 + ((uint64_t)(v10 == 0x3fffff ? 0xffffffff : v10) << 2)) = v9;
            if (v8 != 0) {
                local_5c = v9;
                v11 = ((uint64_t (*)(FD_ANYARGS))sub_141026ac0)(v6, 255);
                sub_141026ae0(&local_50, v6);
                sub_141026b10(local_50, local_5c, v7, v11);
                v12 = a1->f0x60_32;
                if (v12 != 0) {
                    v13 = v12 - 1;
                    v14 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
                    v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
                    v16 = a1->f0x68_64;
                    v17 = ((uint32_t)(v15 >> 33) ^ (uint32_t)v15) & v13;
                    v18 = *(uint64_u *)(v16 + (v17 << 4));
                    v19 = v18 != 0;
                    if (v18 != 0 && v18 != v8) {
                        v20 = (void *)(v16 + 16);
                        do {
                            v17 = (uint32_t)(((v17 << 4) + (uint64_t)v20 - v16) >> 4) & v13;
                            v21 = v17 << 4;
                            v22 = *(uint64_u *)(v16 + v21);
                            v19 = v22 != 0;
                        } while (v22 != 0 && v22 != v8);
                    }
                    if (v19 != 0 && (~*(uint32_u *)(v16 + (v17 << 4) + 8) & 0x3fffff) != 0) goto L_b18;
                }
                a1->vt->vf28__purecall(a1, local_44, 0, v6);
            } else if (v9 <= 0x3ffff) {
                v23 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                v25 = (v24 >> 16) ^ v24;
                v26 = *(uint32_u *)local_58;
                if (v26 == 0) {
                    __trap("bp");
                }
                v27 = a1->f0x78_64;
                v28 = v26 - 1;
                v29 = (void *)(v27 + ((uint64_t)(v28 & v25) << 3));
                v30 = *(uint32_u *)v29;
                if (v30 == v9) goto L_b18;
                v31 = v30;
                while (v31 != 0) {
                    v29 = (void *)(v27 + ((uint64_t)((uint32_t)(((uint64_t)v29 - v27 + 8) >> 3) & v28) << 3));
                    v32 = *(uint32_u *)v29;
                    if (v32 == v9) goto L_b18;
                    v31 = v32;
                }
                if (a1->f0x74_32 == v26 * 75 / 100) {
                    __trap("bp");
                }
                *(uint32_u *)v29 = v9;
                a1->f0x74_32 = a1->f0x74_32 + 1;
                v33 = a1->f0x78_64;
                v34 = a1->f0x70_32;
                v35 = (uint64_t)v29 - v33;
                v36 = v35 >> 3;
                if (v34 != (uint32_t)(v35 >> 3)) {
                    for (;;) {
                        if (*(uint32_u *)(v33 + ((uint64_t)v36 << 3)) != 0) break;
                        v37 = v36 + 1;
                        if (v34 == v37) {
                            v36 = v34;
                            break;
                        }
                        v36 = v37;
                    }
                }
                *(uint32_u *)(v33 + ((uint64_t)v36 << 3) + 4) = v7;
            }
        }
    L_b18:
        if ((uint32_t)v3 == v1) {
            v38 = v1;
            goto continue_b23;
        }
        v38 = (uint32_t)v3 + 1;
        for (;;) {
            if (v38 >= v1) {
                if (__builtin_expect(!!(v38 == v1), 1)) {
                    v38 = v1;
                    break;
                }
            } else if (*(uint64_u *)(v2 + ((uint64_t)v38 << 4)) != 0) break;
            v38 = v38 + 1;
        }
    continue_b23:
        v3 = v38;
        v5 = v2 + (v3 << 4);
    } while ((uint64_t)v5 != ((uint64_t)a1->f0x60_32 << 4) + a1->f0x68_64);
    return;
}

uint64_t sub_141026a20(uint64_t a1)
{
    struct s_141026a20_32 *v1;
    uint64_t v2;

    v1 = (struct s_141026a20_32 *)sub_1454e6e90(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x8_64;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_141026a40(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v9;
    uint64_t v2, v3, v6, v7;
    uint8_t v4, v8;
    void *v5;

    if (a3 == 0) {
        return 0xffffffff;
    }
    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = v1 & (uint32_t)a3;
    v3 = *(uint64_u *)(a2 + (v2 << 4));
    v4 = v3 != 0;
    if (v3 != 0 && v3 != a3) {
        v5 = a2 + 16;
        do {
            v2 = (uint32_t)(((v2 << 4) + (uint64_t)v5 - (uint64_t)a2) >> 4) & v1;
            v6 = v2 << 4;
            v7 = *(uint64_u *)(a2 + v6);
            v8 = v7 != 0;
        } while ((v8 & (v7 != a3)) != 0);
        v4 = v8;
    }
    if (v4 == 0) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)(a2 + (v2 << 4) + 8);
    }
    return v9;
}

uint64_t sub_141026ac0(uint64_t a1)
{
    struct s_141026ac0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141026ac0_32 *)sub_1454e6e90(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)v1->f0x20_64;
    }
    return v2;
}

void sub_141026ae0(void *a1, uint64_t a2)
{
    struct s_141026ae0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141026ae0_32 *)sub_1454e6e90(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_64;
    }
    *(uint64_u *)a1 = v2;
    return;
}

void sub_141026b10(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    int16_t v1, v5, v16;
    void *v2, *v6, *v7, *v10, *v14, *v17, *v19, *v24, *v25, *v27;
    uint64_t v3, v8, v9, v12, v13, v18, v20, v22, v23, v26;
    struct s_141026b10_32 *v4;
    uint32_t v11, v21;
    struct s_141026b10_33 *v15;

    v1 = *(uint16_u *)&g_1492496e0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1492496d8;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4->f0x0_64 != a1) goto continue_141026b4f;
            v5 = v4->f0x20_16;
            v6 = (void *)v4->f0x18_64;
            if (v5 != 0) {
                v7 = v6;
                v8 = v5;
                do {
                    if (*(uint32_u *)v7 == a2) {
                        *(uint32_u *)(v7 + 8) = a3;
                        return;
                    }
                    v7 = v7 + 16;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            if (v5 != v4->f0x22_16) {
                v9 = v5;
                v10 = v6;
            } else {
                v11 = (uint64_t)v5 + 16;
                v10 = (void *)sub_144d9c140(4, v11 << 4);
                v12 = (uint32_t)v5 << 4;
                memcpy(v10, v6, v12);
                v13 = v12 + (uint64_t)v10;
                if (v10 != NULL) {
                    *(uint64_u *)v13 = 0x3fffffffffffff;
                    *(uint32_u *)(v13 + 8) = 0x3fffff;
                    *(uint8_t *)(v13 + 12) = 255;
                }
                *(uint64_u *)(v13 + 16) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 24) = 0x3fffff;
                *(uint8_t *)(v13 + 28) = 255;
                *(uint64_u *)(v13 + 32) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 40) = 0x3fffff;
                *(uint8_t *)(v13 + 44) = 255;
                *(uint64_u *)(v13 + 48) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 56) = 0x3fffff;
                *(uint8_t *)(v13 + 60) = 255;
                *(uint64_u *)(v13 + 64) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 72) = 0x3fffff;
                *(uint8_t *)(v13 + 76) = 255;
                *(uint64_u *)(v13 + 80) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 88) = 0x3fffff;
                *(uint8_t *)(v13 + 92) = 255;
                *(uint64_u *)(v13 + 96) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 104) = 0x3fffff;
                *(uint8_t *)(v13 + 108) = 255;
                *(uint64_u *)(v13 + 112) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 120) = 0x3fffff;
                *(uint8_t *)(v13 + 124) = 255;
                *(uint64_u *)(v13 + 128) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 136) = 0x3fffff;
                *(uint8_t *)(v13 + 140) = 255;
                *(uint64_u *)(v13 + 144) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 152) = 0x3fffff;
                *(uint8_t *)(v13 + 156) = 255;
                *(uint64_u *)(v13 + 160) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 168) = 0x3fffff;
                *(uint8_t *)(v13 + 172) = 255;
                *(uint64_u *)(v13 + 176) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 184) = 0x3fffff;
                *(uint8_t *)(v13 + 188) = 255;
                *(uint64_u *)(v13 + 192) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 200) = 0x3fffff;
                *(uint8_t *)(v13 + 204) = 255;
                *(uint64_u *)(v13 + 208) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 216) = 0x3fffff;
                *(uint8_t *)(v13 + 220) = 255;
                *(uint64_u *)(v13 + 224) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 232) = 0x3fffff;
                *(uint8_t *)(v13 + 236) = 255;
                *(uint64_u *)(v13 + 240) = 0x3fffffffffffff;
                *(uint32_u *)(v13 + 248) = 0x3fffff;
                *(uint8_t *)(v13 + 252) = 255;
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    sub_144d9c130(v6);
                }
                v4->f0x22_16 = v11;
                v4->f0x18_64 = (uint64_t)v10;
                v9 = v4->f0x20_16;
            }
            v4->f0x20_16 = v9 + 1;
            v14 = v10 + ((uint32_t)(uint16_t)v9 << 4);
            *(uint32_u *)v14 = a2;
            *(uint32_u *)(v14 + 4) = 0x3fffff;
            *(uint32_u *)(v14 + 8) = a3;
            *(uint8_t *)(v14 + 12) = 255;
            return;
        continue_141026b4f:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v15 = (struct s_141026b10_33 *)sub_144f97130(48);
    sub_142575fb0(v15);
    v15->f0x0_64 = a1;
    v15->f0x10_64 = a4;
    v16 = v15->f0x20_16;
    v17 = (void *)v15->f0x18_64;
    if (v16 != v15->f0x22_16) {
        v18 = v16;
        v19 = v17;
        v20 = v1;
    } else {
        v21 = (uint32_t)v16 + 16;
        v19 = (void *)sub_144d9c140(4, v21 << 4);
        v22 = (uint32_t)v16 << 4;
        memcpy(v19, v17, v22);
        v23 = v22 + (uint64_t)v19;
        if (v19 != NULL) {
            *(uint64_u *)v23 = 0x3fffffffffffff;
            *(uint32_u *)(v23 + 8) = 0x3fffff;
            *(uint8_t *)(v23 + 12) = 255;
        }
        *(uint64_u *)(v23 + 16) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 24) = 0x3fffff;
        *(uint8_t *)(v23 + 28) = 255;
        *(uint64_u *)(v23 + 32) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 40) = 0x3fffff;
        *(uint8_t *)(v23 + 44) = 255;
        *(uint64_u *)(v23 + 48) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 56) = 0x3fffff;
        *(uint8_t *)(v23 + 60) = 255;
        *(uint64_u *)(v23 + 64) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 72) = 0x3fffff;
        *(uint8_t *)(v23 + 76) = 255;
        *(uint64_u *)(v23 + 80) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 88) = 0x3fffff;
        *(uint8_t *)(v23 + 92) = 255;
        *(uint64_u *)(v23 + 96) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 104) = 0x3fffff;
        *(uint8_t *)(v23 + 108) = 255;
        *(uint64_u *)(v23 + 112) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 120) = 0x3fffff;
        *(uint8_t *)(v23 + 124) = 255;
        *(uint64_u *)(v23 + 128) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 136) = 0x3fffff;
        *(uint8_t *)(v23 + 140) = 255;
        *(uint64_u *)(v23 + 144) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 152) = 0x3fffff;
        *(uint8_t *)(v23 + 156) = 255;
        *(uint64_u *)(v23 + 160) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 168) = 0x3fffff;
        *(uint8_t *)(v23 + 172) = 255;
        *(uint64_u *)(v23 + 176) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 184) = 0x3fffff;
        *(uint8_t *)(v23 + 188) = 255;
        *(uint64_u *)(v23 + 192) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 200) = 0x3fffff;
        *(uint8_t *)(v23 + 204) = 255;
        *(uint64_u *)(v23 + 208) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 216) = 0x3fffff;
        *(uint8_t *)(v23 + 220) = 255;
        *(uint64_u *)(v23 + 224) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 232) = 0x3fffff;
        *(uint8_t *)(v23 + 236) = 255;
        *(uint64_u *)(v23 + 240) = 0x3fffffffffffff;
        *(uint32_u *)(v23 + 248) = 0x3fffff;
        *(uint8_t *)(v23 + 252) = 255;
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            sub_144d9c130(v17);
        }
        v15->f0x22_16 = v21;
        v15->f0x18_64 = (uint64_t)v19;
        v18 = v15->f0x20_16;
        v20 = *(uint16_u *)&g_1492496e0;
    }
    v15->f0x20_16 = v18 + 1;
    v24 = v19 + ((uint32_t)(uint16_t)v18 << 4);
    *(uint32_u *)v24 = a2;
    *(uint32_u *)(v24 + 4) = 0x3fffff;
    *(uint32_u *)(v24 + 8) = a3;
    *(uint8_t *)(v24 + 12) = 255;
    v25 = *(ptr_u *)&g_1492496d8;
    if ((uint16_t)v20 != *(uint16_u *)&g_1492496e8) {
        v26 = v20;
        v27 = v25;
    } else {
        v27 = (void *)sub_144d9c140(8, ((uint64_t)(uint16_t)v20 << 3) + 128);
        memcpy(v27, v25, (uint32_t)(uint16_t)v20 << 3);
        if (v25 != NULL) {
            sub_144d9c130(v25);
        }
        *(uint16_u *)&g_1492496e8 = (uint16_t)v20 + 16;
        v26 = *(uint16_u *)&g_1492496e0;
        *(ptr_u *)&g_1492496d8 = v27;
    }
    *(uint16_u *)&g_1492496e0 = v26 + 1;
    *(ptr_u *)(v27 + ((uint64_t)(uint16_t)v26 << 3)) = v15;
    return;
}
