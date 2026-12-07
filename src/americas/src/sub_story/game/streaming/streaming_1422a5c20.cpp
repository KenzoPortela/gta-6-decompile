#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a5c20.h"
#include "americas/src/sub_story/game/animation/animation_1418e7210.h"
#include "americas/src/sub_story/game/frontend/frontend_1422a5af0.h"

int32_t class_1461a4540::vf7(void *a2)
{
    struct class_1461a4540 *v1;
    uint32_t v2;

    v1 = (struct class_1461a4540 *)sub_1422a5c50(a2);
    v2 = *(uint32_u *)((v1 == NULL ? (uint64_t)this : (uint64_t)v1) + 24);
    this->f0x18_32 = v2;
    return v2;
}

void *sub_1422a5c50(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_1418e7210(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
