#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421114c0.h"
#include "americas/src/sub_story/game/stats/stats_14003a6f0.h"
#include "americas/src/sub_story/game/camera/camera_140138e50.h"

int8_t class_146677800::vf19(int32_t a2)
{
    sub_14003a6f0(this, (uint32_t)a2);
    return *(uint8_t *)(((char *)((void *)this)) + (int64_t)a2 * 24 + 80) & 3;
}
