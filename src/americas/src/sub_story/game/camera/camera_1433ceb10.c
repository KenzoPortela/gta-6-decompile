#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433ceb10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145712dd0.h"

void sub_1433ceb10(struct class_1463fba30 *a1)
{
    uint32_t v1;
    struct s_145712dd0_0 *v2;
    struct s_14529f360_0 *v3;
    uint64_t v4;

    sub_144ecf9d0(a1);
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_145712dd0_0 *)sub_140d6b730(v1, 0, 0);
    if (v2 != NULL) {
        sub_145712dc0(v2, 1);
    } else {
        if (a1->f0x1b8_8 != 1) {
            v3 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
            if (v3 != NULL) {
                if ((uint8_t)sub_1407fb410(v3, (void *)a1 + 296) == 0) {
                    sub_144ecf9b0(); return;
                }
            }
            v4 = 2;
        } else {
            a1->f0x1b8_8 = 0;
            v4 = 4;
        }
        sub_140ecd880(a1, v4);
    }
    sub_144ecf9b0(); return;
}
