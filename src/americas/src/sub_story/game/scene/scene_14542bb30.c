#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542bb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_140955c10.h"
#include "americas/src/sub_story/game/scene/scene_140955d50.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_145338800.h"
#include "americas/src/sub_story/game/renderer/renderer_145338aa0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14542bb30(struct s_14542bb30_0 *a1)
{
    int32_t v1, v3, v9, v27;
    struct s_14542bb30_32 *v2;
    uint64_t v4, v5, v6, v7, v8, v12, v13, v20, v21, v22, v24, v28, v29, v32, v33;
    struct s_14542bb30_33 *v10;
    struct class_1462b03e0 *v11;
    uint8_t v14, v18;
    uint32_t v15, v17, v23, v25, v30;
    void *v16, *v19, *v31;
    struct s_140955d50_1 *v26;
    uint8_t local_c098[64];
    uint8_t local_c058[16388];
    uint8_t local_8050[16388];
    uint8_t local_4048[16388];

    __chkstk();
    sub_140004b40(&g_14ab7f9a0);
    sub_140004b40(&g_14ab7f9a0);
    v1 = a1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v1 < 1) {
        sub_144d9dab0(&g_14ab7f9a0);
        return;
    }
    v2 = *(ptr_u *)&g_149c3b738;
    v3 = v2->f0xc_32;
    v4 = 8;
    do {
        v5 = (uint64_t)local_c098 + v4;
        *(uint64_u *)(v5 + 0x4040) = 0;
        *(uint32_u *)(v5 + 0x4048) = 0;
        v4 = v4 + 16;
    } while (v4 != 0x4008);
    *(uint32_u *)&local_c098[36] = 0;
    *(uint32_u *)&local_c098[32] = 0;
    *(uint32_u *)&local_8050[16384] = 0;
    *(ptr_u *)&local_c098[56] = (void *)a1 + 8;
    v6 = 0;
    v7 = v1;
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(*(uint64_u *)&local_c098[56] + ((uint32_t)*(uint16_u *)((void *)a1 + (v6 << 1) + 588) << 4) + 8);
        if (v10 == NULL) goto continue_b8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 26))(v10)   != 0) {
            v11 = *(ptr_u *)&g_14ab7f658;
            v11->vt->vf1(v11, v10, 0);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 8))(v10)   != 0) goto continue_b8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 24))(v10)   == 0) goto continue_b8;
        VCALL(v10, 100)(v10);
        v12 = 8;
        do {
            v13 = (uint64_t)local_c098 + v12;
            *(uint64_u *)(v13 + 0x8048) = 0;
            *(uint32_u *)(v13 + 0x8050) = 0;
            v12 = v12 + 16;
        } while (v12 != 0x4008);
        *(uint32_u *)&local_4048[16384] = 0;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v10, 17))(v10, local_4048)   != 0), 0)) {
            sub_140955c10(local_4048, v10);
        } else {
            *(ptr_u *)&local_c098[40] = a1;
            *(uint64_u *)&local_c098[48] = v7;
            v14 = (uint8_t)v8 | (v3 < 1);
            if (__builtin_expect(!!((v14 & 1) == 0), 0)) {
                v15 = 0;
                do {
                    v16 = (void *)v2->f0x0_64;
                    v17 = v15 & 0x1ffff;
                    v18 = (v16 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v17 << 2)) & v2->f0x30_32) != 0);
                    if (v18 != 0) goto continue_b30;
                    v19 = v16 + v17 * v2->f0x8_32;
                    v20 = *(uint64_u *)(v10->f0x0_64 + 856);
                    v21 = *(uint64_u *)(v19 + 8) & 0xfffffffffffffff0;
                    if (__builtin_expect(!!(v20 != (uint64_t)sub_14542bf00), 0)) {
                        v22 = ((fn_t)v20)(v10, v18);
                    } else {
                        v22 = sub_14542bf00(v10);
                    }
                    if ((uint8_t)v22 != 0 || (*(uint8_t *)(v21 + 232) & 2) == 0) {
                        if ((uint32_t)sub_144e23940(*(uint32_u *)(v21 + 156)) != 6) {
                            v23 = v9 + 1;
                            *(uint32_u *)&local_c098[36] = v23;
                            *(uint32_u *)&local_c098[32] = v23;
                            v24 = (uint64_t)local_c098 + ((int64_t)v9 << 4);
                            *(ptr_u *)(v24 + 0x4048) = v19;
                            *(uint32_u *)(v24 + 0x4050) = 0;
                            v9 = v23;
                        }
                    }
                continue_b30:
                    v25 = v15 + 1;
                    v15 = v25;
                } while ((uint32_t)v3 != v15);
                *(uint32_u *)&local_8050[16384] = *(uint32_u *)&local_c098[36];
                v26 = (struct s_140955d50_1 *)(uint64_t)v25;
            } else {
                v26 = (struct s_140955d50_1 *)((v8 & 0xffffffffffffff00) | v14);
            }
            v27 = *(uint32_u *)&local_c098[32];
            v28 = 8;
            do {
                v29 = (uint64_t)local_c098 + v28;
                *(uint64_u *)(v29 + 56) = 0;
                *(uint32_u *)(v29 + 64) = 0;
                v28 = v28 + 16;
            } while (v28 != 0x4008);
            *(uint32_u *)&local_c058[16384] = v27;
            if (__builtin_expect(!!(v27 != 0), 1)) {
                memcpy(local_c058, local_8050, (int64_t)v27 << 4);
            }
            if ((v10->f0x28_8 & 2) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 76))(v10)   != 0) {
                    v30 = *(uint32_u *)&local_c058[16384];
                    if (v30 != 0) {
                        v31 = (void *)(*(uint64_u *)&local_c098[40] + 656);
                        v32 = (uint64_t)local_c058;
                        v33 = v30;
                        do {
                            v26 = (struct s_140955d50_1 *)(*(uint64_u *)(*(uint64_u *)v32 + 8) & 0xfffffffffffffff0);
                            if (__builtin_expect(!!((uint8_t)sub_14542bf60(v31, v26, v10) == 0), 0)) {
                                sub_140955d50(v31, v26, v10);
                                v32 = v32 + 16;
                            } else {
                                *(uint32_u *)&local_c058[16384] = (uint32_t)v33 - 1;
                                *(uint128_u *)(local_c098 + ((int64_t)(int32_t)(uint32_t)((v32 - (uint64_t)local_c058) >> 4) << 4) + 64) = *(uint128_u *)(local_c058 + ((int64_t)(int32_t)v33 << 4) - 16);
                            }
                            v33 = *(int32_u *)&local_c058[16384];
                        } while (v32 != (uint64_t)local_c098 + (v33 << 4) + 64);
                    }
                }
            }
            sub_140955c10(local_c058, v10);
            v7 = *(uint64_u *)&local_c098[48];
            a1 = *(ptr_u *)&local_c098[40];
            v8 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
            v9 = *(uint32_u *)&local_c098[32];
        }
    continue_b8:
        v6 = v6 + 1;
    } while (v6 != v7);
    sub_144d9dab0(&g_14ab7f9a0);
    return;
}

