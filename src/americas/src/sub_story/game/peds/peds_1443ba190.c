#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443ba190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"

int8_t sub_1443ba190(struct s_1443ba190_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v6, v9;
    struct s_1443ba190_32 *v4, *v13;
    struct s_1443ba190_33 *v5;
    uint64_t v7, v10, v12, v14, v15, v16;
    struct s_1443ba310_0 *v8;
    struct s_1443ba190_34 *v11;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a1->f0x28_32;
    if (v3 == 3) {
        *(uint32_u *)a2 = 0;
    } else {
        if (a1->f0x26_16 == 0) {
            *(uint32_u *)a2 = 1;
        } else {
            v4 = (struct s_1443ba190_32 *)a1->f0x8_64;
            v5 = *(ptr_u *)&g_14abbf348;
            if (v2 != 0) {
                v6 = v4->f0x20_32;
                v7 = v5->f0x28_64 + ((uint32_t)(uint16_t)v6 << 4);
                if (*(uint16_u *)(v7 + 8) == (uint16_t)(v6 >> 16)) {
                    v8 = *(ptr_u *)v7;
                    if (v8 != NULL) {
                        if ((uint8_t)sub_1443ba310(v8, 0) != 0) {
                            *(uint32_u *)a2 = 1;
                            goto L_b14;
                        }
                    }
                }
            }
            *(uint32_u *)a2 = 2;
            *(uint128_t *)a3 = *(uint128_t *)v4;
            *(uint128_t *)a4 = *(uint128_t *)(a1->f0x8_64 + 16);
            v9 = *(uint32_u *)(a1->f0x8_64 + 32);
            v10 = v5->f0x28_64 + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) == (uint16_t)(v9 >> 16)) {
                v11 = *(ptr_u *)v10;
                if (v11 != NULL) {
                    if ((v11->f0x154_8 & 1) == 0) {
                        v12 = 0;
                    } else {
                        v12 = v11->f0x48_64;
                    }
                    *(uint64_u *)v1 = v12;
                }
            }
        }
    L_b14:
        a1->f0x0_8 = 0;
        sub_144e71130(a1->f0x20_32);
        a1->f0x26_16 = 0;
        a1->f0x28_32 = 0;
        v13 = (struct s_1443ba190_32 *)a1->f0x8_64;
        if (v13 != NULL) {
            memset(v13, 0, (uint32_t)a1->f0x24_16 << 6);
            if (a1->f0x24_16 != 0) {
                v14 = 0;
                v15 = 42;
                do {
                    v14 = v14 + 1;
                    v16 = a1->f0x8_64 + v15;
                    *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v16 = 0;
                    *(uint16_u *)(v16 - 2) = 0xffff;
                    v15 = v15 + 64;
                } while (v14 < a1->f0x24_16);
            }
        }
    }
    return v3 != 3;
}

int32_t sub_1443ba310(struct s_1443ba310_0 *a1, uint8_t a2)
{
    struct s_1443ba310_32 *v1;
    struct s_1443ba310_33 *v2;
    struct s_1443ba310_34 *v3;
    uint8_t v4, v7;
    uint32_t v5, v8;
    struct s_1443ba310_38 *v6;
    struct s_1443ba310_36 *v9;
    uint64_t v10;
    struct s_1443ba310_37 *v11;

    if (!((sub_145275f20(a1->f0x8_64) >> 13) & 1)) {
        return 0;
    }
    v1 = (struct s_1443ba310_32 *)a1->f0x48_64;
    if (((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0) {
        return 0;
    }
    v2 = (struct s_1443ba310_33 *)sub_1450ed6c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443ba310_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        do {
            v4 = v3->f0x30_8;
            v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v4 == 3) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v3->f0x20_64 + 612)) != 0 || v4 == 2) {
                    return v5;
                }
            } else if (v4 == 2) {
                return v5;
            }
            v6 = (struct s_1443ba310_38 *)sub_1450ed6c0(v3->f0x9c_32);
            if (v6 == NULL) {
                return 0;
            }
            v3 = (struct s_1443ba310_34 *)v6->f0x10_64;
            a1 = NULL;
        } while (v3 != NULL);
        return 0;
    }
    do {
        v7 = v3->f0x30_8;
        if (v7 == 2) {
            v8 = v3->f0x9c_32;
            v9 = (struct s_1443ba310_36 *)sub_144ff6d00(v8);
            v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v9 == NULL || v9->f0x18_32 == -1) {
                return v5;
            }
            v10 = v8;
        } else {
            if (v7 == 3) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v3->f0x20_64 + 612)) != 0) {
                    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                }
            }
            v10 = v3->f0x9c_32;
        }
        v11 = (struct s_1443ba310_37 *)sub_1450ed6c0(v10);
        if (v11 == NULL) {
            return 0;
        }
        v3 = (struct s_1443ba310_34 *)v11->f0x10_64;
        a1 = NULL;
    } while (v3 != NULL);
    return 0;
}
