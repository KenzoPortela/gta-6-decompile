#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c1eb80.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"

int8_t sub_144c1eb80(struct s_144c1eb80_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144c1eb80_32 *v3;
    uint8_t v4, v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144c1eb80_32 *)sub_14133bbd0(local_18);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xb0_32;
    if (a2 == 0) {
        if ((v4 & 2) != 0) {
            return 1;
        }
    } else {
        v5 = 1;
        if ((v4 & 2) != 0) {
            return v5;
        }
        if ((v3->f0x34_8 & 1) == 0) {
            return v5;
        }
    }
    return 0;
}
