#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140305c60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1403065b0.h"
#include "americas/src/sub_story/game/network/network_140306740.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140305c60(void *a1)
{
    void *v1, *v2;

    v1 = a1 + 360;
    sub_140004b40(v1);
    sub_1403065b0(a1 + 48);
    sub_144d9dab0(v1);
    v2 = a1 + 328;
    sub_140004b40(v2);
    sub_140306740(a1 + 64);
    sub_144d9dab0(v2); return;
}
