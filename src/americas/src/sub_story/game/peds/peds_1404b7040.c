#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b7040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int32_t sub_1404b7040(uint32_t a1)
{
    struct s_1404b7040_32 *v1;

    v1 = (struct s_1404b7040_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1404b7070(v1->f0x1db8_64);
}

int8_t sub_1404b7070(struct s_1404b7070_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return a1->f0x18_32 == 0x784d94ad;
    }
    return 0;
}
