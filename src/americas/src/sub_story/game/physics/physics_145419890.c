#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145419890.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454198d0.h"

int32_t sub_145419890(uint32_t a1, uint8_t a2)
{
    struct s_145419890_32 *v1;
    uint64_t v2;

    v1 = (struct s_145419890_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            return sub_1454198d0(v1);
        }
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | v1->f0xf44_8;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
