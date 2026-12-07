#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14089b710.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"

int8_t sub_14089b710(struct s_14089b740_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_14089b740(a1);
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 16);
    }
    return v1;
}

int8_t sub_14089b740(struct s_14089b740_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 7;
    }
    return v2;
}
