#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424c7840.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/text/text_1424a1760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424c7840(struct s_1424c7840_0 *a1)
{
    struct s_1424a1760_0 *v1;

    v1 = (struct s_1424a1760_0 *)a1->f0x12e0_64;
    if (v1 != NULL) {
        sub_1424a1760(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
        a1->f0x12e0_64 = 0;
    }
    return;
}
