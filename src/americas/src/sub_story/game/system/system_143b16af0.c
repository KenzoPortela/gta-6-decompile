#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b16af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_143b16af0(struct s_143b16af0_0 *a1)
{
    uint8_t v1;
    void *v2, *v4;
    struct s_143b16af0_33 *v3;

    v1 = a1->f0x205a_8;
    if ((v1 & 8) != 0) {
        return;
    }
    sub_140692440(a1->f0x1f08_64, (v1 & 4) >> 2);
    if ((a1->f0x205a_8 & 4) != 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x1f08_64 + 840);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143b16af0_33 *)VCALL(v2, 11)(v2);
    if (v3 != NULL) {
        v4 = (void *)sub_1450e1520(v3->f0x9c_32);
        if (v4 != NULL) {
            if ((*(uint8_t *)(sub_140ae0d70(v4 + 88, sub_145310cd0(a1->f0x8_64), 0) + 36) & 1) != 0) {
                sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 936), v4); return;
            }
        }
    }
    return;
}
