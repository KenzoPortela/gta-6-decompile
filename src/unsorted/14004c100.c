#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14004c100.h"
#include "unsorted/140035fd0.h"
#include "unsorted/144e32270.h"
#include "unsorted/144e6d0a0.h"

void *sub_14004c100(void *a1, uint16_t a2, void *a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)sub_144e32420((uint64_t)a1 + 0xfffffffffffedd00, (uint32_t)a4, 16);
    memcpy(v1, a3, a4);
    sub_144e6d0a0(a1, a2, *(uint64_u *)&g_1475df138, (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_1475df1b8, a4);
    return v1;
}
