#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a17ed0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145806050.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"
#include "americas/src/sub_story/game/stats/stats_145ebff90.h"

void sub_142a17ed0(void *a1, void *a2)
{
    int64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v10, *v14, *v15, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30, *v31, *v32, *v33, *v34;
    uint32_t v9, v11, v16;
    uint64_t v12, v13, v17, v18, v35;
    uint16_t v36;
    uint8_t local_c8[36];
    uint8_t local_a0[12];
    uint8_t local_94[12];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * 7905747460161236407;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    for (;;) {
        v3 = v2 - 1;
        v4 = a1 + v3 * 112;
        *(uint32_u *)local_c8 = *(uint32_u *)v4;
        *(uint64_u *)&local_c8[8] = *(uint64_u *)(v4 + 8);
        v5 = v4 + 16;
        *(uint8_t *)&local_c8[16] = *(uint8_t *)v5;
        v6 = v4 + 24;
        *(uint64_u *)&local_c8[24] = *(uint64_u *)v6;
        v7 = v4 + 32;
        *(uint32_u *)&local_c8[32] = *(uint32_u *)v7;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)v7 = 0;
        *(uint8_t *)v5 = 1;
        sub_141a0c910(local_a0, v4 + 40);
        sub_141a0c910(local_94, v4 + 52);
        *(uint128_u *)local_88 = 0;
        v8 = v4 + 68;
        v9 = *(uint32_u *)v8;
        v10 = v4 + 64;
        v11 = *(uint32_u *)v10;
        if (__builtin_expect(!!(((v11 != 0) | (v9 == 0)) != 1), 0)) {
            sub_145892090(local_88, v9);
            memcpy(*(uint64_u *)&local_88[8], *(uint64_u *)(v4 + 72), (uint64_t)*(uint32_u *)v8 << 3);
            v12 = *(uint64_u *)&local_88[8];
            v13 = *(uint64_u *)v10;
            *(uint32_u *)v10 = 0;
            *(uint64_u *)local_88 = v13;
            *(uint32_u *)v8 = 0;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        } else {
            *(uint32_u *)local_88 = v11;
            *(uint32_u *)&local_88[4] = v9;
            *(uint32_u *)v8 = 0;
        }
        v14 = v4 + 72;
        *(uint64_u *)&local_88[8] = *(uint64_u *)v14;
        *(uint64_u *)v14 = 0;
        *(uint32_u *)v10 = 0;
        sub_141a0c910(local_78, v4 + 80);
        sub_145ebff90(local_68, v4 + 96);
        sub_142a18dd0(a1, v3, v1, local_c8);
        v15 = *(ptr_u *)&local_68[8];
        v16 = *(uint32_u *)local_68;
        if (v16 != 0) {
            v17 = (uint64_t)v16 * 784;
            v18 = 0;
            do {
                v19 = v15 + v18;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v19 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v19 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v19 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v19 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v19 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v19 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v19 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v19 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v19 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v19 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v19 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v19 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v19 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v19 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v19 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v18 = v18 + 784;
            } while (v17 != v18);
            v15 = *(ptr_u *)&local_68[8];
        }
        *(uint32_u *)&local_68[4] = 0;
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
        *(uint32_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0;
        sub_14139b230(local_78);
        *(uint32_u *)&local_88[4] = 0;
        v35 = *(uint64_u *)&local_88[8];
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        *(uint32_u *)local_88 = 0;
        *(uint64_u *)&local_88[8] = 0;
        sub_14139b230(local_94);
        sub_14139b230(local_a0);
        v36 = *(uint16_u *)&local_c8[34];
        if (v36 != 0) {
            sub_141a0b990(*(uint64_u *)&local_c8[24], v36);
        }
        if (v2 > 1) {
            v2 = v3;
        } else {
            break;
        }
    }
    return;
}

