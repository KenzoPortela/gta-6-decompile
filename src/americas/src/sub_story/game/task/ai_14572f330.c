#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572f330.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

int8_t sub_14572f330(void *a1)
{
    void *v1, *v2;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1 + 4;
    sub_144f16940(v1, &local_20);
    if ((~local_20 & 0xfffffff) != 0) {
        if ((uint8_t)sub_144e7ac10(v1) == 0) {
            return 0;
        }
    }
    v2 = a1 + 8;
    sub_144f16940(v2, &local_1c);
    if ((~local_1c & 0xfffffff) != 0) {
        return sub_144e7ac10(v2);
    }
    return 1;
}
