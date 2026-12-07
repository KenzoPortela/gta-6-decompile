#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145719810.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/weapons/weapons_140e06ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e075a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e076d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void class_1465be0a0::vf9()
{
    sub_145719930(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void class_1465be0a0::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_1457198d0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_145719880(struct s_145719880_0 *a1)
{
    struct s_140d9b480_1 *v1;
    void *v2;

    v1 = (struct s_140d9b480_1 *)sub_140d9b3b0(*(uint32_u *)(a1->f0x48_64 + 12));
    v2 = (void *)a1->f0x58_64;
    if (v2 != NULL && v2 != v1) {
        sub_141484dd0(a1);
    }
    sub_140d9b480(((struct s_140d9b480_0 *)(((char *)((void *)a1)) + 80)), v1); return;
}

void sub_1457198d0(struct class_1465be0a0 *a1)
{
    void *v1, *v2;
    struct s_1457198d0_32 *v3;

    v1 = *(ptr_u *)(a1->f0x48_64 + 48);
    if (v1 == NULL) {
        v1 = (void *)a1->f0xa0_64;
    }
    if (v1 != NULL) {
        a1->f0x30_32 = 0;
        v2 = (void *)((struct class_1466c7160 *)(a1))->sub_140e075a0(v1);
        v3 = (struct s_1457198d0_32 *)a1->f0x58_64;
        sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 111, ((char *)((void *)a1)) + 96, ((uint64_t)(v2)));
    }
    return;
}

void sub_145719930(struct class_1465be0a0 *a1)
{
    struct s_145719930_32 *v1;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_145719930_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 48);
    if (v2 == 0) {
        v2 = a1->f0xa0_64;
    }
    if (v2 != 0) {
        ((struct class_1466c7160 *)(a1))->sub_140e076d0();
        v1 = (struct s_145719930_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 111, ((char *)((void *)a1)) + 96); return;
}
