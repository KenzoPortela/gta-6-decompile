#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f140.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/camera/camera_144e23f30.h"

int32_t sub_141f6f140(uint32_t a1)
{
    if (__builtin_expect(!!((*(uint8_t *)(sub_144e23f30(a1) + 4) & 0xf) == 2), 0)) {
        return sub_1423d76a0(a1);
    }
    return 0;
}
