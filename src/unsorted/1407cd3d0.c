#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407cd3d0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1407cd310.h"
#include "unsorted/1407cd470.h"
#include "unsorted/1453c7fe0.h"

uint64_t sub_1407cd3d0(void *a1, struct s_1407cd3d0_1 *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint32_t v6;

    sub_1407cd470(a1, a2);
    v1 = a2->f0x70_16;
    if ((a2->f0x6c_8 & 1) == 0) {
        v2 = *(uint64_u *)a1 + 8;
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = v2 - v3;
        if (v2 >= v3 && v4 <= 0xffffff) {
            return sub_1453c7fe0(v2, a3, v1);
        }
        if (v2 != (uint64_t)a3) {
            return memmove(v2, a3, v1);
        }
    } else {
        v5 = (void *)(*(uint64_u *)a1 + 8);
        if (v1 != 4) {
            if (v1 != 8) {
                return memcpy(v5, a3, v1);
            }
            v4 = *(uint64_u *)a3;
            *(uint64_u *)v5 = v4;
        } else {
            v6 = *(uint32_u *)a3;
            *(uint32_u *)v5 = v6;
            v4 = v6;
        }
    }
    return v4;
}
