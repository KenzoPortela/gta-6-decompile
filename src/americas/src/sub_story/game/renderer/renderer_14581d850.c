#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/stats/stats_141ba5500.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_14581d850(struct class_1463bf710 *a1, uint8_t a2)
{
    struct s_141ba5500_0 *v1;
    void *v2;
    uint64_t v3;
    uint16_t v4;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[72];

    if ((a1->f0x148_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_141ba5500_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    local_80 = 0;
    local_88 = 0;
    sub_141a8b6c0(a1, &local_80, &local_88);
    sub_145071840(local_78);
    v2 = (void *)a1 + 672;
    if ((uint8_t)sub_145311e80(v2) != 0) {
        sub_140fc3930(local_78, v2);
        v3 = (uint64_t)local_78;
    } else {
        v3 = 0;
    }
    sub_141ba5500(v1, (void *)a1 + 340, local_80, local_88, v3, a2);
    v4 = a1->f0x148_16;
    if (((uint8_t)v4 & 4) == 0) {
        a1->f0x148_16 = (uint32_t)v4 | 4;
    }
    return;
}
