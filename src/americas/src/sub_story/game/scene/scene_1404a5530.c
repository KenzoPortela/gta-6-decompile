#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/task/ai_14201f2e0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t sub_1404a5530(struct s_1404a5530_0 *a1, struct s_144e6e530_1 *a2)
{
    uint64_t v1;
    struct s_1404a5530_32 *v2;
    struct s_1404a5530_33 *v3;
    uint8_t v4;

    v1 = sub_1404a5560(a1, a2);
    v2 = (struct s_1404a5530_32 *)a1->f0x0_64;
    if ((uint32_t)v1 < v2->f0x4_32) {
        v3 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)(uint32_t)v1 << 3));
        v4 = v3->f0x14_8 & 1;
    } else {
        v4 = 0;
    }
    return v4;
}

int32_t sub_1404a5560(struct s_1404a5560_0 *a1, struct s_144e6e530_1 *a2)
{
    struct s_1404a5560_32 *v1;
    uint64_t v2, v10;
    struct s_1404a5560_33 *v3;
    uint32_t v4, v5, v7, v8, v11;
    struct s_1404a5560_34 *v6;
    void *v9;

    v1 = (struct s_1404a5560_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if (v1->f0x4_32 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(v1->f0x8_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b14;
        v4 = v3->f0x18_32;
        if ((uint8_t)sub_1404a5670(v4) == 0) goto continue_b14;
        v5 = a1->f0x30_32;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = sub_144ef6280(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156));
                        if (v10 != 0) {
                            if ((*(uint8_t *)(v10 + 129) & 0x10) != 0 || (*(uint8_t *)(v10 + 269) & 0x10) != 0) {
                                if ((uint8_t)sub_14201f2e0(v4) == 0) goto continue_b14;
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_1404a56c0(v3->f0x4_32, v3->f0x8_64, a2) != 0) {
            v11 = v2;
            break;
        }
        v1 = (struct s_1404a5560_32 *)a1->f0x0_64;
    continue_b14:
        v2 = v2 + 1;
        if (v2 >= v1->f0x4_32) {
            v11 = 0xffffffff;
            break;
        }
    }
    return v11;
}

uint64_t sub_1404a5670(uint32_t a1)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0;
    }
    v1 = sub_1404a56a0(a1);
    return sub_144e66b80((uint16_t)v1, 0);
}

uint64_t sub_1404a56a0(uint32_t a1)
{
    return sub_1403d5620(*(uint64_u *)&g_14ab83d78, a1, 1);
}

int32_t sub_1404a56c0(uint32_t a1, void *a2, struct s_144e6e530_1 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3;
    struct class_146600350 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a2 + v3);
        if (v4 == NULL) break;
        if ((uint8_t)sub_14519fae0(v4, a3) == 0) break;
        v3 = v3 + 8;
        if (v2 == v3) {
            return v1;
        }
    }
    return 0;
}
