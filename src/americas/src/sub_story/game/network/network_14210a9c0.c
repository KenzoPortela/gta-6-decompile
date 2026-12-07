#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14210a9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

void sub_14210a9c0(struct class_14665a4f0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_14210a9c0_33 *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    if (sub_144f200a0(v1) == 0) {
        return;
    }
    v2 = (struct s_14210a9c0_33 *)a1->f0x10_64;
    v3 = sub_144ef6280(v2->f0x9c_32);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 40) & 0x20) != 0 || (*(uint8_t *)(v3 + 180) & 0x20) != 0) {
            return;
        }
    }
    if (a2 != 0) {
        sub_140a46d60(a1, 1, 0);
    }
    v4 = sub_1452da260(v2);
    if (v4 != 0) {
        sub_1412f7050(v4 + 6016); return;
    }
    return;
}
