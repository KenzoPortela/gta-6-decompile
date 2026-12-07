#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacb50.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"

uint64_t sub_140cacb50(struct s_140cacb50_0 *a1)
{
    struct s_140cacb50_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_140cacb50_33 *v6;
    uint8_t local_38[41];

    v1 = (struct s_140cacb50_32 *)a1->f0x0_64;
    *(ptr_u *)&local_38[8] = v1;
    *(ptr_u *)&local_38[16] = a1;
    *(uint64_u *)&local_38[24] = 0;
    *(ptr_u *)&local_38[32] = a1;
    *(uint8_t *)&local_38[40] = 255;
    v2 = a1->f0x18_64;
    *(uint64_u *)local_38 = v2;
    a1->f0x18_64 = (uint64_t)local_38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x18_64 = v2;
        return (uint64_t)v1;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(v3);
        } else {
            ((fn_t)v4)(v3);
        }
        v5 = *(uint8_t *)&local_38[40];
        if ((v5 & 1) == 0) {
            *(uint8_t *)&local_38[40] = v5 | 1;
            v1 = *(ptr_u *)&local_38[8];
        } else {
            v6 = *(ptr_u *)&local_38[8];
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_38[16];
                if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_38[16] = v8;
                v1 = *(ptr_u *)v8;
            } else {
                v1 = (struct s_140cacb50_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_38[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_38[24]);
    v1 = (struct s_140cacb50_32 *)a1->f0x18_64;
    v2 = v1->f0x0_64;
    a1->f0x18_64 = v2;
    return (uint64_t)v1;
}
