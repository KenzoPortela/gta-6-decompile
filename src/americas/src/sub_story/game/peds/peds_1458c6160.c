#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c6160.h"
#include "americas/src/sub_story/game/peds/peds_141d8ba50.h"

int32_t sub_1458c6160(void)
{
    return sub_1458c6170();
}

int32_t sub_1458c6170(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1492dfb90;
    if (v1 == NULL) {
        return 0;
    }
    return *(uint32_u *)v1;
}
