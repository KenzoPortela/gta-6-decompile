#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14405b3f0.h"
#include "americas/src/sub_story/game/system/system_14404fcc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14405b3f0(void *a1)
{
    struct s_14405b3f0_32 *v1;
    uint64_t v2, v3, v4;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x3a_16 != 0) {
        v2 = v1->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (v1->f0x2a_16 != 0) {
        v3 = v1->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (v1->f0xa_16 != 0) {
        v4 = v1->f0x0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64); return;
}
