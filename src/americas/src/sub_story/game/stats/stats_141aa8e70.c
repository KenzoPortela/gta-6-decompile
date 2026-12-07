#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aa8e70.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t sub_141aa8e70(uint32_t a1)
{
    uint64_t v1;
    struct s_141aa8e70_32 *v2;
    uint8_t v3;

    v1 = sub_144ef6280(a1);
    v2 = (struct s_141aa8e70_32 *)sub_144d9f7c0(a1);
    if (((v2 == NULL) | (v1 == 0)) == 0) {
        v3 = 1;
        if ((*(uint8_t *)(v1 + 82) & 8) == 0 && (*(uint8_t *)(v1 + 222) & 8) == 0) {
            v3 = (v2->f0x16c_8 & 0x40) >> 6;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
