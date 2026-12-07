#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142365c00.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_142365c00(struct s_142365c00_0 *a1, struct s_142365c00_1 *a2)
{
    struct s_142365c00_32 *v1, *v7, *v9;
    uint8_t v2;
    struct s_142365c00_33 *v3;
    struct s_142365c00_34 *v4;
    uint64_t v5, v6;
    uint32_t v8, v10;

    v1 = (struct s_142365c00_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 140);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        if (v1->f0x68_8 == 1) {
            *(uint8_t *)a1->f0x10_64 = 1;
            v3 = (struct s_142365c00_33 *)a1->f0x18_64;
            v3->f0x8_64 = 0;
            v3->f0x10_8 = 1;
        }
        v4 = (struct s_142365c00_34 *)a1->f0x20_64;
        v5 = v4->f0x8_64;
        if (v5 != 0) {
            v6 = v4->f0x0_64;
            if (v6 == 0) {
                v7 = (struct s_142365c00_32 *)((fn_t)v5)(v1, a2);
            } else {
                v7 = (struct s_142365c00_32 *)((fn_t)v5)(v6, v1, a2);
            }
            if ((uint8_t)(uint64_t)v7 != 0) {
                return (v1 != NULL) & 0;
            }
            v4 = (struct s_142365c00_34 *)__clobbered_rcx;
        }
        v8 = a1->f0x0_32;
        if (a1->f0xc_8 != 1) {
            v2 = 1;
            if ((v1->f0x6c_32 & v8) != 0) {
                return (v1 != NULL) & v2;
            }
            if ((v1->f0x70_32 & a1->f0x4_32) != 0) {
                return (v1 != NULL) & v2;
            }
            v9 = (struct s_142365c00_32 *)116;
        } else {
            v2 = 1;
            if ((v1->f0x78_32 & v8) != 0) {
                return (v1 != NULL) & v2;
            }
            if ((v1->f0x7c_32 & a1->f0x4_32) != 0) {
                return (v1 != NULL) & v2;
            }
            v9 = (struct s_142365c00_32 *)128;
        }
        v10 = a1->f0x8_32;
        v2 = (*(uint32_u *)((void *)v1 + (uint64_t)v9) & v10) != 0;
    }
    return (v1 != NULL) & v2;
}
