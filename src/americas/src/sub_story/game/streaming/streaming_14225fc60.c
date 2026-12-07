#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14225fc60.h"
#include "americas/src/sub_story/game/frontend/frontend_14198c780.h"

void sub_14225fc60(struct s_14225fc70_0 *a1, uint32_t a2)
{
    if (a2 == 8) {
        sub_14225fc70(a1); return;
    }
    return;
}

void sub_14225fc70(struct s_14225fc70_0 *a1)
{
    void *v1;

    if (a1->f0x2a_16 != 0) {
        memset(a1->f0x20_64, 0, (uint32_t)a1->f0x28_16 << 2);
    }
    a1->f0x30_32 = 0xffffffff;
    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, 0);
    }
    sub_14198c820(1); return;
}
