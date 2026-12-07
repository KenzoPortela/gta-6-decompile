#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144516d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"

void sub_144516d70(void *a1, uint32_t a2)
{
    struct s_144516d70_32 *v1;
    uint32_t v2;

    v1 = (struct s_144516d70_32 *)sub_140c18350(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}
