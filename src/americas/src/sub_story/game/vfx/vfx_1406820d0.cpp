#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1406820d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"

struct s_140014c20_0 *class_1461f7d50::vf2()
{
    uint64_t v1, v2;
    float v3;
    struct s_1406820d0_16 *v4;

    v1 = this->f0x20_64;
    v2 = ((uint64_t)(((char *)(sub_140682120(((void *)(v1)), 0))) + 8));
    v3 = *(float_u *)v2;
    this->f0x98_8 = f32_lessgreater(0.0f, v3) | f32_unordered(0.0f, v3);
    *(uint32_u *)v2 = 0;
    v4 = (struct s_1406820d0_16 *)sub_140682120(((void *)(v1)), 1);
    v4->f0x8_32 = 0;
    return v4;
}
