#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b87f80.h"
#include "unsorted/145482ac0.h"

void sub_140b87f80(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0x3fffff;
    sub_145482ac0(v1 == 0x3fffff ? 0xffffffff : v1, 0); return;
}
