#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143af9fa0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/control/control_140d10a00.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"

void sub_143af9fa0(struct s_143af9fa0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14047cb10_0 *v3;
    uint32_t local_1c;

    sub_140d154f0(a1, &local_1c);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_14047cb10_0 *)a1->f0x18_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = sub_140d10a00(v3);
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}
