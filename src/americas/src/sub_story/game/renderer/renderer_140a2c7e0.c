#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2c7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int32_t sub_140a2c7e0(uint32_t a1)
{
    struct s_140a2c7e0_32 *v1;

    v1 = (struct s_140a2c7e0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140a2c810(v1->f0x62b4_32);
}

int8_t sub_140a2c810(uint32_t a1)
{
    return (*(uint32_u *)&g_14abbef40 - a1 < 0x2711) & (a1 != 0);
}
