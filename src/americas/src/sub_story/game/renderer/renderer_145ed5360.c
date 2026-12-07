#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5360.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"

int32_t sub_145ed5360(struct s_145ed5360_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x308_32;
    if (__builtin_expect(!!((v1 >> 8) & 1), 0)) {
        v2 = 512;
    } else {
        if (__builtin_expect(!!(!((v1 >> 10) & 1)), 1)) {
            return v1;
        }
        v2 = 2048;
    }
    v3 = v1 | v2;
    a1->f0x308_32 = v3;
    return v3;
}
