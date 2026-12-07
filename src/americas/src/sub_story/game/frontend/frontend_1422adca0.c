#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422adca0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140628640.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74ce0.h"

void sub_1422adca0(void *a1, void *a2)
{
    struct s_1406286b0_0 *v1;
    uint128_t local_28;

    VCALL(a2, 5)(a2, a1);
    v1 = (struct s_1406286b0_0 *)sub_1422adcf0(a2);
    if (v1 != NULL) {
        sub_1406286b0(v1, &local_28);
        *(uint128_t *)a1 = v_fadd32x4(*(uint128_t *)a1, local_28);
    }
    return;
}

void *sub_1422adcf0(void *a1)
{
    uint8_t local_14[4];

    sub_142a74ce0(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
}
