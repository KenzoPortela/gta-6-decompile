#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14359e860.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_14359e860(void *a1, void *a2, struct s_14359e860_2 *a3, struct s_14359e860_3 *a4)
{
    uint8_t local_28[12];

    *(uint128_t *)a3 = *(uint128_t *)a1;
    *(uint128_t *)a4 = *(uint128_t *)a2;
    a3->f0x8_32 = 0xbdba2e8c;
    sub_144f2b0e0(local_28);
    a4->f0x8_f32 = f32_fma(*(float_u *)&local_28[8], 0.09090909f, 0.6363636f);
    return;
}
