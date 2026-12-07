#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141904330.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

int32_t sub_141904330(struct s_1453588a0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t local_28;

    sub_1453588a0(a1, &local_28);
    if (*(int32_u *)(local_28 + 1084) > 5 || (a2 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = (a3 != a4) & (a4 != NULL);
    }
    return v1;
}
