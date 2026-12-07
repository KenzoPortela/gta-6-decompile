#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145829d40.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_145829d40(void)
{
    if (*(uint64_u *)&g_149fedc40 != 0) {
        return sub_145829d60();
    }
    return 0;
}

void *sub_145829d60(void)
{
    void *v1;

    v1 = (void *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_145829d90(v1);
    }
    return v1;
}

void sub_145829d90(void *a1)
{
    sub_140937dc0(a1, 1); return;
}
