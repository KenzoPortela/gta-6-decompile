#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14305bc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/peds/peds_1415161e0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_14305bc30(struct s_14305bc30_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v6, v9, v11, v14, v17, v19, v22, v25, v27, v30;
    struct s_1415164b0_0 *v4;
    uint32_t v5, v8, v13, v16, v21, v24, v29, v32;
    struct s_14305bc30_39 *v7;
    uint8_t v10, v18, v26;
    struct s_1415164b0_0 *v12;
    struct s_14305bc30_35 *v15;
    struct s_1415164b0_0 *v20;
    struct s_14305bc30_37 *v23;
    struct s_1415164b0_0 *v28;
    struct s_14305bc30_33 *v31;

    if (a1->f0x1e_16 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a2 == NULL) {
        if (a3 == NULL) {
            v2 = 32;
            v1 = 0;
            v3 = 0;
            do {
                v4 = (struct s_1415164b0_0 *)sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v2));
                if ((uint8_t)sub_14305bf70(v4) != 0) goto continue_b50;
                v5 = *(uint32_u *)(a1->f0x0_64 + v2);
                v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
                if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v7 = *(ptr_u *)v6;
                if (v7 == NULL) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v8 = v7->f0xf8_64;
                v1 = (v1 & 0xffffffffffffff00) | 1;
                if (((uint8_t)v8 & 4) != 0) goto continue_b50;
                if ((v8 & 0x20000c0) == 0) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                if ((uint8_t)sub_14305bf80(v4) == 0) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            continue_b50:
                v3 = v3 + 1;
                v2 = v2 + 64;
            } while (v3 < a1->f0x1e_16);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v9 = 0;
        v10 = 0;
        v1 = 0;
        v11 = 0;
        do {
            v12 = (struct s_1415164b0_0 *)sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v9 + 32));
            if ((uint8_t)sub_14305bf70(v12) != 0) goto continue_b28;
            if ((v10 & 1) == 0) {
                *(uint128_t *)a3 = *(uint128_t *)(a1->f0x0_64 + v9 + 48);
            }
            v13 = *(uint32_u *)(a1->f0x0_64 + v9 + 32);
            v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
            if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v15 = *(ptr_u *)v14;
            if (v15 == NULL) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v16 = v15->f0xf8_64;
            v10 = 1;
            if (((uint8_t)v16 & 4) != 0) {
                v1 = (v1 & 0xffffffffffffff00) | 1;
            } else {
                if ((v16 & 0x20000c0) == 0) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                if ((uint8_t)sub_14305bf80(v12) == 0) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
        continue_b28:
            v11 = v11 + 1;
            v9 = v9 + 64;
        } while (v11 < a1->f0x1e_16);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a3 == NULL) {
        v17 = 0;
        v18 = 0;
        v1 = 0;
        v19 = 0;
        do {
            v20 = (struct s_1415164b0_0 *)sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v17 + 32));
            if ((uint8_t)sub_14305bf70(v20) != 0) goto continue_b41;
            if ((v18 & 1) == 0) {
                *(uint128_t *)a2 = *(uint128_t *)(a1->f0x0_64 + v17);
            }
            v21 = *(uint32_u *)(a1->f0x0_64 + v17 + 32);
            v22 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
            if (*(uint16_u *)(v22 + 8) != (uint16_t)(v21 >> 16)) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v23 = *(ptr_u *)v22;
            if (v23 == NULL) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v24 = v23->f0xf8_64;
            v18 = 1;
            if (((uint8_t)v24 & 4) != 0) {
                v1 = (v1 & 0xffffffffffffff00) | 1;
            } else {
                if ((v24 & 0x20000c0) == 0) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                if ((uint8_t)sub_14305bf80(v20) == 0) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v1 = (v1 & 0xffffffffffffff00) | 1;
            }
        continue_b41:
            v19 = v19 + 1;
            v17 = v17 + 64;
        } while (v19 < a1->f0x1e_16);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v25 = 0;
    v26 = 0;
    v1 = 0;
    v27 = 0;
    do {
        v28 = (struct s_1415164b0_0 *)sub_14540d1f0(*(uint32_u *)(a1->f0x0_64 + v25 + 32));
        if ((uint8_t)sub_14305bf70(v28) != 0) goto continue_b14;
        if ((v26 & 1) == 0) {
            *(uint128_t *)a2 = *(uint128_t *)(a1->f0x0_64 + v25);
            *(uint128_t *)a3 = *(uint128_t *)(a1->f0x0_64 + v25 + 48);
        }
        v29 = *(uint32_u *)(a1->f0x0_64 + v25 + 32);
        v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v29 << 4);
        if (*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16)) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v31 = *(ptr_u *)v30;
        if (v31 == NULL) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v32 = v31->f0xf8_64;
        v26 = 1;
        if (((uint8_t)v32 & 4) != 0) {
            v1 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            if ((v32 & 0x20000c0) == 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            if ((uint8_t)sub_14305bf80(v28) == 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
    continue_b14:
        v27 = v27 + 1;
        v25 = v25 + 64;
    } while (v27 < a1->f0x1e_16);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_14305bf70(struct s_1415164b0_0 *a1)
{
    return sub_1415164b0(a1, 0, 1);
}

int8_t sub_14305bf80(void *a1)
{
    if (a1 != NULL && *(uint8_t *)(a1 + 48) == 2) {
        if ((uint8_t)(*(uint8_t *)(a1 + 250) - 9) < 5) {
            return 1;
        }
    }
    return 0;
}
