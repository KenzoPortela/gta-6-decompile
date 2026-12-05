#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fdde60.h"
#include "unsorted/14017ec10.h"
#include "unsorted/140fdde70.h"

int32_t sub_140fdde60(struct s_140fdde60_0 *a1, void *a2, float a3)
{
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x28_32 = as_u32(a3);
    return sub_140fdde70(a1);
}
