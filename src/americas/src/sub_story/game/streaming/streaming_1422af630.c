#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422af630.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"

uint64_t sub_1422af630(struct s_1422af630_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct class_146194cc0 *v3;

    *(uint64_u *)&g_147bc7e78 = 0;
    *(uint64_u *)&g_147528458 = 0;
    *(uint64_u *)&g_147528468 = 0;
    *(uint64_u *)&g_1474fa5b8 = 0;
    if (a1->f0xa06e8_64 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 0xa06e0;
        v3 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        v1 = v3->vt->vf28(v3, v2);
        *(uint128_t *)v2 = 0;
    }
    *(ptr_u *)&g_1474f8b40 = (void *)a1 + 0x8819a;
    return v1;
}
