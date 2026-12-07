#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193b2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/system/system_140c8ee50.h"

void sub_14193b2a0(struct s_14193b2a0_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_140c8ee50(a2);
    a1->f0x50_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    sub_140967980(a1, sub_1409672d0(v1), 0, 0); return;
}
