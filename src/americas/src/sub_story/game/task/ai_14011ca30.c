#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

void sub_14011ca30(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144ef6110(a2);
    if (v1 != 0) {
        if ((*(uint8_t *)(sub_144ef6100(v1) + 14) & 0x40) != 0) {
            v2 = (void *)&g_148fdfc2c;
            *(uint32_u *)a1 = *(uint32_u *)v2;
            return;
        }
    }
    v2 = (void *)&g_148fdfc24;
    *(uint32_u *)a1 = *(uint32_u *)v2;
    return;
}
