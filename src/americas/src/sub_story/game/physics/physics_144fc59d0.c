#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"

int32_t sub_144fc59d0(struct s_144fc59d0_0 *a1)
{
    uint64_t rdi;
    uint64_t v1;
    struct s_144fc59d0_32 *v2;
    uint8_t v3;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return 0;
    }
    if ((a1->f0x9_8 & 1) != 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_144fc59d0_32 *)sub_1400bf810(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x8_8;
    if (v3 != 1 || (v2->f0x84_8 & 8) != 0) {
        if ((uint8_t)sub_140117f70(sub_144d9eda0() + 0x16960, v1, v3) != 0) {
            a1->f0x9_8 = 1;
            return 1;
        }
    }
    return 0;
}
