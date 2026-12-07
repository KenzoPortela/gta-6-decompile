#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445ff730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"

uint64_t sub_1445ff730(uint64_t a1, struct s_1445ff730_1 *a2)
{
    void *v1;

    a2->f0x8_64 = (uint64_t)&g_14671a010;
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)&g_14671a010;
    }
    return VCALL(v1, 0)(v1, 1);
}
