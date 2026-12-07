#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e7d00.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/physics/physics_1454a3450.h"

int8_t sub_1437e7d00(struct s_1437e7d00_0 *a1)
{
    struct s_140960800_1 *v1;

    if (a1->f0x95_8 != 0) {
        return 0 & 1;
    }
    if (a1->f0x93_8 == 0) {
        v1 = (struct s_140960800_1 *)sub_1454a3450(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v1 == NULL) {
            return 1 & 1;
        }
        sub_140960800((void *)a1 + 16, v1);
        return (a1->f0x93_8 ^ 1) & 1;
    }
    return 0 & 1;
}
