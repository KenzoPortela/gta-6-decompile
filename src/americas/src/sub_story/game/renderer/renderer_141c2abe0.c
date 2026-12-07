#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2abe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141c2abe0(void *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t local_1c;

    v1 = a1 + 4;
    sub_144fefc30(v1);
    sub_141723240(a1, &local_1c);
    v2 = sub_141722fb0(local_1c);
    if (v2 != 0) {
        *(uint64_u *)v2 = 0;
    }
    sub_144fefc30(v1); return;
}
