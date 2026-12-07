#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141801700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403696c0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_1410ffc60.h"
#include "americas/src/sub_story/game/audio/audio_1411625e0.h"
#include "americas/src/sub_story/game/physics/physics_14124d990.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c3e0.h"
#include "americas/src/sub_story/game/camera/camera_141801c90.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141801700(struct s_141801700_0 *a1, struct s_141801700_1 *a2)
{
    struct s_141801700_32 *v1;
    uint32_t v2, v4, v11, v13, v15, v16, v20, v23, v24, v26, v28, v29;
    struct s_141801700_40 *v3;
    int8_t v5;
    struct s_141801700_33 *v6, *v7, *v25;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_141801700_39 *v10;
    void *v12, *v17, *v30, *v31;
    struct s_141801700_38 *v14;
    struct s_141801700_34 *v18;
    struct s_141801700_35 *v19;
    uint64_t v21;
    struct s_141801700_36 *v22;
    struct s_141801700_37 *v27;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_141801700_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0xfc_8 & 2) == 0 && a1->f0x18_64 == 0) {
        if ((*(uint8_t *)(a1->f0x10_64 + 22) & 2) == 0) {
            return;
        }
        v2 = a1->f0xc0_32;
        if (v2 == 0x1ffff) {
            return;
        }
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) != 0) {
            return;
        }
        if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            return;
        }
        if (v3->f0x0_64 == 0) {
            return;
        }
    }
    v5 = a2->f0x8_32;
    if ((v5 & 0x40) == 0 || *(uint32_u *)(a1->f0x10_64 + 52) != 0) {
        if (v5 < 0) {
            if (*(uint64_u *)(a1->f0x10_64 + 64) == 0) {
                return;
            }
        }
        v6 = (struct s_141801700_33 *)sub_141801a50(a2);
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_141801700_33 *)a1->f0x28_64;
        if (v7 != NULL) {
            v8 = (struct s_1450cb0e0_0 *)v7->f0x58_64;
            if (v8 != NULL) {
                sub_1450cb0e0(v8, (void *)v7 + 88);
            }
            v7->f0x58_64 = 0;
            v9 = (struct s_1450cb0e0_0 *)v7->f0x0_64;
            if (v9 != NULL) {
                sub_1450cb0e0(v9, v7);
            }
            v7->f0x0_64 = 0;
            v10 = *(ptr_u *)&g_14875e730;
            sub_1455060a0(v10, v7);
            if (v10->f0x18_64 != 0) {
                sub_140189080(v10, v7);
            }
        }
        a1->f0x28_64 = (uint64_t)v6;
        v11 = v6->f0xc_32;
        if (v11 != 5) {
            if (v11 != 4) {
                sub_1410ffdf0(v1->f0x9c_32); return;
            }
            if (v6->f0x24_32 != 0) {
                sub_1410ffdf0(v1->f0x9c_32); return;
            }
            v12 = *(ptr_u *)(a1->f0x10_64 + 64);
            if (v12 == NULL) {
                sub_1410ffdf0(v1->f0x9c_32); return;
            }
            v6->f0x24_32 = *(uint32_u *)v12;
            v13 = a1->f0xc0_32;
            if (v13 == 0x1ffff) {
                sub_1410ffdf0(v1->f0x9c_32); return;
            }
            v14 = *(ptr_u *)&g_14abbe2e8;
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) == 0) {
                if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 != NULL) {
                        sub_140e3c8f0(a1, v17 + v15 * v14->f0x8_32);
                    }
                }
            }
        } else {
            if (v6->f0x10_32 != 0) {
                sub_1410ffdf0(v1->f0x9c_32); return;
            }
            v18 = (struct s_141801700_34 *)a1->f0x10_64;
            if (v18->f0x34_32 != 0) {
                v19 = (struct s_141801700_35 *)sub_14169c3e0(v18, v1);
                if (v19 != NULL) {
                    v20 = a1->f0xc0_32;
                    if (v20 == 0x1ffff) {
                        v21 = 0;
                    } else {
                        v22 = *(ptr_u *)&g_14abbe2e8;
                        v23 = v20 & 0x1ffff;
                        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                        if ((~v24 & v22->f0x30_32) != 0) {
                            v21 = 0;
                        } else if ((v24 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                            v21 = 0;
                        } else {
                            v21 = v23 * v22->f0x8_32 + v22->f0x0_64;
                        }
                    }
                    sub_141801af0(&local_2c, v1, v19->f0x8_32, v21);
                    *(uint32_u *)(a1->f0x28_64 + 16) = local_2c;
                    v25 = (struct s_141801700_33 *)a1->f0x28_64;
                    if (0.0f > v25->f0x1c_f32) {
                        v25->f0x1c_32 = v19->f0x18_32;
                    }
                    if (v25->f0x20_32 == 0) {
                        v25->f0x20_32 = v19->f0x14_32;
                    }
                }
            }
            v26 = a1->f0xc0_32;
            if (v26 == 0x1ffff) {
                sub_1410ffdf0(v1->f0x9c_32); return;
            }
            v27 = *(ptr_u *)&g_14abbe2e8;
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) == 0) {
                if ((v29 & 0x7fe0000) == (v26 & 0xfffe0000)) {
                    v30 = (void *)v27->f0x0_64;
                    if (v30 != NULL) {
                        v31 = v30 + v28 * v27->f0x8_32;
                        sub_1403696c0(a1, &local_30);
                        sub_140e3cc90(a1, v1, v31, local_30);
                    }
                }
            }
        }
        sub_1410ffdf0(v1->f0x9c_32); return;
    }
    return;
}

