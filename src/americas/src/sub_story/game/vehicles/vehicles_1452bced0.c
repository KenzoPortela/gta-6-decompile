#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452bced0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/stats/stats_1404b3d50.h"
#include "americas/src/sub_story/game/peds/peds_1404b4540.h"
#include "americas/src/sub_story/game/stats/stats_1404b45e0.h"
#include "americas/src/sub_story/game/stats/stats_1404b4790.h"
#include "americas/src/sub_story/game/peds/peds_1404b49d0.h"
#include "americas/src/sub_story/game/stats/stats_1405e8960.h"
#include "americas/src/sub_story/game/scene/scene_1405e8a60.h"
#include "americas/src/sub_story/game/network/network_141745270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acefe0.h"
#include "americas/src/sub_story/game/scene/scene_142ef9200.h"
#include "americas/src/sub_story/game/script/script_142f6f7b0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_1452bced0(struct s_1452bced0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9;
    void *v2;

    if (*(uint64_u *)(a1->f0x10_64 + 168) == 0) {
        return;
    }
    v1 = a1->f0x228_64;
    if (v1 != 0) {
        v2 = (void *)sub_1405e8960(a1->f0x0_32);
        if (a1->f0xcc_32 != 0) {
            v3 = a1->f0xf0_64;
            if ((v1 & v3) != 0) {
                a1->f0xf8_64 = (v1 | a1->f0xf8_64) & v3;
                if (v2 != NULL) {
                    sub_1405e8a60(v2, 0);
                }
            }
        }
        if (a1->f0x10c_32 != 0) {
            v4 = a1->f0x130_64;
            v5 = a1->f0x228_64;
            if ((v5 & v4) != 0) {
                a1->f0x138_64 = (v5 | a1->f0x138_64) & v4;
                if (v2 != NULL) {
                    sub_1405e8a60(v2, 1);
                }
            }
        }
        if (a1->f0x14c_32 != 0) {
            v6 = a1->f0x170_64;
            v7 = a1->f0x228_64;
            if ((v7 & v6) != 0) {
                a1->f0x178_64 = (v7 | a1->f0x178_64) & v6;
                if (v2 != NULL) {
                    sub_1405e8a60(v2, 2);
                }
            }
        }
        if (a1->f0x18c_32 != 0) {
            v8 = a1->f0x1b0_64;
            v9 = a1->f0x228_64;
            if ((v9 & v8) != 0) {
                a1->f0x1b8_64 = (v9 | a1->f0x1b8_64) & v8;
                if (v2 != NULL) {
                    sub_1405e8a60(v2, 3);
                }
            }
        }
        a1->f0x228_64 = 0;
    }
    sub_1404b3d50(a1);
    sub_1452bd1b0(a1);
    sub_1452bd040(a1); return;
}

