#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce3370.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

void sub_143ce3370(uint8_t a1, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint8_t v5;

    v1 = sub_144e761d0();
    v2 = (void *)(v1 + 1014);
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x40;
    v3 = (void *)(v1 + 1015);
    v4 = (void *)(v1 + 1017);
    v5 = (*(uint8_t *)v4 & 0xfd) | (a2 << 1);
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfe) | a1;
    *(uint8_t *)v4 = v5;
    return;
}
