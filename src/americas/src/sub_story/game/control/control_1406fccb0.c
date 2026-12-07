#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145929730.h"

uint64_t sub_1406fccb0(struct s_1406fcdc0_0 *a1)
{
    sub_1406fd3c0(a1);
    return sub_1406fd100(a1);
}

struct s_1406fccd0_0 *sub_1406fccd0(struct s_1406fccd0_0 *a1, void *a2)
{
    a1->f0x0_16 = 0;
    a1->f0x4_64 = 0x1ffff0001ffff;
    a1->f0xc_32 = 0x1ffff;
    sub_1406fcd40(a1, a2);
    return a1;
}

void sub_1406fcd00(struct s_1406fcd00_0 *a1)
{
    uint32_t v1;
    struct s_1406fd200_0 *v2;
    uint32_t local_c;

    v1 = a1->f0xc_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_1499fd298;
        local_c = v1;
        sub_1406fd200(v2, &local_c);
    }
    sub_1406fcf70(a1); return;
}

void sub_1406fcd40(struct s_1406fcd40_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1406fcd40_32 *v2;
    uint8_t local_4[4];

    if (a2 == 0) {
        a1->f0x4_32 = 0x1ffff;
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x4_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v4 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x8_32 = v1;
    sub_1406fcdc0(a1, local_4);
    return;
}

void sub_1406fcdc0(struct s_1406fcdc0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v7;
    uint64_t v3;
    struct s_1406fcdc0_32 *v4;
    uint32_t local_20;
    uint32_t local_1c;

    *(uint32_u *)a2 = 0x1ffff;
    if (a1->f0x8_32 == 0x1ffff) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x4_32;
        if (v2 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        sub_144f930e0(&local_1c, v3);
        v7 = local_1c;
        *(uint32_u *)a2 = v7;
        v1 = v7;
    }
    local_20 = v1;
    sub_1406fce50(a1, &local_20);
    return;
}

void sub_1406fce50(struct s_1406fce50_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v11, v14;
    struct s_1406fd200_0 *v2;
    struct s_1406fce50_32 *v4;
    uint64_t v9, v10, v16;
    uint8_t v12, v15;
    void *v13;
    uint32_t local_24;

    v1 = a1->f0xc_32;
    if (v1 == *(uint32_u *)a2) {
        return;
    }
    v2 = *(ptr_u *)&g_1499fd298;
    local_24 = v1;
    sub_1406fd200(v2, &local_24);
    a1->f0xc_32 = 0x1ffff;
    v3 = *(uint32_u *)a2;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_1499fd298;
    sub_140004b40(&g_1499fd188);
    v5 = v4->f0x0_32;
    if (v5 == 0) {
        sub_144d9dab0(&g_1499fd188); return;
    }
    v6 = v5 - 1;
    v7 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = v4->f0x8_64;
    v10 = ((v8 >> 16) ^ v8) & v6;
    v11 = *(uint32_u *)(v9 + (v10 << 3));
    v12 = v11 != 0x1ffff;
    if (((v11 == v3) | (v11 == 0x1ffff)) == 0) {
        v13 = (void *)(v9 + 8);
        for (;;) {
            v10 = (uint32_t)(((uint64_t)v13 + (v10 << 3) - v9) >> 3) & v6;
            v14 = *(uint32_u *)(v9 + (v10 << 3));
            v15 = v14 != 0x1ffff;
            v12 = v15;
            if ((v15 & (v14 != v3)) == 0) break;
        }
    }
    if (v12 != 0) {
        v16 = v4->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (v10 << 3) + 4) << 2);
        *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
        sub_144d9dab0(&g_1499fd188);
        a1->f0xc_32 = *(uint32_u *)a2;
        return;
    }
    sub_144d9dab0(&g_1499fd188); return;
}