void sub_1452bd040(struct s_1452bd040_0 *a1)
{
    uint32_t v1, v2, v7, v8, v9, v10, v11;
    void *v3, *v4;
    uint64_t v5;
    struct s_1452bd040_32 *v6;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x208_32;
    v3 = (void *)a1->f0x210_64;
    if (v2 != 0) {
        v4 = v3;
        v5 = 0;
        while (*(uint32_u *)v4 == 0) {
            v5 = v5 + 1;
            v4 = v4 + 96;
            if (v2 == v5) {
                return;
            }
        }
    } else {
        v5 = 0;
    }
    if ((uint32_t)v5 == v2) {
        return;
    }
    v6 = v3 + (uint64_t)(uint32_t)v5 * 96;
    v7 = v2;
    for (;;) {
        if (v1 <= v6->f0x58_32) {
            sub_142ef99e0((void *)v6 + 16);
            if ((uint32_t)v5 != v7) {
                for (;;) {
                    v8 = (uint32_t)v5 + 1;
                    if (v8 >= v7) {
                        if (v8 == v7) break;
                        v5 = v8;
                    } else {
                        if (*(uint32_u *)(v3 + (uint64_t)v8 * 96) != 0) {
                            v5 = v8;
                            goto L_b19;
                        }
                        v5 = v8;
                    }
                }
                v5 = v7;
            } else {
                v7 = v5;
            }
        } else {
            sub_141acefe0(&g_14a9ecd60, v6->f0x50_64);
            if ((uint32_t)v5 != v7) {
                for (;;) {
                    if (*(uint32_u *)(v3 + (uint64_t)(uint32_t)v5 * 96) != 0) break;
                    v9 = (uint32_t)v5 + 1;
                    if (v7 == v9) {
                        v5 = v7;
                        break;
                    }
                    v5 = v9;
                }
            }
            sub_142f6f7b0((void *)a1 + 520, v3 + (uint64_t)(uint32_t)v5 * 96);
            v10 = a1->f0x208_32;
            v3 = (void *)a1->f0x210_64;
            if ((uint32_t)v5 == v10) {
                v7 = v5;
            } else {
                for (;;) {
                    if (*(uint32_u *)(v3 + (uint64_t)(uint32_t)v5 * 96) != 0) {
                        v7 = v10;
                        break;
                    }
                    v11 = (uint32_t)v5 + 1;
                    if (v10 == v11) {
                        v7 = v10;
                        v5 = v7;
                        break;
                    }
                    v5 = v11;
                }
            }
        }
    L_b19:
        v6 = v3 + (uint64_t)(uint32_t)v5 * 96;
        if ((uint64_t)v6 == (uint64_t)a1->f0x208_32 * 96 + a1->f0x210_64) {
            return;
        }
    }
}

void sub_1452bd1b0(struct s_1452bd1b0_0 *a1)
{
    uint32_t v1, v3;
    struct s_1404b4540_0 *v2;
    uint8_t local_1b[3];

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 < a1->f0x1dc_32) {
        return;
    }
    if (a1->f0x1e9_8 == 1) {
        sub_1457d1ec0(&g_146ddf668, 1, 4612, 0xc9070c9b);
    }
    if (a1->f0xc0_32 == 0) {
        sub_1404b49d0(a1, *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 168) + 176), 0, 1, 0);
    }
    if (a1->f0xb8_64 == 0) {
        return;
    }
    sub_1404b4790(a1);
    sub_1404b45e0(a1, local_1b);
    v2 = (struct s_1404b4540_0 *)a1->f0xb8_64;
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)&local_1b[1] == 1) {
        if (a1->f0xc0_32 == 0) {
            sub_1404b49d0(a1, *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 168) + 176), 0, 1, 0);
        }
        if (a1->f0xb8_64 == 0) {
            v3 = v1;
            a1->f0x1dc_32 = v3;
            return;
        }
        sub_1404b4790(a1);
        sub_1404b45e0(a1, local_1b);
        v2 = (struct s_1404b4540_0 *)a1->f0xb8_64;
        if (v2 == NULL) {
            v3 = v1;
            a1->f0x1dc_32 = v3;
            return;
        }
        if (*(uint8_t *)&local_1b[1] == 1) {
            if (a1->f0xc0_32 == 0) {
                sub_1404b49d0(a1, *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 168) + 176), 0, 1, 0);
            }
            if (a1->f0xb8_64 == 0) {
                v3 = v1;
                a1->f0x1dc_32 = v3;
                return;
            }
            sub_1404b4790(a1);
            sub_1404b45e0(a1, local_1b);
            v2 = (struct s_1404b4540_0 *)a1->f0xb8_64;
            if (v2 == NULL) {
                v3 = v1;
                a1->f0x1dc_32 = v3;
                return;
            }
            if (*(uint8_t *)&local_1b[1] == 1) {
                v3 = v1;
                a1->f0x1dc_32 = v3;
                return;
            }
        }
    }
    if (*(uint8_t *)local_1b != 0 || (*(uint8_t *)&local_1b[2] & 1) != 0) {
        v3 = v1;
    } else {
        v3 = v1 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_1404b4540(v2, a1->f0x230_32)) * 1000.0f);
    }
    a1->f0x1dc_32 = v3;
    return;
}
