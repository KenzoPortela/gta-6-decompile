#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141267170.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/control/control_1409f0c30.h"
#include "americas/src/sub_story/game/peds/peds_141305950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e611c0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

void sub_141267170(struct s_1413060a0_1 *a1, struct s_141267200_0 *a2, int32_t a3, struct s_141267170_3 *a4, uint8_t a5)
{
    uint64_t v1;
    float v2, v3;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30[32];

    v1 = ((uint64_t)a4 & 0xffffffffffffff00) | a5;
    local_40 = (uint64_t)local_38;
    *(ptr_u *)local_30 = &local_40;
    *(uint64_u *)local_38 = 0;
    *(ptr_u *)&local_30[8] = (void *)sub_143850b40;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_141267200(a2, a1, (uint32_t)a3, v1, local_30);
    v2 = *(float_u *)local_38;
    v3 = *(float_u *)&local_38[4];
    if (v2 > v3) {
        v2 = v3;
    }
    a4->f0x0_f32 = v2;
    a4->f0x4_f32 = v3;
    return;
}

void sub_141267200(struct s_141267200_0 *a1, struct s_1413060a0_1 *a2, int32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_141267200_32 *v2;

    v1 = a5;
    v2 = (struct s_141267200_32 *)sub_1451ede60(a1->f0x2c_32, a1->f0x30_64, (uint32_t)a3);
    v3 = sub_1413060a0(a1->f0x70_64, a2);
    if (((v3 == 0) | (v2 == NULL)) != 0) {
        return;
    }
    sub_142e611c0(v2->f0x28_64, v3, a4, v1); return;
}
