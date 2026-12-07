#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c09620.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"

int8_t sub_141c09620(void *a1, struct s_141c09620_1 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return (a1 != NULL) & (a2->f0x38_8 >> 5);
}
