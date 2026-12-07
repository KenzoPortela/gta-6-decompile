#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void *sub_140a31b90(struct s_140a31b90_0 *a1)
{
    uint64_t v1;
    struct s_140a31b90_32 *v2;
    void *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_140a31b90_32 *)sub_145097680(v1 + 5136, 0);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return NULL;
    }
    v3 = (void *)v2->f0x20_64;
    if (v3 == NULL) {
        v3 = (void *)v2->f0x70_64;
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_1450e1330(v3, 213) != 0) {
            return (void *)v2;
        }
    }
    return NULL;
}
