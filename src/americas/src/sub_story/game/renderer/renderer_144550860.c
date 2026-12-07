#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144550860.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

uint64_t sub_144550860(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0x991920fa);
}

int8_t sub_144550890(uint32_t a1)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5;
    uint8_t local_30[8];
    uint32_t local_28;
    uint32_t local_20;

    v1 = sub_144550860(sub_14506c3d0(a1));
    if (v1 != 0) {
        v2 = sub_144da31b0(v1 + 160);
        if (v2 != 0) {
            return 1;
        }
        v3 = *(uint32_u *)&g_14ab4344c;
        v4 = (void *)(v1 + 152);
        sub_145213ee0(v4, local_30);
        if (*(uint32_u *)local_30 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_30 = v3 | 0xffffffff00000000;
            sub_145213ee0(local_30, &local_20);
            v5 = local_20;
            sub_145213ee0(v4, &local_28);
            return v5 != local_28;
        }
    }
    return 0;
}