void sub_142a18200(struct s_142a18200_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v14, *v15, *v16, *v17, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint32_t v10, v11, v18;
    uint64_t v12, v13, v19, v20, v37;
    uint16_t v38;
    uint64_t local_b8;
    uint8_t local_b0[36];
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 112), 1)) {
        return;
    }
    v1 = a2 - 112;
    v2 = a2 - 72;
    v3 = a2 - 96;
    *(uint32_u *)local_b0 = *(uint32_u *)v1;
    v4 = a2 - 104;
    *(uint64_u *)&local_b0[8] = *(uint64_u *)v4;
    *(uint8_t *)&local_b0[16] = *(uint8_t *)v3;
    v5 = a2 - 88;
    *(uint64_u *)&local_b0[24] = *(uint64_u *)v5;
    v6 = a2 - 80;
    *(uint32_u *)&local_b0[32] = *(uint32_u *)v6;
    *(uint64_u *)v5 = 0;
    *(uint32_u *)v6 = 0;
    *(uint8_t *)v3 = 1;
    sub_141a0c910(local_88, v2);
    v7 = a2 - 60;
    sub_141a0c910(local_7c, v7);
    v8 = a2 - 48;
    *(uint128_u *)local_70 = 0;
    local_b8 = (uint64_t)v8;
    v9 = a2 - 44;
    v10 = *(uint32_u *)v9;
    v11 = *(uint32_u *)v8;
    if (__builtin_expect(!!(((v11 != 0) | (v10 == 0)) != 1), 0)) {
        sub_145892090(local_70, v10);
        memcpy(*(uint64_u *)&local_70[8], *(uint64_u *)(a2 - 40), (uint64_t)*(uint32_u *)v9 << 3);
        v12 = *(uint64_u *)&local_70[8];
        *(uint32_u *)v8 = 0;
        v13 = *(uint64_u *)v8;
        *(uint64_u *)local_70 = v13;
        *(uint32_u *)v9 = 0;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    } else {
        *(uint32_u *)local_70 = v11;
        *(uint32_u *)&local_70[4] = v10;
        *(uint32_u *)v9 = 0;
    }
    v14 = a2 - 40;
    v15 = a2 - 32;
    *(uint64_u *)&local_70[8] = *(uint64_u *)v14;
    *(uint64_u *)v14 = 0;
    *(uint32_u *)v8 = 0;
    sub_141a0c910(local_60, v15);
    v16 = a2 - 16;
    sub_145ebff90(local_50, v16);
    *(uint32_u *)v1 = a1->f0x0_32;
    *(uint64_u *)v4 = a1->f0x8_64;
    sub_145806050(v3, (void *)a1 + 16);
    sub_141a0c9a0(v2, (void *)a1 + 40);
    sub_141a0c9a0(v7, (void *)a1 + 52);
    sub_141a0ca30(local_b8, (void *)a1 + 64);
    sub_141a0c9a0(v15, (void *)a1 + 80);
    sub_141a0cb10(v16, (void *)a1 + 96);
    sub_142a18dd0(a1, 0, ((int64_t)((uint64_t)v1 - (uint64_t)a1) >> 4) * 7905747460161236407, local_b0);
    v17 = *(ptr_u *)&local_50[8];
    v18 = *(uint32_u *)local_50;
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 784;
        v20 = 0;
        do {
            v21 = v17 + v20;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v21 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v21 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v21 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v21 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v21 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v21 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v21 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v21 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v21 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v21 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v21 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v21 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v21 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v21 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v21 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v20 = v20 + 784;
        } while (v19 != v20);
        v17 = *(ptr_u *)&local_50[8];
    }
    *(uint32_u *)&local_50[4] = 0;
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0;
    sub_14139b230(local_60);
    *(uint32_u *)&local_70[4] = 0;
    v37 = *(uint64_u *)&local_70[8];
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0;
    sub_14139b230(local_7c);
    sub_14139b230(local_88);
    v38 = *(uint16_u *)&local_b0[34];
    if (v38 != 0) {
        sub_141a0b990(*(uint64_u *)&local_b0[24], v38);
    }
    return;
}