void *sub_141801a50(struct s_141801b40_1 *a1)
{
    struct s_141801a50_32 *v1;
    uint64_t v2, v4, v5, v6, v9;
    void *v3, *v10;
    bool v7, v11;
    uint32_t v8;

    v1 = *(ptr_u *)&g_14875e730;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = v10 + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) break;
            } else {
                sub_14004c030(v1, v3);
            }
            sub_141801b40(v3, a1);
            return v3;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

void sub_141801af0(void *a1, void *a2, uint32_t a3, void *a4)
{
    uint8_t local_38[55];

    *(ptr_u *)local_38 = a2;
    *(uint128_u *)&local_38[16] = 0;
    *(uint32_u *)&local_38[32] = 0xffffffff;
    *(uint32_u *)&local_38[36] = a3;
    *(uint64_u *)&local_38[40] = 0;
    *(uint64_u *)&local_38[45] = 0;
    *(uint16_u *)&local_38[53] = 1;
    *(ptr_u *)&local_38[8] = a4;
    *(uint8_t *)&local_38[44] = 1;
    *(uint8_t *)&local_38[49] = 1;
    ((void (*)(FD_ANYARGS))sub_1424af720)(a1, local_38, 1);
    return;
}

struct s_141801b40_0 *sub_141801b40(struct s_141801b40_0 *a1, struct s_141801b40_1 *a2)
{
    void *v1, *v2;

    a1->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_32 = 0;
    }
    v1 = (void *)a1 + 48;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x24_64 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    a1->f0x60_32 = 1;
    a1->f0x68_64 = 0xffffffff00000000;
    a1->f0x70_64 = 0x3f800000bf800000;
    a1->f0x7c_32 = 0;
    a1->f0x80_8 = 0;
    if ((void *)a1 == a2) {
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0x2c_32 = a2->f0x2c_32;
        *(v256_u *)((void *)a1 + 12) = *(v256_u *)((void *)a2 + 12);
        *(v256_u *)v1 = *(v256_u *)((void *)a2 + 48);
        a1->f0x50_64 = a2->f0x50_64;
    } else {
        v2 = (void *)a1 + 88;
        sub_145302dc0(a1, a2->f0x0_64);
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0x2c_32 = a2->f0x2c_32;
        *(v256_u *)((void *)a1 + 12) = *(v256_u *)((void *)a2 + 12);
        *(v256_u *)v1 = *(v256_u *)((void *)a2 + 48);
        a1->f0x50_64 = a2->f0x50_64;
        sub_141801c90(v2, a2->f0x58_64);
    }
    a1->f0x80_8 = a2->f0x80_8;
    *(v256_u *)&a1->f0x60_32 = *(v256_u *)((void *)a2 + 96);
    return a1;
}
