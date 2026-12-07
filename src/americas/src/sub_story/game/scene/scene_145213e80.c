#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

int8_t sub_145213e80(struct s_145213ee0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_28[8];
    uint32_t local_20;
    uint32_t local_18;

    sub_145213ee0(a1, local_28);
    if (*(uint32_u *)local_28 - 1 > 0xfffffffc) {
        v1 = 0;
    } else {
        *(uint64_u *)local_28 = a2;
        sub_145213ee0(local_28, &local_18);
        v2 = local_18;
        sub_145213ee0(a1, &local_20);
        v1 = v2 != local_20;
    }
    return v1;
}
