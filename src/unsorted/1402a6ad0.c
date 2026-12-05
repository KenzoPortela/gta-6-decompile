#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a6ad0.h"
#include "unsorted/140017050.h"

void sub_1402a6ad0(uint8_t a1, uint16_t a2, uint64_t a3)
{
    sub_1402a6ae0(a1, a2, a3); return;
}

void sub_1402a6ae0(uint8_t a1, uint16_t a2, uint64_t a3)
{
    void *v1;

    if (a2 != 0xffff) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0 + 0x8ac0);
        if (v1 != NULL) {
            *(uint64_u *)(v1 + a2 * *(uint32_u *)&g_14ab73a8c + 808) = a3;
        }
    }
    return;
}
