#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b3590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/camera/camera_141c97ae0.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"

void class_1464b2cc0__vf63(uint64_t a1, struct s_145245a70_0 *a2)
{
    struct s_1436b3590_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1436b3590_32 *)sub_1409cb820(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x70_32;
    if (v2 == 0) {
        v3 = 9;
    } else {
        if (v2 != 1) {
            return;
        }
        v3 = 10;
    }
    sub_141c97ae0(v1, v3); return;
}
