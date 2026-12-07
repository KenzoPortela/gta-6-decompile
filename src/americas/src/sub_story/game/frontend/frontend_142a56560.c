#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a56560.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

uint64_t sub_142a56560(struct s_142a56560_0 *a1)
{
    struct s_1457ce020_0 *v1;
    struct s_142a56560_32 *v2;
    int32_t v3, v6;
    uint32_t v4;
    uint64_t v5;

    sub_1419e98a0(a1->f0x78_64);
    v1 = (struct s_1457ce020_0 *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457ce020(v1, a1);
    }
    v2 = (struct s_142a56560_32 *)sub_140591360(a1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x16c_32;
    if (v3 < 1) {
        return (uint32_t)v3;
    }
    v4 = 0;
    v5 = (uint32_t)v3;
    do {
        if ((*(uint8_t *)(*(uint64_u *)(v2->f0x170_64 + ((uint64_t)v4 << 3)) + 328) & 0x10) != 0) {
            sub_142a565e0(v2, v4);
            v4 = v4 - 1;
            v5 = v2->f0x16c_32;
        }
        v6 = v4 + 1;
        v4 = v6;
    } while ((int32_t)v4 < (int32_t)v5);
    return v5;
}

void sub_142a565e0(struct s_142a565e0_0 *a1, int32_t a2)
{
    struct s_14148f720_1 *v1;

    v1 = (struct s_14148f720_1 *)sub_1405c63d0(a1->f0x16c_32, a1->f0x170_64, (int64_t)a2);
    if (v1 == NULL) {
        return;
    }
    sub_14148f720(a1, v1, (uint32_t)a2, 2); return;
}
