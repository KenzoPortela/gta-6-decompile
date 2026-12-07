#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14593f9d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a60.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b91b20.h"

void class_14652e780::vf25(struct s_143b91b20_1 *a2)
{
    void *v1;
    struct s_14593f9d0_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (this->f0xf8_64 == 0) {
        return;
    }
    v1 = (void *)a2->f0x6140_64;
    if (v1 != NULL) {
        v2 = (struct s_14593f9d0_32 *)VCALL(v1, 40)(v1);
        if (v2 != NULL && v2->f0x1438_8 == 1) {
            sub_142f23000(((struct s_142f23000_0 *)(v2)), ((struct s_142f21e00_1 *)(this->f0xf8_64))); return;
        }
    }
    return;
}
