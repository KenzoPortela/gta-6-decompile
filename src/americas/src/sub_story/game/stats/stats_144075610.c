#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144075610.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/network/network_14184cea0.h"

void sub_144075610(struct s_144075610_0 *a1, uint8_t a2)
{
    struct s_144075610_32 *v1;
    struct s_144075610_33 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144075610_32 *)sub_14044fdf0(a1, "content");
    if (v1 != NULL) {
        v1->f0x11_8 = (v1->f0x11_8 & 0xdf) | (a2 << 5);
        a1->f0x1a_16 = ((uint32_t)a1->f0x1a_16 & 0xfffffdff) | ((uint32_t)a2 << 9);
    }
    v2 = (struct s_144075610_33 *)sub_14044fdf0(a1, "value");
    if (v2 != NULL) {
        v2->f0x11_8 = (v2->f0x11_8 & 0xdf) | (a2 << 5);
    }
    return;
}
