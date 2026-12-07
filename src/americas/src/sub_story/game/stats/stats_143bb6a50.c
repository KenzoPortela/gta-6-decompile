#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143bb6a50.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"

int8_t sub_143bb6a50(void)
{
    struct s_143bb6a50_32 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)&g_14929bbc0;
    if (v1 != NULL) {
        v2 = 1;
        if (__builtin_expect(!!(v1->f0x28_16 != 0 || v1->f0x38_16 != 0), 0)) {
            return v2;
        }
    }
    return 0;
}