void sub_1406fcf70(void *a1)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v8, v10, v11, v17;
    bool v5, v9, v15, v18, v20, v23;
    int64_t v12, v14, v21, v22;
    uint64_t v13, v16, v19;
    uint64_t local_30;

    if (*(uint8_t *)a1 == 1) {
        *(uint8_t *)a1 = 0;
        sub_142363360(&g_1499fcff0);
    }
    v1 = a1 + 1;
    if (*(uint8_t *)v1 != 1) {
        return;
    }
    *(uint8_t *)v1 = 0;
    v2 = *(uint8_t *)&g_1499fd010;
    *(uint8_t *)&g_1499fd010 = v2 - 1;
    if (v2 != 1) {
        return;
    }
    *(uint64_u *)&g_1499fd008 = 0xffffffffffffffff;
    v3 = *(uint32_u *)&g_1499fcff0;
    for (;;) {
        v4 = atomic_cas32((uint64_t)&g_1499fcff0, v3, v3 & 0xfeffffff);
        v5 = v3 == v4;
        v6 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        if (v3 != v4) {
            v3 = v6;
        } else {
            break;
        }
    }
    if ((v6 & 0xff0000) == 0) {
        if ((v6 & 0xff00) == 0) {
            return;
        }
        v7 = *(uint32_u *)&g_1499fcff0;
        for (;;) {
            v8 = atomic_cas32((uint64_t)&g_1499fcff0, v7, v7 & 0xffff00ff);
            v9 = v7 == v8;
            v10 = v9 ? (uint64_t)v7 : (uint64_t)v8;
            if (v7 != v8) {
                v7 = v10;
            } else {
                break;
            }
        }
        v11 = (v10 >> 8) & 0xff;
        if (v11 == 0) {
            return;
        }
        v12 = *(uint64_u *)&g_1499fcff8;
        v13 = (uint64_t)v11 << 32;
        local_30 = v12;
        for (;;) {
            if (v12 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1499fcff8, v11, &local_30) != 0) break;
                v12 = local_30;
            } else {
                v14 = atomic_cas64((uint64_t)&g_1499fcff8, (uint64_t)v12, v12 + v13);
                v15 = v12 == v14;
                v12 = v15 ? v12 : v14;
                if (local_30 == (uint64_t)v12) break;
                local_30 = v12;
            }
        }
    } else {
        v16 = v6 & 0xfeffffff;
        do {
            if (((uint32_t)v16 & 0xff0000) == 0) {
                return;
            }
            v17 = atomic_cas32((uint64_t)&g_1499fcff0, (uint32_t)v16, (uint32_t)(v16 - 0x10000));
            v18 = (uint32_t)v16 == v17;
            v19 = v18 ? (uint64_t)(uint32_t)v16 : (uint64_t)v17;
            v20 = (uint32_t)v16 != v17;
            if (v20) {
                v16 = v19;
            } else {
                v21 = *(uint64_u *)&g_1499fd000;
                for (;;) {
                    local_30 = v21;
                    for (;;) {
                        if (v21 > -1) {
                            v22 = atomic_cas64((uint64_t)&g_1499fd000, (uint64_t)v21, (uint64_t)(v21 + 4294967296));
                            v23 = v21 == v22;
                            v21 = v23 ? v21 : v22;
                            if (local_30 == (uint64_t)v21) goto break_b19;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_1499fd000, 1, &local_30) != 0) goto break_b19;
                        v21 = local_30;
                    }
                }
            }
        break_b19:;
        } while (v20);
    }
    return;
}

uint64_t sub_1406fd100(struct s_1406fcdc0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12;
    struct s_1406fd100_32 *v2;
    uint64_t v7, v8, v14;
    uint8_t v10, v13;
    void *v11;
    uint32_t local_1c;

    sub_1406fcdc0(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 0x1ffff) {
        sub_1406fcf70(a1);
        return 0;
    }
    v2 = *(ptr_u *)&g_1499fd298;
    sub_140004b40(&g_1499fd188);
    v3 = v2->f0x0_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = v2->f0x8_64;
        v8 = ((v6 >> 16) ^ v6) & v4;
        v9 = *(uint32_u *)(v7 + (v8 << 3));
        v10 = v9 != 0x1ffff;
        if (((v9 == v1) | (v9 == 0x1ffff)) == 0) {
            v11 = (void *)(v7 + 8);
            for (;;) {
                v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - v7) >> 3) & v4;
                v12 = *(uint32_u *)(v7 + (v8 << 3));
                v13 = v12 != 0x1ffff;
                v10 = v13;
                if ((v13 & (v12 != v1)) == 0) break;
            }
        }
        if (v10 != 0) {
            v14 = *(uint64_u *)(v2->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (v8 << 3) + 4) << 3));
            sub_144d9dab0(&g_1499fd188);
            if (v14 != 0) {
                return v14;
            }
            sub_1406fcf70(a1);
            return 0;
        }
    }
    sub_144d9dab0(&g_1499fd188);
    sub_1406fcf70(a1);
    return 0;
}

