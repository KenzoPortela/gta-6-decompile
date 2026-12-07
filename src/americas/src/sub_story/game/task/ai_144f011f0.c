#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f011f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_140783510.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_144f011f0(struct s_144f011f0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_140783510_0 *v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_140783510_0 *)sub_144f01260(v2);
    if (v3 == NULL) {
        return;
    }
    sub_144f01250(v3, v1, sub_144fa1860(v2), a1); return;
}

void sub_144f01250(struct s_140783510_0 *a1, void *a2, uint64_t a3, struct s_140783510_3 *a4)
{
    sub_140783510(a1, a2, a3, a4); return;
}
