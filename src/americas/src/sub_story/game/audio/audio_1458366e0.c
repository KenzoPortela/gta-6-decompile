#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458366e0.h"
#include "americas/src/sub_story/game/script/script_141cd6a20.h"
#include "americas/src/sub_story/game/script/script_1428a1360.h"

uint64_t sub_1458366e0(struct s_1458366e0_0 *a1)
{
    struct class_1462fa700 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct class_1462fa700 *)a1->f0x10_64;
    if (v1 != NULL) {
        v1->vt->vf1(v1);
    }
    v2 = VCALL(a1, 6)(a1);
    if (v2 == 0) {
        return v2;
    }
    v3 = (void *)VCALL(a1, 6)(a1);
    return VCALL(v3, 2)(v3, 0);
}
