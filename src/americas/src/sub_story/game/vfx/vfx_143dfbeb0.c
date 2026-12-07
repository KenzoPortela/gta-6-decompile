#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143dfbeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af19e0.h"
#include "americas/src/sub_story/game/peds/peds_141bef8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7250.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void sub_143dfbeb0(struct s_143dfbeb0_0 *a1, uint32_t a2, uint32_t a3, struct s_143dfbeb0_3 *a4, uint64_t a5)
{
    void *v1, *v9, *v19;
    uint32_t v2, v10, v12, v15;
    uint64_t v3, v5, v7, v8, v11, v13, v14, v16, v17, v18;
    struct s_143dfbeb0_32 *v4;
    struct s_143dfbeb0_33 *v6;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = a3 != 0 ? a3 : 28;
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
    }
    v3 = a1->f0x8_64;
    if (((uint8_t)v3 & 2) != 0) {
        return;
    }
    v4 = (struct s_143dfbeb0_32 *)(((uint8_t)v3 & 1) != 0 ? (uint64_t)&g_14abc4750 : v3 & 0xfffffffffffffff8);
    if ((v4->f0x6c_8 & 0x18) != 0) {
        return;
    }
    local_50 = (uint64_t)a1;
    local_58 = 0xffffffff;
    if (a4 == NULL) {
        v5 = 0xffffffff;
    } else {
        v5 = a4->f0x8_32;
    }
    local_54 = v5;
    local_60 = (uint64_t)a4;
    v6 = NULL;
    do {
        if (__builtin_expect(!!(v4->f0x30_32 != 0), 1)) {
            v7 = 0;
            v8 = 0;
            do {
                v9 = (void *)(v4->f0x28_64 + v7);
                v10 = *(uint32_u *)(v9 + 16);
                if (!((v10 >> 10) & 1) || *(uint32_u *)v9 != a2) goto continue_b65;
                if ((v2 & (((uint32_t)(((uint8_t)v10 & 3) != 0) << 4) + 16)) == 0) goto continue_b65;
                if ((v2 & (uint32_t)(((uint64_t)(((uint8_t)v10 & 4) == 0) << 2) + 4)) == 0) goto continue_b65;
                if (a4 != NULL) {
                    v11 = *(uint64_u *)(v9 + 8);
                    if (((uint8_t)v11 & 0x38) == 0) {
                        v12 = 0;
                    } else if (((uint32_t)v11 & 0x1c0) == 0) {
                        v12 = 1;
                    } else if (((uint32_t)v11 & 0xe00) == 0) {
                        v12 = 2;
                    } else if (((uint32_t)v11 & 0x7000) == 0) {
                        v12 = 3;
                    } else if (((uint32_t)v11 & 0x38000) == 0) {
                        v12 = 4;
                    } else if (((uint32_t)v11 & 0x1c0000) == 0) {
                        v12 = 5;
                    } else if (((uint32_t)v11 & 0xe00000) == 0) {
                        v12 = 6;
                    } else if (((uint32_t)v11 & 0x7000000) == 0) {
                        v12 = 7;
                    } else if (((uint32_t)v11 & 0x38000000) == 0) {
                        v12 = 8;
                    } else if ((v11 & 0x1c0000000) == 0) {
                        v12 = 9;
                    } else if ((v11 & 0xe00000000) == 0) {
                        v12 = 10;
                    } else if ((v11 & 0x7000000000) == 0) {
                        v12 = 11;
                    } else if ((v11 & 0x38000000000) == 0) {
                        v12 = 12;
                    } else if ((v11 & 0x1c0000000000) == 0) {
                        v12 = 13;
                    } else if ((v11 & 0xe00000000000) == 0) {
                        v12 = 14;
                    } else if ((v11 & 0x7000000000000) == 0) {
                        v12 = 15;
                    } else if ((v11 & 0x38000000000000) == 0) {
                        v12 = 16;
                    } else if ((v11 & 0x1c0000000000000) == 0) {
                        v12 = 17;
                    } else if ((v11 & 0xe00000000000000) == 0) {
                        v12 = 18;
                    } else {
                        v12 = 20 - (uint32_t)((v11 & 0x7000000000000000) == 0);
                    }
                    if (((int32_t)(int16_t)(v10 << 13) >> 15) + v12 != (uint32_t)v5) goto continue_b65;
                    if ((v10 >> 9) & 1) {
                        v13 = *(uint64_u *)(local_50 + 8);
                        v14 = sub_141af19e0(v9, *(uint64_u *)((((uint32_t)v13 & 3) == 1 ? (uint64_t)&g_14abc4750 : v13 & 0xfffffffffffffff8) + 80), a4, v5);
                        v15 = v5;
                    } else {
                        v14 = sub_143dfc2d0(v11, v10, a4, v5);
                        v15 = v5;
                    }
                    if ((uint8_t)v14 == 0) {
                        a4 = (struct s_143dfbeb0_3 *)local_60;
                        v5 = v15;
                        goto continue_b65;
                    }
                    v5 = v15;
                    a4 = (struct s_143dfbeb0_3 *)local_60;
                }
                if (v6 != NULL) goto continue_b65;
                v16 = v4->f0x50_64;
                sub_1407cd470(&local_48, *(uint64_u *)&g_1498cb7c8);
                v6 = (struct s_143dfbeb0_33 *)local_48;
                if (v6 == NULL) {
                    v17 = 0xffffffff;
                } else {
                    v17 = (uint32_t)sub_145171ec0(v6);
                }
                v6->f0x10_32 = 1;
                v6->f0x8_64 = (uint64_t)&g_146554a10;
                v6->f0x18_64 = (uint64_t)&g_146554a60;
                v6->f0x20_64 = (uint64_t)v9;
                v6->f0x28_64 = v16;
                v6->f0x30_64 = 0;
                sub_145171ef0(v17);
                v18 = sub_145171ec0(v6);
                a4 = (struct s_143dfbeb0_3 *)local_60;
                v5 = local_54;
                local_58 = v18;
            continue_b65:
                v8 = v8 + 1;
                v7 = v7 + 32;
            } while (v8 < v4->f0x30_32);
        }
        if (((uint8_t)v2 & 2) != 0) break;
        v4 = (struct s_143dfbeb0_32 *)v4->f0x20_64;
    } while (v4 != NULL);
    v19 = (void *)a5;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        *(ptr_u *)v19 = v6;
    }
    if (v6 != NULL) {
        sub_145171ef0(local_58);
    }
    return;
}

