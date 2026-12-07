#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142bf4540.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_142bf4540(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_140b961d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142bf4570(v1);
}

int32_t sub_142bf4570(void *a1)
{
    uint32_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[12];

    local_28 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_28, local_18);
    v1 = *(uint32_u *)&local_18[8];
    local_38 = *(uint64_u *)local_18;
    return sub_140e77880(&local_38, v1);
}
