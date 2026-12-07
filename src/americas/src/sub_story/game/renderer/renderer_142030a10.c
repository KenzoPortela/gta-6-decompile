#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142030a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140428510.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"

void *sub_142030a10(void)
{
    struct s_142030a10_32 *v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14876e144 == 1), 0)) {
        v1 = *(ptr_u *)&g_148d7a998;
    } else {
        v1 = (struct s_142030a10_32 *)sub_145098370();
    }
    return (void *)v1->f0x8_64;
}
