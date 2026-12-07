#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/network/network_144f52420.h"

uint64_t sub_144f52410(void *a1, void *a2, uint32_t a3)
{
    return sub_144f52420(a1 + (uint64_t)a3 * 72, a2);
}
