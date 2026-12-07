#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a582d0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_143a57d50.h"

void *sub_143a582d0(void)
{
    struct s_143a582d0_32 *v1;

    v1 = *(ptr_u *)&g_1491ad860;
    if (v1->f0x8_16 == 0) {
        return NULL;
    }
    return *(ptr_u *)v1->f0x0_64;
}