struct s_142a18580_0 *sub_142a18580(struct s_142a18580_0 *a1, struct s_142a18580_1 *a2, void *a3)
{
    void *v1, *v12, *v15, *v18, *v20, *v22;
    uint64_t v2, v3, v9, v10, v16;
    struct s_142a18580_1 *v4, *v7, *v8, *v11, *v26, *v29, *v32, *v33, *v36, *v37;
    int32_t v5, v6, v13, v14, v17, v19, v21, v23, v24, v25, v30, v31, v34, v35;
    struct s_142a18580_32 *v27, *v28;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a3 - 112;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * 7905747460161236407) >> 1) * 112;
    v4 = (void *)a2 + v3;
    if (!((int64_t)v2 < 4481)) {
        local_50 = v3;
        v9 = ((v2 >> 4) * 0x6db6db6db6db6db7 + 1) >> 3;
        v10 = v9 * 112;
        v11 = (void *)a2 + v10;
        v12 = (void *)a2 + v9 * 224;
        local_58 = (uint64_t)v11;
        v13 = v11->f0x0_32;
        if (v13 >= (int32_t)a2->f0x0_32) {
            v14 = v13;
        } else {
            sub_142a188c0(v11, a2);
            v14 = v11->f0x0_32;
        }
        if (*(int32_u *)v12 < v14) {
            sub_142a188c0(v12, v11);
            if ((int32_t)v11->f0x0_32 < (int32_t)a2->f0x0_32) {
                sub_142a188c0(v11, a2);
            }
        }
        v15 = (void *)v4 + v10;
        v16 = v9 * 0xffffffffffffff90;
        v17 = v4->f0x0_32;
        v18 = (void *)v4 + v16;
        if (v17 >= *(int32_u *)v18) {
            v19 = v17;
        } else {
            sub_142a188c0(v4, v18);
            v19 = v4->f0x0_32;
        }
        if (*(int32_u *)v15 < v19) {
            sub_142a188c0(v15, v4);
            if ((int32_t)v4->f0x0_32 < *(int32_u *)v18) {
                sub_142a188c0(v4, v18);
            }
        }
        v20 = v1 + v16;
        v21 = *(uint32_u *)v20;
        v22 = v1 + v9 * 0xffffffffffffff20;
        if (v21 >= *(int32_u *)v22) {
            v23 = v21;
        } else {
            sub_142a188c0(v20, v22);
            v23 = *(uint32_u *)v20;
        }
        if (*(int32_u *)v1 < v23) {
            sub_142a188c0(v1, v20);
            if (*(int32_u *)v20 < *(int32_u *)v22) {
                sub_142a188c0(v20, v22);
            }
        }
        v24 = v4->f0x0_32;
        if (v24 >= (int32_t)v11->f0x0_32) {
            v25 = v24;
        } else {
            sub_142a188c0(v4, v11);
            v25 = v4->f0x0_32;
        }
        if (*(int32_u *)v20 >= v25) {
            v7 = v4;
        } else {
            sub_142a188c0(v20, v4);
            if ((int32_t)v4->f0x0_32 >= (int32_t)v11->f0x0_32) {
                v7 = v4;
            } else {
                sub_142a188c0(v4, v11);
                v7 = v4;
            }
        }
    } else {
        v5 = v4->f0x0_32;
        if (v5 >= (int32_t)a2->f0x0_32) {
            v6 = v5;
        } else {
            sub_142a188c0(v4, a2);
            v6 = v4->f0x0_32;
        }
        if (*(int32_u *)v1 >= v6) {
            v7 = v4;
        } else {
            sub_142a188c0(v1, v4);
            if ((int32_t)v4->f0x0_32 >= (int32_t)a2->f0x0_32) {
                v7 = v4;
            } else {
                v8 = a2;
                sub_142a188c0(v4, v8);
                v7 = v4;
            }
        }
    }
    while ((uint64_t)v7 > (uint64_t)a2) {
        v26 = (void *)v7 - 112;
        if (v7->f0x0_32 != v26->f0x0_32) break;
        v7 = v26;
    }
    v27 = (void *)v4 + 112;
    while ((uint64_t)v27 < (uint64_t)a3) {
        if (v7->f0x0_32 != v27->f0x0_32) break;
        v27 = (void *)v27 + 112;
    }
    v28 = v27;
    v29 = v7;
    for (;;) {
        if ((uint64_t)v27 < (uint64_t)a3) {
            v30 = v7->f0x0_32;
            v31 = v27->f0x0_32;
            if (__builtin_expect(!!(v30 >= v31), 0)) {
                if (v30 > v31) goto L_142a187b6;
                if (v27 != v28) {
                    sub_142a188c0(v28, v27);
                }
                v28 = (void *)v28 + 112;
            }
            v27 = (void *)v27 + 112;
            continue;
        }
    L_142a187b6:
        if ((uint64_t)v29 <= (uint64_t)a2) {
            v32 = v29;
        } else {
            v33 = (void *)v29 - 112;
            for (;;) {
                v34 = v33->f0x0_32;
                v35 = v7->f0x0_32;
                if (v34 < v35) goto continue_b46;
                v32 = (void *)v33 + 112;
                if (v35 < v34) goto L_b49;
                v36 = (void *)v7 - 112;
                if (v32 != v7) {
                    sub_142a188c0(v36, v33);
                }
                v7 = v36;
            continue_b46:
                if ((uint64_t)v33 > (uint64_t)a2) {
                    v33 = (void *)v33 - 112;
                } else {
                    break;
                }
            }
            v32 = v33;
        }
    L_b49:
        if (v27 == a3 && v32 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v28;
            return a1;
        }
        if (v32 == a2) {
            if (v28 != v27) {
                sub_142a188c0(v7, v28);
            }
            v28 = (void *)v28 + 112;
            sub_142a188c0(v7, v27);
            v27 = (void *)v27 + 112;
            v7 = (void *)v7 + 112;
            v29 = a2;
        } else {
            v29 = (void *)v32 - 112;
            if (v27 == a3) {
                v37 = (void *)v7 - 112;
                if (v32 != v7) {
                    sub_142a188c0(v29, v37);
                }
                v28 = (void *)v28 - 112;
                sub_142a188c0(v37, v28);
                v7 = v37;
            } else {
                sub_142a188c0(v27, v29);
                v27 = (void *)v27 + 112;
            }
        }
    }
}

