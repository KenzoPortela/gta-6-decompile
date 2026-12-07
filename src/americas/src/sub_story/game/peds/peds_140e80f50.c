#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e80f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/peds/peds_140e80f90.h"

int32_t sub_140e80f50(void *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_28[16];

    sub_140438820(local_28);
    v1 = sub_140e80f90(a1, local_28, a2);
    sub_14068ade0(local_28);
    return v1;
}
