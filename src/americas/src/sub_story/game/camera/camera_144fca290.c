#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144fca290.h"
#include "americas/src/sub_story/game/stats/stats_14044f270.h"
#include "americas/src/sub_story/game/camera/camera_144e74860.h"

int8_t sub_144fca290(struct s_144e74860_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint32_t local_c;

    v1 = (void *)sub_144e74860(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 2)(v1, &local_c);
        v2 = 1;
        if (local_c == 0x2b622bc0) {
            return v2;
        }
    }
    return 0;
}
