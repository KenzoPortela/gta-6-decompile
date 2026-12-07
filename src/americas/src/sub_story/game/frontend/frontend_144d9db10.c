#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db10.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

int8_t sub_144d9db10(struct s_144d9db10_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144d9db40(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 13;
    }
    return v2;
}
