#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145318400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6610.h"

void sub_145318400(void)
{
    struct s_145318400_32 *v1, *v2;
    struct s_145318400_33 *v3, *v4, *v5, *v6, *v9;
    bool v7;
    void *v8, *v10;
    uint32_t v11;

    v1 = *(ptr_u *)&g_147bdf730;
    if (v1 == NULL) {
        *(uint64_u *)&g_147bdf730 = 0;
        return;
    }
    do {
        v2 = (struct s_145318400_32 *)v1->f0x218_64;
        v3 = (struct s_145318400_33 *)v1->f0x220_64;
        if (v3 != NULL) {
            v4 = (struct s_145318400_33 *)v3->f0x218_64;
            if (__builtin_expect(!!((uint64_t)v1 == v3->f0x218_64), 0)) {
                while (v4 != NULL) {
                    v5 = (struct s_145318400_33 *)v4->f0x210_64;
                    v6 = (struct s_145318400_33 *)atomic_cas64((uint64_t)&v3->f0x218_64, (uint64_t)v4, (uint64_t)v5);
                    v7 = v4 == v6;
                    if (v4 == v6) {
                        v8 = (void *)v4 + 528;
                        *(uint64_u *)v8 = 0;
                        break;
                    }
                    v4 = v7 ? v4 : v6;
                }
            } else if (v4 != NULL && (void *)v1 != v4) {
                for (;;) {
                    v9 = (struct s_145318400_33 *)v4->f0x210_64;
                    if ((void *)v9 == v1 || v9 == NULL) {
                        break;
                    } else {
                        v4 = v9;
                    }
                }
                if (v9 == NULL) {
                    v3 = v4;
                } else {
                    v4->f0x210_64 = v1->f0x210_64;
                    v10 = (void *)v1 + 528;
                    *(uint64_u *)v10 = 0;
                    v3 = v4;
                }
            }
        }
        v11 = atomic_add32((uint64_t)&v1->f0x228_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v1, 0)(v1, 1, v3);
        }
        v1 = v2;
    } while (v1 != NULL);
    *(uint64_u *)&g_147bdf730 = 0;
    return;
}