int8_t sub_14542bf00(void *a1)
{
    uint64_t v1;
    struct s_14542bf00_32 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 1176);
    if (__builtin_expect(!!(v1 != (uint64_t)class_14626b050__vf147), 0)) {
        if (v1 == (uint64_t)class_14627aff0__vf147) {
            v2 = (struct s_14542bf00_32 *)&g_1477b77f0;
        } else if (v1 != (uint64_t)class_1462748a0__vf147) {
            v2 = (struct s_14542bf00_32 *)((fn_t)v1)(a1, class_1462748a0__vf147);
        } else {
            v2 = (struct s_14542bf00_32 *)&g_1477b6d28;
        }
    } else {
        v2 = (struct s_14542bf00_32 *)&g_1477b3968;
    }
    return v2->f0x87_8;
}

int8_t sub_14542bf60(struct s_14542bf60_0 *a1, struct s_14542bf60_1 *a2, void *a3)
{
    struct s_14542bf60_32 *v1;
    uint32_t v2, v3, v9, v15;
    uint64_t v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20;
    void *v6, *v12, *v18;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a2->f0x9c_32;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 7;
        v5 = 0;
        do {
            v6 = (void *)a1 + v5;
            if (*(uint64_u *)(v6 + 24) != (uint64_t)a3) goto continue_14542bf97;
            v7 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32);
            v8 = *(uint64_u *)(v6 + 80) + (v7 << 3);
            if (__builtin_expect(!!(v2 == *(uint32_u *)(v8 + 8)), 0)) {
                if ((*(uint8_t *)(v8 + 12) & 0x15) != 0) {
                    return 1;
                }
            }
        continue_14542bf97:
            v5 = v5 + 128;
        } while (v4 != v5);
    }
    v9 = a1->f0x1014_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (uint64_t)v9 << 7;
        v11 = 0;
        do {
            v12 = (void *)a1 + v11;
            if (*(uint64_u *)(v12 + 4136) != (uint64_t)a3) goto continue_14542bfea;
            v13 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32);
            v14 = *(uint64_u *)(v12 + 4192) + (v13 << 3);
            if (__builtin_expect(!!(v2 == *(uint32_u *)(v14 + 8)), 1)) {
                if (__builtin_expect(!!((*(uint8_t *)(v14 + 12) & 0x15) != 0), 1)) {
                    return 1;
                }
            }
        continue_14542bfea:
            v11 = v11 + 128;
        } while (v10 != v11);
    }
    v15 = a1->f0x2024_32;
    if (__builtin_expect(!!(v15 == 0), 1)) {
        return 0;
    }
    v16 = (uint64_t)v15 << 7;
    v17 = 0;
    do {
        v18 = (void *)a1 + v17;
        if (*(uint64_u *)(v18 + 8248) != (uint64_t)a3) goto continue_14542c03c;
        v19 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32);
        v20 = *(uint64_u *)(v18 + 8304) + (v19 << 3);
        if (v2 == *(uint32_u *)(v20 + 8)) {
            if (__builtin_expect(!!((*(uint8_t *)(v20 + 12) & 0x15) != 0), 1)) {
                return 1;
            }
        }
    continue_14542c03c:
        v17 = v17 + 128;
    } while (v16 != v17);
    return 0;
}
