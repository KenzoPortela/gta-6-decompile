#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142533560.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"

uint64_t sub_142533560(struct class_1461fb740 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t local_14;

    if (a2 != 0) {
        a1->f0x34_8 = 1;
        return sub_1422338f0(0x99143149);
    }
    v1 = sub_1441cb830(&g_14ab77b90, &local_14, 2);
    if (local_14 == 0x99143149) {
        v1 = sub_142233900();
        a1->f0x34_8 = 0;
    }
    return v1;
}
