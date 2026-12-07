#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1419cdc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/camera/camera_1419cdc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cdf80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb25c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1463b4f30::vf9(struct s_1401013c0_1 *a2)
{
    uint64_t v1;
    struct s_1419cdc10_32 *v2;
    struct s_141500bb0_0 *v3;

    v1 = ((uint64_t)(sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)))));
    if (v1 != 0) {
        v1 = sub_141bb25c0(((struct class_1463b5c60 *)(this)));
    }
    if ((this->f0x10_8 & 1) == 0) {
        this->f0x1a_8 = this->f0x1a_8 & 0xdf;
        return v1;
    }
    v2 = (struct s_1419cdc10_32 *)sub_144fa45e0(a2, 1);
    if (v2 != NULL) {
        v3 = (struct s_141500bb0_0 *)sub_140a0aa60(v2->f0x9c_32);
        if (v3 != NULL) {
            sub_1419cdf80(v3, 0, 3);
        }
    }
    v1 = sub_1419cdc80(this);
    this->f0x1a_8 = this->f0x1a_8 & 0xdf;
    return v1;
}
