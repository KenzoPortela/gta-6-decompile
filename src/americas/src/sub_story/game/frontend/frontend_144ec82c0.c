#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec82c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"

void sub_144ec82c0(struct s_144ec82d0_0 *a1, uint32_t a2)
{
    sub_144ec82d0(a1, a2); return;
}

void sub_144ec82d0(struct s_144ec82d0_0 *a1, uint32_t a2)
{
    int32_t v1, v8, v9, v11;
    struct s_144ec82d0_32 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6, v7;
    bool v10;

    if ((a1->f0xb_8 & 4) == 0) {
        return;
    }
    if (((uint32_t)a1->f0x14_16 & 0x7fff) == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x0_64 + ((int64_t)v1 << 5) + 16);
        if (v2 == NULL) goto continue_144ec8330;
        v3 = v2->f0x10_16;
        if (v3 == 0) goto continue_144ec8330;
        v4 = (void *)v2->f0x0_64;
        v5 = (uint32_t)v3 << 5;
        v6 = 0;
        do {
            v7 = (uint64_t)v4 + v6 + 4;
            if (*(uint32_u *)v7 == 0) {
                *(uint32_u *)v7 = a2;
            }
            v6 = v6 + 32;
        } while (v5 != v6);
    continue_144ec8330:
        v8 = v1 + 1;
        v9 = a1->f0x14_32 & 0x7fff;
        v10 = v8 >= v9;
        v11 = v10 ? -1 : v8;
        a1 = v10 ? NULL : a1;
        v1 = v11;
    } while (((v1 != -1) | (v8 < v9)) != 0);
    return;
}
