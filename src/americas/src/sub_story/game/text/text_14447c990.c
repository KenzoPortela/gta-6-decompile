#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14447c990.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140ca35d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca36d0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"

int32_t sub_14447c990(struct s_140ca35d0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t local_34[12];
    uint8_t local_28[12];

    sub_140ca35d0(a1, local_34);
    *(uint32_u *)&local_28[8] = *(uint32_u *)&local_34[8];
    *(uint64_u *)local_28 = *(uint64_u *)local_34;
    if ((uint8_t)sub_140ca36d0(local_28, 0, 0) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_14332fa60(local_34, a2, a3);
    }
    return v1;
}
