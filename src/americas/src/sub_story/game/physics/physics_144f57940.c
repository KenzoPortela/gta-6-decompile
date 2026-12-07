#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f57940.h"
#include "americas/src/sub_story/game/renderer/renderer_140164560.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"

int8_t sub_144f57940(struct s_144f57940_0 *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return (*(uint64_u *)(g_1485626d0 + ((int64_t)(int16_t)a1->f0x32_16 << 3)) & a2) != 0;
}
