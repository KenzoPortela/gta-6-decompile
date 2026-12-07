#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce2c10.h"

void sub_143ce2c10(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint32_t v4;
    uint32_t v5;
    uint64_t v6;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    v4 = a2 - a1;
    v5 = v4 < 0 ? a1 - a2 : (uint32_t)v4;
    *(uint32_u *)a3 = v5;
    *(uint32_u *)a4 = v5 / 60;
    *(uint32_u *)v3 = *(int32_u *)a3 / 3600;
    *(uint32_u *)v1 = *(int32_u *)a3 / 86400;
    v6 = (int64_t)*(int32_u *)a3 * 1142465659;
    *(uint32_u *)v2 = (uint32_t)((int64_t)v6 >> 55) + (uint32_t)(v6 >> 63);
    return;
}
