#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14066f280.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140314900.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140410be0.h"
#include "unsorted/141522d20.h"
#include "unsorted/142f65de0.h"

int8_t sub_14066f280(uint32_t a1, uint32_t a2, struct s_142f66950_1 *a3)
{
    struct s_14066f280_32 *v1;

    v1 = (struct s_14066f280_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, *(uint64_u *)&g_149e25078, a1);
    if (v1 != NULL) {
        if (v1->f0x4c_32 > a2) {
            sub_142f66950(((uint64_t)a2 << 6) + v1->f0x50_64, a3);
            sub_140314900(&g_149e24fe0, v1, 0, 0, 0);
            return 1;
        }
    }
    return 0;
}
