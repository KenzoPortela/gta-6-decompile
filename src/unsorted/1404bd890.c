#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404bd890.h"
#include "unsorted/140001000.h"
#include "unsorted/140040580.h"
#include "unsorted/140090e10.h"
#include "unsorted/144ee4df0.h"

void sub_1404bd890(struct s_1404bd890_0 *a1, struct s_144ee5920_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144ee5920(a2);
    v2 = *(uint32_u *)&g_14abbef40;
    if ((uint32_t)v1 != -1) {
        a1->f0x5c_32 = v2;
    } else {
        a1->f0x58_32 = v2;
    }
    return;
}
