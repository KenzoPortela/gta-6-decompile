#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a54040.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f5370.h"

int8_t class_1463b4f30__vf85(void)
{
    uint8_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e43f04 == 1), 0)) {
        v1 = as_f32((uint32_t)sub_1425f5370()) > 0.65f;
    } else {
        v1 = 0;
    }
    return v1;
}
