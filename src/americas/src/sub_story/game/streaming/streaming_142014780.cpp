#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142014780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/camera/camera_141b93300.h"

void class_1463eb3e0::sub_142014780(struct s_140001830_35 *a2, struct s_140b79aa0_1 *a3, struct s_14000e2a0_37 *a4)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t local_2c;

    sub_140019da0(a3->f0x4_32, &local_2c);
    v1 = sub_140c75890(local_2c);
    v2 = this->f0x4a_8;
    this->f0x4a_8 = (v2 & 0xdf) | ((uint8_t)v1 << 5);
    if ((v2 & 0x10) != 0) {
        if (a4 == NULL) goto L_b2;
    } else if (((a4 != NULL) & (uint8_t)v1) == 0) goto L_b2;
    if ((a4->f0x14_8 & 4) != 0) {
        a3 = ((struct s_140b79aa0_1 *)(((char *)((void *)a4)) + 1256));
    }
L_b2:
    a2->f0x10_64 = a3->f0x10_64;
    *(uint128_u *)a2 = *(uint128_u *)a3;
    return;
}
