#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_143ce9ec0.h"

int8_t sub_143cea0f0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143cea0f0_32 *v1;

    v1 = (struct s_143cea0f0_32 *)sub_143ce9ec0(a1, a2);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return v1 != NULL;
}
