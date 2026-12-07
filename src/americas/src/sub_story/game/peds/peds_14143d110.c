#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_14143d110(struct s_140c275f0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v10, v15, v20, v25, v28, v39, v44, v46, v49;
    bool v2;
    void *v4, *v7, *v9, *v12, *v14, *v17, *v19, *v21, *v22, *v24, *v27, *v30, *v40;
    uint32_t v8, v11, v13, v16, v18, v26, v32, v34, v35, v36, v37, v38, v41, v42, v43, v45, v47, v48;
    struct s_14143d110_32 *v23;
    struct s_14143d110_33 *v29;
    struct s_14143d5e0_0 *v31;
    struct s_14143d110_34 *v33;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    *(uint128_t *)local_58 = 0;
    sub_14143dd60(a1, local_58);
    v1 = sub_14143d9f0(a1, *(uint64_u *)&g_1498fad38);
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
        v4 = NULL;
    } else {
        v4 = (void *)sub_144d9c140(8, 16);
        *(ptr_u *)v4 = (void *)&g_1498fad30;
        *(uint64_u *)(v4 + 8) = v1;
        v3 = 1;
    }
    v5 = sub_14143d9f0(a1, *(uint64_u *)&g_1498fad50);
    if (v5 == 0) {
        v6 = (uint32_t)v3;
        v7 = v4;
    } else {
        v8 = v3 + 1;
        v7 = (void *)sub_144d9c140(8, v8 << 4);
        if (!v2) {
            memcpy(v7, v4, (uint32_t)v3 << 4);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        v9 = v7 + ((uint32_t)v3 << 4);
        *(ptr_u *)v9 = (void *)&g_1498fad48;
        *(uint64_u *)(v9 + 8) = v5;
        v6 = v8;
    }
    v10 = sub_14143d9f0(a1, *(uint64_u *)&g_1498fad68);
    if (v10 == 0) {
        v11 = v6;
        v12 = v7;
    } else {
        v13 = ((uint32_t)v6 > 1 ? (uint32_t)v6 >> 1 : 1) + (uint32_t)v6;
        v12 = (void *)sub_144d9c140(8, v13 << 4);
        if ((uint32_t)v6 != 0) {
            memcpy(v12, v7, (uint32_t)v6 << 4);
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
        v14 = v12 + ((uint32_t)v6 << 4);
        *(ptr_u *)v14 = (void *)&g_1498fad60;
        *(uint64_u *)(v14 + 8) = v10;
        v6 = (uint32_t)(v6 + 1);
        v11 = v13;
    }
    v15 = sub_14143d9f0(a1, *(uint64_u *)&g_1498fad80);
    if (v15 != 0) {
        if (__builtin_expect(!!((uint32_t)v6 != v11), 0)) {
            v16 = v11;
            v17 = v12;
        } else {
            v18 = (v11 > 1 ? v11 >> 1 : 1) + v11;
            v17 = (void *)sub_144d9c140(8, v18 << 4);
            if (v11 != 0) {
                memcpy(v17, v12, v11 << 4);
            }
            if (v12 == NULL) {
                v16 = v18;
            } else {
                sub_144d9c130(v12);
                v16 = v18;
            }
        }
        v19 = v17 + ((uint32_t)v6 << 4);
        *(ptr_u *)v19 = (void *)&g_1498fad78;
        *(uint64_u *)(v19 + 8) = v15;
        v6 = (uint32_t)(v6 + 1);
        v11 = v16;
        v12 = v17;
    }
    v20 = sub_14143d9f0(a1, *(uint64_u *)&g_1498fad98);
    if (v20 != 0) {
        if ((uint32_t)v6 != v11) {
            v21 = v12;
        } else {
            v21 = (void *)sub_144d9c140(8, ((v11 > 1 ? v11 >> 1 : 1) + v11) << 4);
            if (v11 != 0) {
                memcpy(v21, v12, v11 << 4);
            }
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
        }
        v22 = v21 + ((uint32_t)v6 << 4);
        *(ptr_u *)v22 = (void *)&g_1498fad90;
        *(uint64_u *)(v22 + 8) = v20;
        v6 = (uint32_t)(v6 + 1);
        v12 = v21;
    }
    v23 = (struct s_14143d110_32 *)sub_144f97130(8208);
    if (v23 != NULL) {
        v24 = (void *)v23 + 16;
        v23->f0x8_64 = (uint64_t)v24;
        v23->f0x0_64 = 512;
        v25 = 0;
        do {
            *(uint32_u *)(v24 + v25) = 0;
            v25 = v25 + 16;
        } while ((uint32_t)v25 != 8192);
    }
    *(ptr_u *)&g_1498fad28 = v23;
    v26 = *(uint32_u *)&local_58[4];
    local_70 = *(uint64_u *)&local_58[8];
    if (v26 != 0) {
        if ((uint32_t)v6 != 0) {
            v27 = (void *)local_70;
            v28 = ((uint32_t)v6 << 4) + (uint64_t)v12;
            local_68 = (uint64_t)v27 + ((uint64_t)v26 << 3);
            local_60 = (uint64_t)v12;
            do {
                v29 = *(ptr_u *)v27;
                do {
                    if ((v29->f0x6e_8 & 2) != 0) goto L_b37;
                    v30 = v12 + 8;
                    if ((uint8_t)sub_14143d5c0(v29, *(uint64_u *)v30) == 0) goto L_b37;
                    v31 = (struct s_14143d5e0_0 *)sub_144f97130(568);
                    if (v31 != NULL) {
                        sub_14143d660(v31, v29, *(uint64_u *)v30, *(uint64_u *)v12);
                    }
                    sub_14143d5e0(v31);
                    v32 = v29->f0x18_32;
                    v33 = *(ptr_u *)&g_1498fad28;
                    v34 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
                    v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                    v36 = (v35 >> 16) ^ v35;
                    for (;;) {
                        v37 = v33->f0x0_32;
                        if (v37 == 0) goto continue_b53;
                        v39 = v33->f0x8_64;
                        v38 = v37 - 1;
                        v40 = (void *)(v39 + ((uint64_t)(v38 & v36) << 4));
                        v41 = *(uint32_u *)v40;
                        if (v41 == v32) break;
                        v42 = v41;
                        while (v42 != 0) {
                            v40 = (void *)(v39 + ((uint64_t)((uint32_t)(((uint64_t)v40 - v39 + 16) >> 4) & v38) << 4));
                            v43 = *(uint32_u *)v40;
                            if (v43 == v32) goto L_b37;
                            v42 = v43;
                        }
                        if (v33->f0x4_32 == v37 * 75 / 100) goto continue_b53;
                        *(uint32_u *)v40 = v32;
                        v33->f0x4_32 = v33->f0x4_32 + 1;
                        v44 = v33->f0x8_64;
                        v45 = v33->f0x0_32;
                        v46 = (uint64_t)v40 - v44;
                        v47 = v46 >> 4;
                        if (v45 != (uint32_t)(v46 >> 4)) {
                            for (;;) {
                                if (*(uint32_u *)(v44 + ((uint64_t)v47 << 4)) != 0) break;
                                v48 = v47 + 1;
                                if (v45 == v48) {
                                    v47 = v45;
                                    break;
                                }
                                v47 = v48;
                            }
                        }
                        *(ptr_u *)(v44 + ((uint64_t)v47 << 4) + 8) = v31;
                        break;
                    continue_b53:
                        sub_14143de60(v33, v37 << 1);
                    }
                L_b37:
                    v12 = v12 + 16;
                } while ((uint64_t)v12 != v28);
                v12 = (void *)local_60;
                v27 = v27 + 8;
            } while ((uint64_t)v27 != local_68);
        }
    }
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    v49 = local_70;
    if (v49 == 0) {
        return;
    }
    sub_144d9c130(v49); return;
}

int8_t sub_14143d5c0(struct s_14143d5c0_0 *a1, void *a2)
{
    bool v1;

    do {
        v1 = a1 == a2;
        if (v1) break;
        a1 = (struct s_14143d5c0_0 *)a1->f0x20_64;
    } while (a1 != NULL);
    return v1;
}

void sub_14143d5e0(struct s_14143d5e0_0 *a1)
{
    int32_t v1, v2, v4, v6, v9;
    uint64_t v3, v5;
    uint8_t v7, v10;
    void *v8;

    v1 = *(uint32_u *)&g_147bdd7b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(a1->f0x0_64 + 24);
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_147bdd7b8;
    v4 = v1 - 1;
    v5 = v4 & v2;
    v6 = *(uint32_u *)(v3 + (v5 << 3));
    v7 = v6 != 0;
    if (v6 != 0 && v6 != v2) {
        v8 = (void *)(v3 + 8);
        do {
            v5 = (uint32_t)(((uint64_t)v8 + (v5 << 3) - v3) >> 3) & v4;
            v9 = *(uint32_u *)(v3 + (v5 << 3));
            v10 = v9 != 0;
            v7 = v10;
        } while ((v10 & (v9 != v2)) != 0);
    }
    if (__builtin_expect(!!(v7 != 0), 0)) {
        a1->f0x24_8 = *(uint8_t *)(v3 + (v5 << 3) + 4);
    }
    return;
}

struct s_14143d660_0 *sub_14143d660(struct s_14143d660_0 *a1, struct s_14143d660_1 *a2, uint64_t a3, struct s_14143d660_3 *a4)
{
    uint64_t v1, v12, v14, v18, v20;
    int32_t v2, v4, v6, v8, v9, v10, v11, v13, v16, v17, v19, v21, v22, v24;
    struct s_14143d660_32 *v3;
    struct s_14143d900_2 *v5;
    uint8_t v7;
    void *v15, *v23;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = (uint64_t)a4;
    *(uint64_u *)&local_50[8] = a3;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 32;
    a1->f0x30_64 = (uint64_t)&a1->f0x38_32;
    a1->f0x28_64 = 16;
    a1->f0x38_32 = 0;
    a1->f0x58_32 = 0;
    a1->f0x78_32 = 0;
    a1->f0x98_32 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x118_32 = 0;
    a1->f0x138_32 = 0;
    a1->f0x158_32 = 0;
    a1->f0x178_32 = 0;
    a1->f0x198_32 = 0;
    a1->f0x1b8_32 = 0;
    a1->f0x1d8_32 = 0;
    a1->f0x1f8_32 = 0;
    a1->f0x218_32 = 0;
    a1->f0x18_64 = a2->f0x10_64;
    a1->f0x20_32 = a2->f0x18_32;
    if (a4->f0x10_32 == 0) {
        return a1;
    }
    local_60 = (uint64_t)a2;
    local_58 = (uint64_t)&a1->f0x28_32;
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a4->f0x0_64 + (v1 << 2));
        *(uint64_u *)local_50 = 0;
        v3 = (struct s_14143d660_32 *)sub_14143d8d0(a2, v2, local_50);
        if (v3 == NULL) goto L_b12;
        v4 = v3->f0x4_32;
        v5 = *(ptr_u *)&local_50[8];
        v6 = (uint32_t)sub_14143d900(v4, a2, v5);
        v7 = (v6 != v4) | (*(uint64_u *)local_50 != (uint64_t)v5);
        v8 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        for (;;) {
            v11 = *(uint32_u *)local_58;
            if (v11 == 0) goto continue_b19;
            v12 = a1->f0x30_64;
            v13 = v11 - 1;
            v14 = v10 & v13;
            v15 = (void *)(v12 + (v14 << 5));
            v16 = *(uint32_u *)v15;
            v17 = v16;
            while (v17 != v2) {
                if (v17 != 0) goto continue_14143d857;
                if (a1->f0x2c_32 == v11 * 75 / 100) goto continue_b19;
                *(uint32_u *)v15 = v2;
                a1->f0x2c_32 = a1->f0x2c_32 + 1;
                v18 = a1->f0x30_64;
                v19 = a1->f0x28_32;
                v20 = (uint64_t)v15 - v18;
                v21 = v20 >> 5;
                if (v19 != (uint32_t)(v20 >> 5)) {
                    for (;;) {
                        if (*(uint32_u *)(v18 + ((uint64_t)v21 << 5)) != 0) break;
                        v22 = v21 + 1;
                        if (v19 == v22) {
                            v21 = v19;
                            break;
                        }
                        v21 = v22;
                    }
                }
                v23 = (void *)(v18 + ((uint64_t)v21 << 5));
                *(uint32_u *)(v23 + 8) = v6;
                a2 = (struct s_14143d660_1 *)local_60;
                *(uint8_t *)(v23 + 12) = v7;
                *(ptr_u *)(v23 + 16) = v3;
                *(uint32_u *)(v23 + 24) = v2;
                goto L_b12;
            continue_14143d857:
                v14 = (uint32_t)(((uint64_t)v15 - v12 + 32) >> 5) & v13;
                v15 = (void *)(v12 + (v14 << 5));
                v24 = *(uint32_u *)v15;
                v17 = v24;
            }
            a2 = (struct s_14143d660_1 *)local_60;
            if (v11 == (uint32_t)v14) break;
            for (;;) {
                if (*(uint32_u *)(v12 + ((uint64_t)(uint32_t)v14 << 5)) != 0) goto L_b12;
                if (v13 == (uint32_t)v14) goto L_b12;
                v14 = (uint32_t)(v14 + 1);
            }
        continue_b19:
            sub_14143da00(local_58, v11 << 1);
        }
    L_b12:
        v1 = v1 + 1;
    } while (v1 < a4->f0x10_32);
    return a1;
}