void sub_142a188c0(struct s_142a188c0_0 *a1, struct s_142a188c0_1 *a2)
{
    void *v1, *v2, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v15, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34;
    uint32_t v3, v4, v16;
    uint64_t v5, v6, v17, v18, v35;
    uint16_t v14, v36;
    uint32_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0;
    uint64_t local_98;
    uint8_t local_90[4];
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = (void *)a1 + 40;
    local_b0 = a1->f0x0_32;
    local_a8 = a1->f0x8_64;
    local_a0 = a1->f0x10_8;
    local_98 = a1->f0x18_64;
    *(uint32_u *)local_90 = a1->f0x20_32;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x10_8 = 1;
    sub_141a0c910(local_88, v1);
    v2 = (void *)a1 + 52;
    sub_141a0c910(local_7c, v2);
    *(uint128_u *)local_70 = 0;
    v3 = a1->f0x44_32;
    v4 = a1->f0x40_32;
    if (__builtin_expect(!!(((v4 != 0) | (v3 == 0)) != 1), 0)) {
        sub_145892090(local_70, v3);
        memcpy(*(uint64_u *)&local_70[8], a1->f0x48_64, (uint64_t)a1->f0x44_32 << 3);
        v5 = *(uint64_u *)&local_70[8];
        v6 = a1->f0x40_64;
        a1->f0x40_32 = 0;
        *(uint64_u *)local_70 = v6;
        a1->f0x44_32 = 0;
        if (v5 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 0);
        }
    } else {
        *(uint32_u *)local_70 = v4;
        *(uint32_u *)&local_70[4] = v3;
        a1->f0x44_32 = 0;
    }
    v7 = (void *)a1 + 80;
    *(uint64_u *)&local_70[8] = a1->f0x48_64;
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    sub_141a0c910(local_60, v7);
    v8 = (void *)a1 + 96;
    sub_145ebff90(local_50, v8);
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = a2->f0x8_64;
    sub_145806050((void *)a1 + 16, (void *)a2 + 16);
    v9 = (void *)a2 + 40;
    sub_141a0c9a0(v1, v9);
    v10 = (void *)a2 + 52;
    sub_141a0c9a0(v2, v10);
    v11 = (void *)a2 + 64;
    sub_141a0ca30((void *)a1 + 64, v11);
    v12 = (void *)a2 + 80;
    sub_141a0c9a0(v7, v12);
    v13 = (void *)a2 + 96;
    sub_141a0cb10(v8, v13);
    a2->f0x0_32 = local_b0;
    a2->f0x8_64 = local_a8;
    a2->f0x10_8 = local_a0;
    v14 = a2->f0x22_16;
    if (v14 != 0) {
        sub_141a0b990(a2->f0x18_64, v14);
    }
    a2->f0x18_64 = local_98;
    a2->f0x20_32 = *(uint32_u *)local_90;
    local_98 = 0;
    *(uint32_u *)local_90 = 0;
    local_a0 = 1;
    sub_141a0c9a0(v9, local_88);
    sub_141a0c9a0(v10, local_7c);
    sub_141a0ca30(v11, local_70);
    sub_141a0c9a0(v12, local_60);
    sub_141a0cb10(v13, local_50);
    v15 = *(ptr_u *)&local_50[8];
    v16 = *(uint32_u *)local_50;
    if (v16 != 0) {
        v17 = (uint64_t)v16 * 784;
        v18 = 0;
        do {
            v19 = v15 + v18;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v19 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v19 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v19 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v19 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v19 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v19 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v19 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v19 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v19 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v19 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v19 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v19 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v19 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v19 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v19 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v18 = v18 + 784;
        } while (v17 != v18);
        v15 = *(ptr_u *)&local_50[8];
    }
    *(uint32_u *)&local_50[4] = 0;
    if (v15 != NULL) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0;
    sub_14139b230(local_60);
    *(uint32_u *)&local_70[4] = 0;
    v35 = *(uint64_u *)&local_70[8];
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 0;
    sub_14139b230(local_7c);
    sub_14139b230(local_88);
    v36 = *(uint16_u *)&local_90[2];
    if (v36 != 0) {
        sub_141a0b990(local_98, v36);
    }
    return;
}

