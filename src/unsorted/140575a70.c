#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140575a70.h"
#include "unsorted/140575ac0.h"
#include "unsorted/140575b40.h"

uint64_t sub_140575a70(uint64_t a1, uint8_t a2)
{
    return sub_140575a90((a1 << 32) | ((uint32_t)a2 << 24));
}

uint64_t sub_140575a90(uint64_t a1)
{
    sub_140575ac0();
    return sub_140575b40(&g_14aad3d68, a1);
}
