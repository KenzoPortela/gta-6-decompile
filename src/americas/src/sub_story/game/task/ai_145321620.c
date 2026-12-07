#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145321620.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/task/ai_145321650.h"

int32_t sub_145321620(struct s_145321620_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x8_32 + a1->f0x4_32;
    v2 = sub_145321650(a1->f0xc_32, a1->f0x14_32);
    return (uint32_t)v2 + v1 + a1->f0x10_32;
}
