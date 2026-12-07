#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410fa170.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"

uint64_t sub_1410fa170(struct s_1410fa1a0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1410fa170_32 *v1;

    v1 = (struct s_1410fa170_32 *)sub_1410fa1a0(a1, a2);
    return sub_1410fa1d0(*(uint32_u *)(v1->f0x8_64 + (uint64_t)(v1->f0x4_32 > a3 ? a3 : 0) * 12));
}

void *sub_1410fa1a0(struct s_1410fa1a0_0 *a1, uint32_t a2)
{
    uint16_t v1;

    v1 = a1->f0x20_16;
    if (v1 > a2) {
        return (void *)(((uint64_t)a2 << 6) + a1->f0x18_64);
    }
    if (v1 == 0) {
        return (void *)&g_148566b08;
    }
    return (void *)a1->f0x18_64;
}

void *sub_1410fa1d0(uint32_t a1)
{
    struct s_1410fa1d0_32 *v1;
    uint32_t v2, v3, v8, v10, v11, v17, v18, v19;
    void *v4, *v5, *v13, *v14;
    uint64_t v6, v7, v15, v16;
    struct s_1410fa1d0_33 *v9;
    uint32_t v12;

    v1 = *(ptr_u *)&g_14a922f70;
    if (v1 == NULL) {
        __trap("bp");
    }
    if (a1 == 0) {
        v2 = v1->f0x14_32;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) {
                __trap("bp");
            }
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(v4 + v7);
                v9 = v5 + v8;
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) {
                    v2 = v3;
                    break;
                }
                v7 = v7 + 4;
                if (v6 == v7) {
                    v10 = *(uint32_u *)v4;
                    if (v10 == 0 || v5 == NULL) {
                        __trap("bp");
                    }
                    return v5 + v10;
                }
            }
        } else {
            v11 = v1->f0x14_32;
            v12 = v11 - 1;
            if (v12 < 0) {
                v2 = v11;
                goto L_b20;
            }
            v13 = (void *)v1->f0x18_64;
            v14 = *(ptr_u *)&g_14ab83ec0;
            v15 = 0;
            v16 = (uint32_t)v12;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
                v9 = v14 + v18;
                v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v9 : (uint64_t)v18) + 32);
                if (v19 == a1) {
                    v2 = v11;
                    break;
                }
                if (v19 > a1) {
                    v16 = v17 - 1;
                } else {
                    v15 = v17 + 1;
                }
                if ((int32_t)v15 > (int32_t)v16) {
                    v2 = v11;
                    goto L_b20;
                }
            }
        }
        if (v9 != NULL && v9->f0x19_8 != 0) {
            return (void *)v9;
        }
    }
L_b20:
    if (v2 != 0) {
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v10 = *(uint32_u *)v4;
        if (v10 != 0 && v5 != NULL) {
            return v5 + v10;
        }
    }
    __trap("bp");
}
