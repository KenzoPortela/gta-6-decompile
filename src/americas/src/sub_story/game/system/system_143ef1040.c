#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef1040.h"
#include "americas/src/sub_story/game/system/system_143ef26d0.h"

void sub_143ef1040(void *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    *(uint16_u *)a1 = a2;
    sub_143ef26d0(a1, a3, a4, v1); return;
}
