#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b60d0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"

void *sub_1420b60d0(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_144f16940(a1, &local_18);
    if ((~local_18 & 0xfffffff) == 0) {
        return NULL;
    }
    if ((uint8_t)sub_144e7ac10(a1) == 0) {
        sub_1459634c0(0);
        if ((uint8_t)sub_144e7ac10(a1) == 0) {
            return NULL;
        }
    }
    sub_144f16940(a1, &local_14);
    v1 = local_14;
    if ((~v1 & 0xfffffff) == 0) {
        v2 = 0x3fffff;
    } else {
        sub_1453c6320(&local_1c, v1);
        v2 = local_1c;
    }
    v3 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v2);
    if (v3 != NULL) {
        return *(ptr_u *)v3;
    }
    return NULL;
}
