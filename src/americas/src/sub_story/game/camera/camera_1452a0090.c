#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a0090.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"

void sub_1452a0090(void *a1, uint32_t a2, struct s_1452a0090_2 *a3)
{
    uint32_t v1;
    void *v2;

    v1 = (a2 >> 13) & 0x1f;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1 + ((int64_t)((int32_t)(a2 << 19) >> 28) << 2);
    } else {
        a3->f0x8_64 = 0;
        v2 = NULL;
    }
    a3->f0x0_64 = (uint64_t)v2;
    a3->f0x8_32 = v1;
    return;
}
