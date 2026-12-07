#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/animation/animation_1420bfed0.h"
#include "americas/src/sub_story/game/animation/animation_14365ecf0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/animation/animation_145e87a00.h"

void sub_144992170(struct s_144992170_0 *a1, uint64_t a2, struct s_144992170_2 *a3, uint64_t a4, uint32_t a5)
{
    struct s_144992170_32 *v1;
    uint16_t v2;
    struct s_144992170_33 *v3, *v5;
    uint64_t v4, v6, v10;
    void *v7, *v9;
    uint32_t v8, v11, v12;
    struct s_144992170_34 *v13;
    struct s_144992170_35 *v14;
    uint8_t local_130[258];

    a1->f0x0_64 = 0x700000007;
    *(uint128_u *)&a1->f0x8_32 = 0;
    *(uint128_u *)((void *)a1 + 20) = 0;
    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0xa0_16;
    if (v2 != 0) {
        v3 = (struct s_144992170_33 *)v1->f0x98_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)v5 + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 > 0x2d47da95 ? v6 : ~v6 + v4;
            v5 = (struct s_144992170_33 *)(v8 < 0x2d47da96 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == 0x2d47da96) {
            v9 = (void *)v5->f0x8_64;
            v10 = VCALL(v9, 5)(v9, 0x2d721f84);
            a4 = (uint32_t)a4;
            if ((uint8_t)v10 != 0) {
                *(uint16_u *)local_130 = 0;
                *(uint8_t *)&local_130[2] = 1;
                *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_130[72] = 0;
                *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_130[112] = 0;
                *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_130, 0, a2);
                sub_14365f790(v9 + 80, local_130, a1);
            }
        }
    }
    v11 = a5;
    if (a3 == NULL) {
        v12 = 0;
    } else {
        v13 = (struct s_144992170_34 *)a3->f0x28_64;
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = (struct s_144992170_35 *)v13->f0x28_64;
            if (v14 == NULL) {
                v12 = 0;
            } else {
                v12 = v14->f0x20_32;
            }
        }
    }
    a1->f0x8_32 = a4;
    a1->f0xc_32 = v12;
    a1->f0x10_32 = v11;
    return;
}

int8_t sub_1449922f0(struct s_14365f890_1 *a1, void *a2)
{
    struct s_1449922f0_32 *v1;
    uint16_t v2;
    struct s_1449922f0_33 *v3, *v5;
    uint64_t v4, v6, v9, v13;
    void *v7, *v10, *v11, *v12;
    uint32_t v8;

    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0xa0_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1449922f0_33 *)v1->f0x98_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0x2d47da95 ? v6 : ~v6 + v4;
        v5 = (struct s_1449922f0_33 *)(v8 < 0x2d47da96 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v2 << 4;
    v10 = (void *)v3 + v9;
    if (v5 == v10 || v5->f0x0_32 != 0x2d47da96) {
        return 0;
    }
    v11 = (void *)v5->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 5))(v11, 0x2d721f84, v9, v10)   != 0) {
        v12 = (void *)sub_14365f890(v11, a1);
        if (v12 != NULL) {
            v13 = sub_145e87a00(v12);
            if (v13 != 0) {
                *(uint64_u *)a2 = v13;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1449923b0(uint32_t a1)
{
    uint64_t rdi;
    uint64_t v1, v2;
    void *v3, *v13;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v12;
    struct s_1449923b0_32 *v11;

    v1 = sub_144d9fa40(a1);
    if (v1 == 0) {
        return 0 & (uint8_t)rdi;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(v3 + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return 0 & (uint8_t)rdi;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v11 == NULL) {
        return 0 & (uint8_t)rdi;
    }
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if ((v11->f0xe8_8 & 9) == 0) {
        return 1 & (uint8_t)rdi;
    }
    v1 = sub_145430e70(a1, 26);
    if ((uint8_t)v1 == 0) {
        v12 = v11->f0x98_8;
        v13 = (void *)((v1 & 0xffffffffffffff00) | v12);
        if (v12 == 2) {
            if (v11->f0xa0_f32 >= 0.7f) {
                v1 = (uint64_t)v13;
                return 1 & (uint8_t)rdi;
            }
        }
        return (v12 > 2) & (uint8_t)rdi;
    }
    rdi = 0;
    return 1 & (uint8_t)rdi;
}

int8_t sub_144992470(struct s_144992470_0 *a1, uint64_t a2, struct s_144992170_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v17;
    void *v2, *v11, *v12, *v15;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v13, v14, v16;
    uint8_t local_88[44];
    uint8_t local_5c[8];
    uint8_t local_54[28];

    v1 = a5;
    v2 = (void *)a6;
    *(uint64_u *)local_5c = 7;
    sub_144992170(local_5c, a2, a3, a4, v1);
    v3 = *(uint32_u *)&local_5c[4];
    if (a1->f0x4_32 == v3) {
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            v5 = 0;
            do {
                if (*(uint32_u *)((void *)a1 + v5 + 8) != *(uint32_u *)(local_88 + v5 + 52)) goto L_1449924e5;
                v5 = v5 + 4;
            } while (v4 != v5);
        }
        v6 = a1->f0x48_64;
        if (v6 != 0) {
            v7 = 0;
            goto L_b13;
        }
    }
L_1449924e5:
    if (a1->f0x28_32 == v3) {
        if (v3 != 0) {
            v8 = (uint64_t)v3 << 2;
            v9 = 0;
            do {
                if (*(uint32_u *)((void *)a1 + v9 + 44) != *(uint32_u *)(local_88 + v9 + 52)) goto L_144992531;
                v9 = v9 + 4;
            } while (v8 != v9);
        }
        v6 = a1->f0x50_64;
        if (v6 != 0) {
            v7 = 1;
            goto L_b13;
        }
    }
L_144992531:
    v10 = a1->f0x5c_32 < a1->f0x58_32;
    v11 = (void *)a1 + v10 * 36;
    if ((void *)local_5c != v11) {
        v12 = v11 + 4;
        *(uint32_u *)v12 = 0;
        if (v3 != 0) {
            v13 = (uint64_t)v3 << 2;
            if (*(uint32_u *)v11 < v3) {
                *(uint32_u *)v11 = v3;
            }
            memcpy(v11 + 8, local_54, v13);
            *(uint32_u *)v12 = v3;
        }
    }
    v14 = v10 << 3;
    *(uint64_u *)((void *)a1 + v14 + 72) = 0;
    v15 = (void *)a1 + 72 + v14;
    *(uint32_u *)((void *)a1 + (v10 << 2) + 88) = *(uint32_u *)&g_14abbef44;
    if ((uint8_t)sub_1449922f0(v11, v15) == 0) {
        return 0;
    }
    v16 = *(uint64_u *)v15 + 8;
    *(uint64_u *)v2 = v16;
    return 1;
L_b13:
    *(uint64_u *)v2 = v6 + 8;
    v17 = *(uint32_u *)&g_14abbef44;
    *(uint32_u *)((void *)a1 + (v7 << 2) + 88) = v17;
    v16 = v17;
    return 1;
}
