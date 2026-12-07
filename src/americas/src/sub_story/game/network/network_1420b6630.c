#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420b6630.h"
#include "americas/src/sub_story/game/network/network_140cad360.h"
#include "americas/src/sub_story/game/network/network_144f8dcf0.h"

void sub_1420b6630(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + 8;
    sub_140cad360(v1, *(uint64_u *)a1, 0, 16);
    sub_144f8dcf0(v1, a2); return;
}