int8_t sub_143dfc2d0(uint64_t a1, uint32_t a2, struct s_143dfc2d0_2 *a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2, v5, v6, v8, v9;
    uint32_t v3, v4, v10;
    struct s_143dfc2d0_32 *v7;
    void *v11;

    if (a4 == 0) {
        v1 = 1;
    } else {
        v2 = a4;
        v3 = a3->f0x10_32;
        v4 = 0;
        v5 = (uint64_t)((a2 >> 2) & 1) * 3 + 3;
        v6 = 1;
        v1 = 0;
        for (;;) {
            v7 = *(ptr_u *)((void *)a3 + v4 + 40);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                if (((uint32_t)(a1 >> ((uint8_t)v5 & 0x3f)) & 7) == 6) goto continue_143dfc458;
                return v1 & 1;
            }
            v8 = v7->f0x10_64;
            v9 = ((uint32_t)v8 & 3) == 1 ? (uint64_t)&g_14abc4750 : v8 & 0xfffffffffffffff8;
            v10 = ((uint32_t)(a1 >> ((uint8_t)v5 & 0x3f)) & 7) - 1;
            if (v10 > 6) {
                return v1 & 1;
            }
            switch ((uint64_t)v10) {
            case 0:
                if (((v9 == 0x14abc4068) | (v9 == 0x14abc40f0) | ((v9 == 0x14abc4200) | (v9 == 0x14abc4178) | ((v9 == 0x14abc4310) | (v9 == 0x14abc4288)))) != 0) goto continue_143dfc458;
                return v1 & 1;
            case 1:
                if (((v9 == 0x14abc4420) | (v9 == 0x14abc4398)) != 0) goto continue_143dfc458;
                return v1 & 1;
            case 2:
                v11 = (void *)&g_14abc44a8;
                break;
            case 3:
                v11 = (void *)&g_14abc4530;
                break;
            case 4:
                return v1 & 1;
            case 5:
                if ((*(uint8_t *)(v9 + 108) & 0x1c) != 0) {
                    return v1 & 1;
                }
                goto continue_143dfc458;
            case 6:
                if ((*(uint8_t *)(v9 + 108) & 0x1c) != 0) goto continue_143dfc458;
                return v1 & 1;
            default:
                __unreachable();
            }
            if (v9 != (uint64_t)v11) {
                return v1 & 1;
            }
        continue_143dfc458:
            v1 = v6 >= v2;
            if (__builtin_expect(!!(v6 != v2), 0)) {
                v4 = v4 + v3;
                v5 = v5 + 3;
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}
