#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140428510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/audio/audio_145267130.h"

void *sub_140428510(void)
{
    struct s_140428510_34 *v1;

    if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2464) == 1) {
        v1 = (struct s_140428510_34 *)sub_145267130();
    } else if (*(uint8_t *)&g_14876e144 == 1) {
        v1 = *(ptr_u *)&g_148fdc518;
    } else {
        v1 = *(ptr_u *)&g_149188b78;
    }
    return (void *)v1->f0x8_64;
}
