#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bba50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_1436bba50(void *a1)
{
    struct s_1436bba50_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1436bba50_33 *v4;
    struct s_1436bba50_34 *v5;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x9c_32;
    v3 = sub_1451cada0(v2);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1436bba50_33 *)sub_144da6540(v2);
    if (v4 != NULL) {
        v5 = (struct s_1436bba50_34 *)v4->f0x10e8_64;
        if (v5 != NULL) {
            v5->f0x26_8 = 1;
        }
    }
    sub_14255cfc0(v3 + 5160, v1); return;
}
