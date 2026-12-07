#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143532920.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1418064e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_143532920(struct s_143532920_0 *a1)
{
    uint32_t v1, v3;
    struct s_143532920_32 *v2;
    void *v4;
    struct s_143532920_33 *v5;
    struct s_141806550_0 *v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143532920_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (void *)v2->f0x10c8_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            sub_141806560(v4, 0, 1, 0);
            v3 = a1->f0x9c_32;
        }
    }
    v5 = (struct s_143532920_33 *)sub_144da6540(v3);
    if (v5 != NULL) {
        v6 = (struct s_141806550_0 *)v5->f0x10b0_64;
        if (v6 != NULL) {
            sub_141806550(v6); return;
        }
    }
    return;
}
