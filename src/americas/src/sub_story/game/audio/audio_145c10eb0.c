#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c10eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/audio/audio_14139f5f0.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_141dffa20.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48a70.h"

void sub_145c10eb0(struct class_14652e0f0 *a1, struct s_143b85030_0 *a2)
{
    uint64_t v1, v3, v11, v13, v15, v18, v19;
    struct s_145c10eb0_32 *v2, *v6;
    struct s_145c10eb0_33 *v4;
    uint32_t v5;
    struct s_141dffa20_2 *v7, *v10;
    void *v8, *v9;
    int32_t v12, v14, v17;
    struct s_145c10eb0_35 *v16;
    uint8_t local_168[57];

    v1 = sub_14199ebf0(a1);
    if ((a1->f0x83e_8 & 8) != 0) {
        sub_143b84fb0(a1, a2);
    } else {
        v2 = (struct s_145c10eb0_32 *)a1->f0x3e0_64;
        if (v2 == NULL) {
            v3 = a1->f0x9c8_32;
        } else {
            v4 = (struct s_145c10eb0_33 *)sub_144ed0b20(v2->f0xc_32);
            if (v4 == NULL) {
                v3 = a1->f0x9c8_32;
            } else {
                v5 = a1->f0x9c8_32;
                if (((v5 == 4) & (v4->f0x215_8 >> 1) & ((int32_t)v4->f0x208_32 < 3)) == 1) {
                    if ((uint8_t)sub_144ef6160(a2) != 0) goto L_b14;
                    v6 = (struct s_145c10eb0_32 *)a1->f0x3e0_64;
                    if (v6 == NULL) {
                        v7 = NULL;
                    } else {
                        v7 = (struct s_141dffa20_2 *)sub_14534beb0(v6);
                    }
                    *(uint8_t *)&local_168[56] = 0;
                    *(uint8_t *)&local_168[48] = 0;
                    *(uint8_t *)&local_168[40] = 0;
                    *(uint8_t *)&local_168[32] = 0;
                    v8 = (void *)&g_14652f31c;
                    sub_141dffa20(a1, v8, v7, 0, *(uint8_t *)&local_168[32], *(uint8_t *)&local_168[40], *(uint8_t *)&local_168[48], *(uint8_t *)&local_168[56]);
                    goto L_b14;
                }
                v3 = v5;
            }
        }
        if ((uint8_t)v1 == 0) {
            if ((uint8_t)sub_14199e870(v3) != 0) {
                if ((uint8_t)sub_1419df1a0(a1, (void *)a1 + 2240) == 0) {
                    if ((uint8_t)sub_145c11100(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                        *(uint8_t *)&local_168[56] = 0;
                        *(uint8_t *)&local_168[48] = 0;
                        *(uint8_t *)&local_168[40] = 0;
                        *(uint8_t *)&local_168[32] = 0;
                        v9 = (void *)&g_14652f320;
                        v10 = NULL;
                        sub_141dffa20(a1, v9, v10, 0, *(uint8_t *)&local_168[32], *(uint8_t *)&local_168[40], *(uint8_t *)&local_168[48], *(uint8_t *)&local_168[56]);
                    }
                }
            }
        }
    }
L_b14:
    if (a1->f0x9c8_32 == 9) {
        v11 = a1->f0x820_64;
        if (!((v11 >> 26) & 1)) {
            a1->f0x820_64 = v11 | 0x4000000;
        }
    }
    if ((uint8_t)v1 == 0) {
        v12 = a1->f0x68_32;
        if (v12 > 0) {
            v13 = (int64_t)v12 + 1;
            v14 = 0;
            do {
                v15 = *(uint64_u *)((void *)a1 + (v13 << 3) + 16);
                if (v15 != 0) {
                    *(uint64_u *)(local_168 + ((int64_t)v14 << 3) + 72) = v15;
                    v14 = v14 + 1;
                }
                v13 = v13 - 1;
            } while (v13 > 1);
            if (v14 != 0) {
                for (;;) {
                    v16 = *(ptr_u *)(local_168 + ((int64_t)v14 << 3) + 64);
                    if ((v16->f0xd0_32 & 0x7ff) == 338) {
                        if ((int8_t)a1->f0x839_8 < 0) break;
                        sub_14020d670(a1, sub_145a48a70(a2), 1);
                        break;
                    }
                    v17 = v16->f0x68_32;
                    v14 = v14 - 1;
                    if (v17 > 0) {
                        v18 = (int64_t)v17 + 1;
                        for (;;) {
                            v19 = *(uint64_u *)((void *)v16 + (v18 << 3) + 16);
                            if (v19 != 0) {
                                *(uint64_u *)(local_168 + ((int64_t)v14 << 3) + 72) = v19;
                                v14 = v14 + 1;
                            }
                            v18 = v18 - 1;
                            if (v18 < 2) break;
                        }
                    }
                    if (v14 == 0) break;
                }
            }
        }
    }
    if ((a1->f0x83a_8 & 0x20) != 0) {
        sub_143b85030(a2);
    }
    sub_14139f5f0(a1, a2, 0, 0, 0);
    return;
}

int32_t sub_145c11100(uint32_t a1)
{
    uint64_t rsi;
    struct s_144f01450_0 *v1;
    uint32_t v2;
    struct s_144f3add0_0 *v3;

    v1 = (struct s_144f01450_0 *)sub_144f013e0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = (struct s_144f3add0_0 *)sub_144f01450(v1);
        if (v3 != NULL) {
            if ((uint8_t)sub_144f3add0(v3, 26) != 0) {
                v2 = 0;
            }
        }
    }
    return v2;
}
