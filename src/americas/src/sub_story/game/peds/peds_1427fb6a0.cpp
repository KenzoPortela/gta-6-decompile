#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fb6a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d1070.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

void class_1462f94e0::vf15()
{
    struct s_1427fb6a0_32 *v1;
    struct s_1427fb6a0_33 *v2;
    void *v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1427fb6a0_32 *)sub_14504fd40(((struct s_1400016d0_33 *)(this->f0x108_64)));
    if (v1 != NULL) {
        v2 = (struct s_1427fb6a0_33 *)sub_144e737f0(((struct s_14004a9e0_33 *)(v1->f0x70_64)), ((struct s_14004a9e0_33 *)(v1->f0x78_64)), 2);
        if (v2 != NULL) {
            VCALL(v2, 33)(v2, &local_1c, 2);
            if ((uint8_t)sub_140313300(local_1c) != 0) {
                if ((uint32_t)sub_144dc06d0(v2->f0xe4_32, *(uint32_u *)&g_14a943768) >= 601) {
                    VCALL(v2, 33)(v2, &local_20);
                    sub_140b2c820(local_20, 8);
                }
                this->f0x110_8 = this->f0x110_8 | 2;
                return;
            }
        }
    }
    v3 = (void *)sub_144e76200();
    VCALL(v3, 8)(v3, 0);
    this->f0x110_8 = (this->f0x110_8 & 0xf9) | 4;
    *(uint8_t *)&g_1478b229c = (uint8_t)sub_142803a30();
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf15();
    sub_142637fd0();
    if ((this->f0xa9_8 & 2) == 0) {
        return;
    }
    sub_1439d1070();
    return;
}
