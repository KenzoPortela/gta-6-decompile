#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"

void sub_140bccb60(void *a1, void *a2, uint32_t a3)
{
    struct s_140bccb60_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v6;
    uint32_t v4;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x72_8;
    v3 = (uint64_t)a1 + (v2 != 3 ? (uint64_t)(uint8_t)((uint64_t)1 << (v2 & 0x3f)) : 16) + 24;
    v4 = (uint16_t)(v1->f0x70_32 - v1->f0x73_8) + ((uint32_t)((uint64_t)a1 + 24) - (uint32_t)v3);
    v5 = v4 >= a3 ? a3 : v4;
    v6 = *(uint64_u *)&g_14abce1e8;
    if (__builtin_expect(!!(((v3 - v6 > 0xffffff) | (v3 < v6)) == 0), 0)) {
        sub_1453c7fe0(v3, a2, v5); return;
    }
    if (__builtin_expect(!!(v3 == (uint64_t)a2), 0)) {
        return;
    }
    memmove(v3, a2, v5); return;
}
