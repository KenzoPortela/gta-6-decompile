#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cff60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141027e20.h"

int32_t sub_1458cff60(void)
{
    return sub_1458cff70();
}

int32_t sub_1458cff70(void)
{
    struct s_1458cff70_32 *v1;

    v1 = *(ptr_u *)&g_1492dfb80;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x4_32;
}