void sub_142a18cc0(struct s_142a18cc0_0 *a1, struct s_142a18cc0_1 *a2)
{
    uint32_t v1, v8, v9, v10, v11, v12, v17, v18;
    void *v2, *v4, *v6, *v7, *v13, *v15, *v20;
    uint64_t v3, v5, v14;
    uint128_t v16;
    v256_t v19;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 784 + (uint64_t)v2;
        do {
            v4 = v2 + 16;
            v5 = 0;
            do {
                v6 = v2 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b8;
                v7 = v4 + v5 * 48;
                v8 = *(uint32_u *)v7;
                v9 = a1->f0x0_32 - 1;
                v13 = (void *)a1->f0x8_64;
                v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (v11 >> 16) ^ v11;
                v14 = (v12 >> 7) & v9;
                for (;;) {
                    v15 = v13 + v14 * 784;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v17 != 0) break;
                    v14 = ((uint32_t)v14 + 1) & v9;
                }
                v18 = ctz32(v17);
                *(uint8_t *)(v15 + v18) = (uint8_t)v12 & 0x7f;
                v19 = *(v256_u *)v7;
                v20 = v15 + v18 * 48;
                *(v256_u *)(v20 + 32) = *(v256_u *)(v7 + 16);
                *(v256_u *)(v20 + 16) = v19;
                *(uint8_t *)v6 = 128;
            continue_b8:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = v2 + 784;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_142a18dd0(void *a1, int64_t a2, uint64_t a3, struct s_142a18dd0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v11;
    uint64_t v5;
    void *v7, *v8, *v9, *v10, *v12, *v14, *v15;
    int32_t v13;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if (*(int32_u *)(a1 + v6 * 112) >= *(int32_u *)(a1 + v3 * 112)) {
                v3 = v6;
            }
            v7 = a1 + v3 * 112;
            v8 = a1 + v4 * 112;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            *(uint64_u *)(v8 + 8) = *(uint64_u *)(v7 + 8);
            sub_145806050(v8 + 16, v7 + 16);
            sub_141a0c9a0(v8 + 40, v7 + 40);
            sub_141a0c9a0(v8 + 52, v7 + 52);
            sub_141a0ca30(v8 + 64, v7 + 64);
            sub_141a0c9a0(v8 + 80, v7 + 80);
            sub_141a0cb10(v8 + 96, v7 + 96);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v10 = a1 + v1 * 112;
        v9 = a1 + v2 * 112;
        *(uint32_u *)v9 = *(uint32_u *)v10;
        *(uint64_u *)(v9 + 8) = *(uint64_u *)(v10 + 8);
        sub_145806050(v9 + 16, v10 + 16);
        sub_141a0c9a0(v9 + 40, v10 + 40);
        sub_141a0c9a0(v9 + 52, v10 + 52);
        sub_141a0ca30(v9 + 64, v10 + 64);
        sub_141a0c9a0(v9 + 80, v10 + 80);
        sub_141a0cb10(v9 + 96, v10 + 96);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v11 = (v3 - 1) >> 1;
            v12 = a1 + v11 * 112;
            v13 = *(uint32_u *)v12;
            if (v13 >= (int32_t)a4->f0x0_32) break;
            v14 = a1 + v3 * 112;
            *(uint32_u *)v14 = v13;
            *(uint64_u *)(v14 + 8) = *(uint64_u *)(v12 + 8);
            sub_145806050(v14 + 16, v12 + 16);
            sub_141a0c9a0(v14 + 40, v12 + 40);
            sub_141a0c9a0(v14 + 52, v12 + 52);
            sub_141a0ca30(v14 + 64, v12 + 64);
            sub_141a0c9a0(v14 + 80, v12 + 80);
            sub_141a0cb10(v14 + 96, v12 + 96);
            if (v11 <= a2) goto L_b13;
            v3 = v11;
        }
    }
    v11 = v3;
L_b13:
    v15 = a1 + v11 * 112;
    *(uint32_u *)v15 = a4->f0x0_32;
    *(uint64_u *)(v15 + 8) = a4->f0x8_64;
    sub_145806050(v15 + 16, (void *)a4 + 16);
    sub_141a0c9a0(v15 + 40, (void *)a4 + 40);
    sub_141a0c9a0(v15 + 52, (void *)a4 + 52);
    sub_141a0ca30(v15 + 64, (void *)a4 + 64);
    sub_141a0c9a0(v15 + 80, (void *)a4 + 80);
    sub_141a0cb10(v15 + 96, (void *)a4 + 96); return;
}
