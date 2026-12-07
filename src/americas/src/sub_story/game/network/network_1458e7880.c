#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e7880.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/renderer/renderer_140caca30.h"

int32_t sub_1458e7880(void)
{
    return sub_1458e7890();
}

int32_t sub_1458e7890(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1478b27d8;
    if (v1 == NULL) {
        return 0;
    }
    return sub_140450910(*(uint32_u *)v1);
}
