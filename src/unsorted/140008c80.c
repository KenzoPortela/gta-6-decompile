#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140008c80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140088c70.h"
#include "unsorted/140092750.h"
#include "unsorted/140e07810.h"
#include "unsorted/144d9e2f0.h"

void sub_140008c80(struct s_144d9e2f0_0 *a1, struct s_140008c80_1 *a2)
{
    uint64_t v1;
    uint64_t local_18;

    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x10_32 = 0xbec63cf4;
    sub_140092750(&local_18, sub_140e07b30(a1, 0xbec63cf4));
    v1 = sub_140088ee0(local_18);
    a2->f0x8_64 = v1 == 0 ? v1 : v1 + 16;
    return;
}
