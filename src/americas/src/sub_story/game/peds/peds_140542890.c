#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_140542940.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"

void sub_140542890(struct s_140542890_0 *a1)
{
    struct s_140542890_32 *v1;
    void *v2;
    uint8_t local_1c[4];

    v1 = (struct s_140542890_32 *)a1->f0x38_64;
    v2 = (void *)v1 + 7536;
    sub_140542900(v1->f0x62be_8, local_1c);
    if (__builtin_expect(!!((uint8_t)sub_140542940(a1) != 0), 0)) {
        sub_1409c76b0(v2, local_1c, 0);
    } else if ((uint8_t)sub_140542920(v1->f0x1d98_64) != 0) {
        sub_1409c7640(v2); return;
    }
    return;
}

void sub_140542900(uint8_t a1, void *a2)
{
    *(uint32_u *)a2 = a1 == 0 ? (uint32_t)0x2489fd38 : 0x59a66818;
    return;
}

int8_t sub_140542920(struct s_140542920_0 *a1)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else {
        v2 = a1->f0x20_32;
        if (__builtin_expect(!!(v2 == 0x2489fd38), 0)) {
            return 1;
        }
        v1 = v2;
    }
    return v1 == 0x59a66818;
}