void *sub_14143d8d0(struct s_14143d8d0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    for (;;) {
        v1 = a1->f0x30_32;
        if (v1 == 0) goto continue_14143d8ea;
        v2 = (void *)a1->f0x28_64;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 != a2) goto continue_14143d8e1;
            if (a3 == NULL) {
                return v2;
            }
            *(ptr_u *)a3 = a1;
            return v2;
        continue_14143d8e1:
            v2 = v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    continue_14143d8ea:
        a1 = (struct s_14143d8d0_0 *)a1->f0x20_64;
        if (a1 == NULL) {
            v2 = NULL;
            break;
        }
    }
    return v2;
}

int32_t sub_14143d900(uint32_t a1, struct s_14143d900_1 *a2, struct s_14143d900_2 *a3)
{
    uint32_t v1, v2, v3;
    uint16_t v4;
    uint64_t v5, v7;
    void *v6;

    v1 = a3->f0x1c_32;
    v2 = a1;
    if (a2->f0x1c_32 == v1) {
        return v2;
    }
    v3 = (uint32_t)sub_14143d980(a3, a1);
    if (v3 == -1) {
        return v2;
    }
    v4 = a2->f0x80_16;
    if (v4 == 0) {
        v5 = 0xffffffffffffffff;
        return *(uint32_u *)(a2->f0x58_64 + (v5 << 3));
    }
    v6 = (void *)a2->f0x60_64;
    v7 = 0;
    for (;;) {
        if (*(uint32_u *)(v6 + (v7 << 2)) == v1) break;
        v7 = v7 + 2;
        if (__builtin_expect(!!(v7 >= (uint64_t)v4 << 1), 1)) {
            v5 = 0xffffffffffffffff;
            return *(uint32_u *)(a2->f0x58_64 + (v5 << 3));
        }
    }
    v5 = (int32_t)(v3 + *(uint32_u *)(v6 + (((uint64_t)(uint32_t)v7 << 2) | 4)));
    return *(uint32_u *)(a2->f0x58_64 + (v5 << 3));
}

