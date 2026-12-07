#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a92150.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96700.h"
#include "americas/src/sub_story/game/task/ai_140c3b900.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"

void sub_143a92150(struct s_143a92150_0 *a1)
{
    struct s_143a92150_33 *v1;
    uint32_t v2, v4;
    uint16_t v3;
    uint16_t local_22;

    v1 = (struct s_143a92150_33 *)sub_140a96700(*(uint64_u *)(a1->f0x20_64 + 96));
    if (v1 == NULL) {
        sub_143a6afa0(a1); return;
    }
    if (v1->f0x18_16 == 0) {
        sub_143a6afa0(a1); return;
    }
    v2 = 0;
    do {
        sub_143a6b140(&local_22, a1, v2);
        v3 = local_22;
        if (v3 <= 2047) {
            sub_140c3b900(v3);
        }
        v4 = v2 + 1;
        v2 = v4;
    } while (v2 < v1->f0x18_16);
    sub_143a6afa0(a1); return;
}
