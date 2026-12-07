#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"

void *sub_14202e670(void)
{
    struct s_14202e670_32 *v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14876a110 == 1), 0)) {
        v1 = *(ptr_u *)&g_148d7a998;
    } else {
        v1 = (struct s_14202e670_32 *)sub_145098370();
    }
    return (void *)v1->f0x8_64;
}
