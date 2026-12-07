#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417b8500.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"

struct class_1466503a0 *class_1463cb6a8::vf1()
{
    struct class_1466503a0 *v1;
    struct s_1417b8520_0 *v2;

    v1 = (struct class_1466503a0 *)this->f0x20_64;
    v2 = (struct s_1417b8520_0 *)v1->f0x930_64;
    if (v2 != NULL) {
        return ((struct class_1466503a0 *)(sub_1417b8520(v2)));
    }
    return v1;
}

uint64_t sub_1417b8520(struct s_1417b8520_0 *a1)
{
    struct s_1417b8520_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_1417b8520_33 *v6;
    uint8_t local_38[41];

    v1 = (struct s_1417b8520_32 *)a1->f0x6a0_64;
    *(ptr_u *)&local_38[8] = v1;
    *(ptr_u *)&local_38[16] = ((char *)((void *)a1)) + 1696;
    *(uint64_u *)&local_38[24] = 0;
    *(ptr_u *)&local_38[32] = ((char *)((void *)a1)) + 1696;
    *(uint8_t *)&local_38[40] = 255;
    v2 = a1->f0x6b8_64;
    *(uint64_u *)local_38 = v2;
    a1->f0x6b8_64 = (uint64_t)local_38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->f0x6b8_64 = v2;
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
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_38[8]));
        } else {
            v6 = ((struct s_1417b8520_33 *)(*(ptr_u *)&local_38[8]));
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_38[16];
                if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_38[16] = v8;
                v1 = ((struct s_140007b80_0 *)(*(ptr_u *)v8));
            } else {
                v1 = (struct s_1417b8520_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_38[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_38[24]);
    v1 = (struct s_1417b8520_32 *)a1->f0x6b8_64;
    v2 = v1->f0x0_64;
    a1->f0x6b8_64 = v2;
    return (uint64_t)v1;
}
