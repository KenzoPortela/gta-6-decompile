#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14556f950.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

void sub_14556f950(uint32_t a1, uint8_t a2)
{
    struct s_14556f950_32 *v1;
    bool v2;

    v1 = (struct s_14556f950_32 *)sub_144dd11e0(a1);
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2 || a2 != 0), 0)) {
        if (!v2) {
            v1->f0x304_32 = (v1->f0x304_32 & 0xfffdffff) | ((uint32_t)a2 << 17);
        }
    } else {
        v1->f0x306_8 = v1->f0x306_8 & 0xfd;
    }
    return;
}