int32_t sub_14143d980(struct s_14143d980_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5, v6, v7;
    uint32_t v4;

    v1 = a1->f0x7e_16;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = ((uint64_t)(*(uint32_u *)(a1->f0x50_64 + 324) - 1) << 32) | a2;
    if (__builtin_expect(!!((*(uint64_u *)v2 & 0xffffffffff) == v3), 0)) {
        v4 = 0;
    } else {
        v5 = (uint64_t)v1 - 1;
        v6 = 0;
        for (;;) {
            if (v5 == v6) {
                return 0xffffffff;
            }
            v7 = v6 + 1;
            if ((*(uint64_u *)(v2 + (v6 << 3) + 8) & 0xffffffffff) != v3) {
                v6 = v7;
            } else {
                break;
            }
        }
        if (v7 >= v1) {
            v4 = 0xffffffff;
        } else {
            v4 = (uint16_t)v7;
        }
    }
    return v4;
}

uint64_t sub_14143d9f0(struct s_140c275f0_0 *a1, uint64_t a2)
{
    return sub_140c275f0(a1, a2);
}

void sub_14143da00(struct s_14143da00_0 *a1, uint32_t a2)
{
    struct s_14143da00_32 *v1, *v4, *v12, *v25, *v27;
    int32_t v2, v3, v26, v28, v29, v30;
    uint128_t v5, v9;
    uint64_t v6, v11, v15, v16, v18, v20, v21, v24, v31;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    struct s_14143da00_33 *v32;
    void *v33;

    v1 = (struct s_14143da00_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_14143da00_32 *)sub_144d9c140(8, (uint64_t)v3 << 5);
    a1->f0x8_64 = (uint64_t)v4;
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)v4 + 224;
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)((void *)v12 - 224) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v12 - 192) = 0;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)((void *)v12 - 160) = 0;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v12 - 128) = 0;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v5);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v12 - 96) = 0;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v12 - 64) = 0;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v12 - 32) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            v12->f0x0_32 = 0;
        }
        v11 = v11 + 8;
        v12 = (void *)v12 + 256;
    } while (v6 != v11);
    if (v2 == 0) {
        if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0), 1)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v24 = ((uint64_t)v2 << 5) + (uint64_t)v1;
    v25 = v1;
    do {
        v26 = v25->f0x0_32;
        if (v26 == 0) goto continue_b24;
        v27 = (struct s_14143da00_32 *)a1->f0x8_64;
        v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = a1->f0x0_32 - 1;
        v31 = ((v29 >> 16) ^ v29) & v30;
        v32 = (void *)v27 + (v31 << 5);
        if (v32->f0x0_32 != 0) {
            v33 = (void *)v27 + 32;
            for (;;) {
                v31 = (uint32_t)(((v31 << 5) + (uint64_t)v33 - (uint64_t)v27) >> 5) & v30;
                v32 = (void *)v27 + (v31 << 5);
                if (v32->f0x0_32 == 0) break;
            }
        }
        v32->f0x0_32 = v26;
        *(uint128_u *)((void *)v32 + 8) = *(uint128_u *)((void *)v25 + 8);
        v32->f0x18_64 = v25->f0x18_64;
        v25->f0x0_32 = 0;
    continue_b24:
        v25 = (void *)v25 + 32;
    } while ((uint64_t)v25 != v24);
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_14143dd60(struct s_14143dd60_0 *a1, struct s_14143dd60_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v6, v7, v9, v11;
    struct s_14143dd60_32 *v4, *v5;
    void *v8;
    struct s_14143dd60_34 *v10;

    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(a2->f0x4_32 >= v1 || a2->f0x0_32 >= v1), 0)) {
        a2->f0x4_32 = v1;
        if (v1 == 0) {
            return;
        }
    } else {
        sub_145791040(a2, v1);
        a2->f0x4_32 = v1;
    }
    v2 = a1->f0x144_32;
    v3 = 0;
    for (;;) {
        v4 = (struct s_14143dd60_32 *)a1->f0x148_64;
        if (v2 == 0) {
            v5 = v4;
        } else {
            v6 = v2;
            v5 = v4;
            do {
                v7 = v6 >> 1;
                v8 = (void *)v5 + ((v7 + (v6 & 0xfffffffffffffffe)) << 3);
                v9 = *(uint32_u *)(v8 + 20);
                v6 = v3 < v9 ? v7 : ~v7 + v6;
                v5 = (struct s_14143dd60_32 *)(v3 >= v9 ? (uint64_t)v8 + 24 : (uint64_t)v5);
            } while ((int64_t)v6 > 0);
        }
        if ((uint64_t)v5 == (uint64_t)v4 + (uint64_t)v2 * 24) {
            v10 = NULL;
        } else {
            v11 = (uint32_t)v3 - v5->f0x10_32;
            v10 = (struct s_14143dd60_34 *)(*(uint64_u *)(v5->f0x0_64 + 48) + ((v11 << 7) + (v11 << 3)));
            if ((int32_t)v10->f0x6c_32 < 0) {
                v10 = *(ptr_u *)(sub_143345820(v10) + 8);
            }
        }
        *(ptr_u *)(a2->f0x8_64 + (v3 << 3)) = v10;
        v3 = v3 + 1;
        if (v3 == v1) {
            return;
        }
    }
}

