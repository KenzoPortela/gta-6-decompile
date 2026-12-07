#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee6e70.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee6ee0.h"

int32_t sub_140ee6e70(struct s_140ee6eb0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_140ee6eb0(a1);
    if ((uint8_t)v1 != 0) {
        sub_140ee6ee0(a2, (void *)a1 + 24);
    }
    return v1;
}

int8_t sub_140ee6eb0(struct s_140ee6eb0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 5;
    }
    return v2;
}
