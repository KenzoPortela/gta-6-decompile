#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14512af40.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406aeab0.h"

int8_t sub_14512af40(uint32_t a1)
{
    struct s_14512af40_32 *v1;

    v1 = *(ptr_u *)&g_1478aeed0;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x408_32 != a1;
}
