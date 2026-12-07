#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452929c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140202a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/system/system_144e327b0.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"

void sub_1452929c0(void *a1, uint32_t a2, uint32_t a3, struct s_144e32cc0_2 *a4)
{
    struct s_1452929c0_32 *v1, *v3;
    int32_t v2, v5, v10;
    int64_t v4;
    struct s_1452929c0_33 *v6;
    struct s_1452929c0_34 *v7;
    struct s_1452929c0_35 *v8;
    uint32_t v9;
    uint8_t local_80[20];
    uint128_t local_68;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = (struct s_1452929c0_32 *)sub_145292b10(a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x600_32;
    if (v2 < 1) {
        return;
    }
    v3 = v1;
    v4 = 0;
    v5 = v2;
    for (;;) {
        if (v3->f0x10_32 != 0) {
            v6 = (struct s_1452929c0_33 *)v3->f0x0_64;
            if (v6 != NULL) {
                if (v3->f0x8_64 != 0) {
                    *(uint64_u *)local_80 = 0;
                    *(uint64_u *)&local_80[8] = 0xffffffff00000000;
                    *(uint32_u *)&local_80[16] = 0;
                    if ((uint8_t)sub_1425a46c0(local_80, (uint64_t)v6->f0x25_32 | 0xffffffff00000000) != 0) {
                        v7 = *(ptr_u *)local_80;
                        if ((uint32_t)sub_1425a47b0(v7) == 1) {
                            v8 = (struct s_1452929c0_35 *)v3->f0x8_64;
                            if (v8 != NULL) {
                                v9 = v7->f0xf_32;
                                if ((uint8_t)sub_144e32cc0(v8->f0x4_32, v8->f0x8_64, a4) != 0) {
                                    local_68 = 0;
                                    if ((uint8_t)sub_144e59620(v9, &local_68) != 0) {
                                        sub_145171d80(&local_68, a1);
                                        v10 = v3->f0x10_32;
                                        if (v10 < 1) break;
                                        v3->f0x10_32 = v10 - 1;
                                        if (v10 != 1) break;
                                        sub_1425a47c0(a2, a3, v3);
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    v5 = v1->f0x600_32;
                }
            }
        }
        v4 = v4 + 1;
        v3 = (void *)v3 + 24;
        if (v4 >= v5) break;
    }
    return;
}

void *sub_145292b10(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145292b10_32 *v3;

    v1 = (uint64_t)a1 * 24;
    v2 = *(uint32_u *)(g_14aa28348 + v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return NULL;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(g_14aa28340 + v1) + ((uint64_t)(a2 % v2) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    while (v3->f0x0_32 != a2) {
        v3 = (struct s_145292b10_32 *)v3->f0x610_64;
        if (v3 == NULL) {
            return NULL;
        }
    }
    return (void *)v3 + 8;
}
