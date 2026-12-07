#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143be34c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"

void sub_143be34c0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v5;
    struct s_14026fee0_1 *v2;
    uint128_t v4;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a3 >> 16)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    v3 = sub_140299090(v2);
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
    v5 = (uint32_t)(uint16_t)v4 | 0x10000;
    if ((uint8_t)v3 == 0) {
        VCALL(a1, 44)(a1, a2, 0, v5); return;
    }
    sub_14026fee0(a2, v2, a3, v5); return;
}
