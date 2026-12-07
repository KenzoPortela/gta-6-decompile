#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ef85b0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c0ec0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451a1280.h"

void sub_140ef85b0(struct s_140ef85b0_0 *a1)
{
    int32_t v1;
    struct s_140ef85b0_33 *v2;
    int64_t v3;
    struct s_140ef85b0_34 *v4;
    struct s_140ef85b0_35 *v5;
    uint32_t v6;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c;
    uint64_t local_48;

    sub_140ef86d0();
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x118_64 + 44) - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (struct s_140ef85b0_33 *)a1->f0x20_64;
    v3 = (uint32_t)v1;
    for (;;) {
        sub_1451a1280(v2->f0xe0_64, &local_4c, *(uint32_u *)(*(uint64_u *)(a1->f0x118_64 + 48) + (v3 << 2)));
        if ((local_4c & 2) == 0) goto continue_b5;
        v4 = (struct s_140ef85b0_34 *)sub_140ef8720(a1, 0, (uint32_t)v3);
        if (v4 == NULL || v4->f0x118_64 == 0) goto continue_b5;
        local_48 = 0;
        local_54 = 0xffffffff;
        sub_1400c0ec0(v4, a1, &local_48, &local_54);
        v5 = (struct s_140ef85b0_35 *)local_48;
        if (v5 == NULL) goto continue_b5;
        sub_144eba120(v5->f0x118_64, v5->f0x168_64, &local_50, 0, local_54, 0);
        v6 = local_50;
        if (v6 <= 30) {
            sub_140ef8780(v5, v6);
        }
    continue_b5:
        if (v3 > 0) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_140ef86d0(void)
{
    sub_144e3af40(&g_14aab84e0);
    sub_144e3af40(&g_14aab84e4);
    sub_144e3af40(&g_14aab84e8);
    sub_144e3af40(&g_14aab84ec);
    sub_144e3af40(&g_14aab84f0);
    sub_144e3af40(&g_14aab84f4); return;
}

void *sub_140ef8720(struct s_140ef8720_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140ef8720_32 *v1;
    uint32_t v2, v4;
    void *v3;
    uint64_t v5;

    if (__builtin_expect(!!((a1->f0x3fc_8 & 4) == 0), 0)) {
        return NULL;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (struct s_140ef8720_32 *)a1->f0x118_64;
        v2 = v1->f0x2c_32;
        if (v2 == 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x30_64;
        v4 = *(uint32_u *)(*(uint64_u *)((void *)v1 + (uint64_t)a2 * 80 + 48) + ((uint64_t)a3 << 2));
        v5 = 0;
        do {
            if (*(uint32_u *)(v3 + (v5 << 2)) == v4) {
                return *(ptr_u *)((v5 << 3) + a1->f0x128_64);
            }
            v5 = v5 + 1;
        } while (v2 != v5);
        return NULL;
    }
    v5 = a3;
    return *(ptr_u *)((v5 << 3) + a1->f0x128_64);
}

void sub_140ef8780(struct s_140ef8780_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19;
    uint64_t v2, v3, v6, v9, v12, v15, v18;
    void *v20;
    uint32_t local_38;
    uint32_t local_34;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_14aab84e0;
    v2 = sub_144f57870(v1);
    v3 = a1->f0x188_64;
    v4 = v1 >> 16;
    if (v2 == v3) {
        sub_144d9d8a0((uint16_t)v4, &local_38);
        if (local_38 == a2) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v1, v4) != 0), 0)) {
        v5 = *(uint32_u *)&g_14aab84e4;
        v6 = sub_144f57870(v5);
        v7 = v5 >> 16;
        if (v6 == v3) {
            sub_144d9d8a0((uint16_t)v7, &local_38);
            if (local_38 == a2) {
                return;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v5, v7) != 0), 0)) {
            v8 = *(uint32_u *)&g_14aab84e8;
            v9 = sub_144f57870(v8);
            v10 = v8 >> 16;
            if (v9 == v3) {
                sub_144d9d8a0((uint16_t)v10, &local_38);
                if (local_38 == a2) {
                    return;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v8, v10) != 0), 0)) {
                v11 = *(uint32_u *)&g_14aab84ec;
                v12 = sub_144f57870(v11);
                v13 = v11 >> 16;
                if (v12 == v3) {
                    sub_144d9d8a0((uint16_t)v13, &local_38);
                    if (local_38 == a2) {
                        return;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v11, v13) != 0), 0)) {
                    v14 = *(uint32_u *)&g_14aab84f0;
                    v15 = sub_144f57870(v14);
                    v16 = v14 >> 16;
                    if (v15 == v3) {
                        sub_144d9d8a0((uint16_t)v16, &local_38);
                        if (local_38 == a2) {
                            return;
                        }
                    }
                    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v14, v16) != 0), 0)) {
                        v17 = *(uint32_u *)&g_14aab84f4;
                        v18 = sub_144f57870(v17);
                        v19 = v17 >> 16;
                        if (v18 == v3) {
                            sub_144d9d8a0((uint16_t)v19, &local_38);
                            if (local_38 == a2) {
                                return;
                            }
                        }
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v17, v19) != 0) {
                            return;
                        }
                        v20 = (void *)&g_14aab84f4;
                    } else {
                        v20 = (void *)&g_14aab84f0;
                    }
                } else {
                    v20 = (void *)&g_14aab84ec;
                }
            } else {
                v20 = (void *)&g_14aab84e8;
            }
        } else {
            v20 = (void *)&g_14aab84e4;
        }
    } else {
        v20 = (void *)&g_14aab84e0;
    }
    sub_145051b60(&local_34, a1, a2);
    *(uint32_u *)v20 = local_34;
    return;
}