void sub_1406fd200(struct s_1406fd200_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v11, v18, v19, v20, v22, v24;
    uint64_t v6, v7, v13, v14, v21, v23, v25;
    uint8_t v9, v12;
    void *v10;
    int32_t v15;
    struct s_1406fd200_32 *v16;
    struct s_1406fd200_33 *v17;
    bool v26;

    if (*(uint32_u *)a2 == 0x1ffff) {
        return;
    }
    sub_140004b40(&g_1499fd188);
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_1499fd188); return;
    }
    v2 = *(uint32_u *)a2;
    if (v2 == 0x1ffff) {
        sub_144d9dab0(&g_1499fd188); return;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = a1->f0x8_64;
    v7 = ((v5 >> 16) ^ v5) & v3;
    v8 = *(uint32_u *)(v6 + (v7 << 3));
    v9 = v8 != 0x1ffff;
    if (((v8 == v2) | (v8 == 0x1ffff)) == 0) {
        v10 = (void *)(v6 + 8);
        do {
            v7 = (uint32_t)(((uint64_t)v10 + (v7 << 3) - v6) >> 3) & v3;
            v11 = *(uint32_u *)(v6 + (v7 << 3));
            v12 = v11 != 0x1ffff;
            v9 = v12;
        } while ((v12 & (v11 != v2)) != 0);
    }
    if (v9 == 0) {
        sub_144d9dab0(&g_1499fd188); return;
    }
    v13 = v6 + (v7 << 3) + 4;
    v14 = a1->f0x28_64 + ((uint64_t)*(uint32_u *)v13 << 2);
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 >= 2) {
        sub_144d9dab0(&g_1499fd188); return;
    }
    v16 = (struct s_1406fd200_32 *)sub_145929730(a1, *(uint32_u *)v13);
    if (v16 == NULL) {
        sub_144d9dab0(&g_1499fd188); return;
    }
    v16->f0x5c_64 = 8;
    v17 = *(ptr_u *)&g_1499fcfe8;
    v18 = ((uint64_t)v16 - v17->f0x0_64) / v17->f0x8_32;
    v19 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    v20 = v19 < 0xfffe0000 ? v19 + 0x20000 : (v18 & 0x1ffff) | 0x20000;
    v21 = v17->f0x20_64;
    v22 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
    v23 = v20 & 0x1ffff;
    v24 = v20 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v17->f0x28_64 + (v23 << 2)) = ((uint32_t)v21 & 0x1ffff) | v24;
        v25 = atomic_cas64((uint64_t)&v17->f0x20_64, v21, ((v21 & 0xffffffff00000000) | v23) + 0x100000000);
        v26 = v21 == v25;
        if (v21 != v25) {
            v21 = v26 ? v21 : v25;
        } else {
            break;
        }
    }
    if (v17->f0x18_64 != 0) {
        sub_140189080(v17, v16);
    }
    sub_144d9dab0(&g_1499fd188); return;
}

void sub_1406fd3c0(void *a1)
{
    uint64_t v1, v3, v7;
    struct s_1406fd3c0_33 *v2;
    uint32_t v4, v5, v8, v10, v12;
    bool v6, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_38;

    if (*(uint8_t *)a1 != 0) {
        return;
    }
    v1 = *(uint64_u *)&g_1499fd008;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        sub_141458620(a1); return;
    }
    if ((uint8_t)sub_144f16960(&g_1499fcff0) == 0) {
        v4 = *(uint32_u *)&g_1499fcff0;
        for (;;) {
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&g_1499fcff0, v4, v4 + 1);
                v6 = v4 == v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&g_1499fcff0, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)*(uint64_u *)&g_1499fcff8 >> 7) & 0xffffff;
                if (v10 != 0) {
                    v11 = *(uint64_u *)&g_1499fcff8;
                    v12 = v10;
                    for (;;) {
                        if (v11 < 4294967296) {
                            pause();
                            v11 = *(uint64_u *)&g_1499fcff8;
                        } else {
                            v13 = atomic_cas64((uint64_t)&g_1499fcff8, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                            v14 = v11 == v13;
                            v15 = v14 ? v11 : v13;
                            if (v11 == v15) goto L_b22;
                            v11 = v15;
                        }
                        if (v12 == 1) break;
                        v12 = v12 - 1;
                    }
                }
                v16 = *(uint64_u *)&g_1499fcff8;
                do {
                    local_38 = v16;
                    for (; v16 <= 4294967295; v16 = local_38) {
                        if ((uint8_t)sub_140006180(&g_1499fcff8, 1, &local_38) != 0) goto L_b22;
                    }
                    v17 = atomic_cas64((uint64_t)&g_1499fcff8, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_38 != (uint64_t)v16);
            L_b22:
                v4 = v7;
            }
        }
        sub_144f16a90(&g_1499fcff0);
    }
    sub_144f16a00(&g_1499fcff0);
    *(uint8_t *)a1 = 1;
    return;
}