void sub_14143de60(struct s_14143de60_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    int32_t v1, v4, v28, v30, v31, v32;
    struct s_14143de60_32 *v2, *v6, *v15, *v27, *v29;
    uint64_t v3, v5, v7, v9, v14, v18, v19, v21, v23, v24, v33;
    uint128_t v8, v12;
    v256_t v10, v11, v13, v16, v17, v20, v22, v25, v26;
    struct s_14143de60_33 *v34;
    void *v35;

    v1 = a1->f0x0_32;
    v2 = (struct s_14143de60_32 *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 4;
    v4 = a2 > 32 ? a2 : 32;
    if (a2 < 513) {
        v5 = v4;
        v6 = (void *)a1 + 16;
    } else {
        v6 = (struct s_14143de60_32 *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = v4;
        xmm4 = __clobbered_xmm4;
    }
    a1->f0x8_64 = (uint64_t)v6;
    v7 = v3 + (uint64_t)v2;
    v8 = v_eq32x4(xmm4, xmm4);
    a1->f0x0_32 = v4;
    v9 = (v5 + 7) & 0xfffffffffffffff8;
    v10 = zext256_64(v5 - 1);
    v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
    v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
    v13 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v14 = 0;
    v15 = (void *)v6 + 112;
    do {
        v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
        v17 = or256(v16, v256(0x3, 0x2, 0x1, 0x0));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v8);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint32_u *)((void *)v15 - 112) = 0;
        }
        if (((uint8_t)(v19 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v15 - 96) = 0;
        }
        v20 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
        v21 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v8);
        if (((uint8_t)v21 & 1) != 0) {
            *(uint32_u *)((void *)v15 - 80) = 0;
        }
        if (((uint8_t)(v21 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v15 - 64) = 0;
        }
        v22 = or256(v16, v256(0x7, 0x6, 0x5, 0x4));
        v23 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v8);
        if (((uint8_t)(v24 >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v15 - 48) = 0;
        }
        if (((uint8_t)(v24 >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v15 - 32) = 0;
        }
        v25 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
        v26 = concat256_128(v_truncsats32to16x8(v25), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v8) >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v15 - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v8) >> 48) & 1) != 0) {
            v15->f0x0_32 = 0;
        }
        v14 = v14 + 8;
        v15 = (void *)v15 + 128;
    } while (v9 != v14);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v27 = v2;
    do {
        v28 = v27->f0x0_32;
        if (v28 == 0) goto continue_b26;
        v30 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
        v29 = (struct s_14143de60_32 *)a1->f0x8_64;
        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
        v32 = a1->f0x0_32 - 1;
        v33 = ((v31 >> 16) ^ v31) & v32;
        v34 = (void *)v29 + (v33 << 4);
        if (v34->f0x0_32 != 0) {
            v35 = (void *)v29 + 16;
            for (;;) {
                v33 = (uint32_t)(((v33 << 4) + (uint64_t)v35 - (uint64_t)v29) >> 4) & v32;
                v34 = (void *)v29 + (v33 << 4);
                if (v34->f0x0_32 == 0) break;
            }
        }
        v34->f0x0_32 = v28;
        v34->f0x8_64 = v27->f0x8_64;
        v27->f0x0_32 = 0;
    continue_b26:
        v27 = (void *)v27 + 16;
    } while ((uint64_t)v27 != v7);
    if (((v2 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
