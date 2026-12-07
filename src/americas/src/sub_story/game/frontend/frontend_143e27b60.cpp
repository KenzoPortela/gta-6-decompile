#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27b60.h"
#include "americas/src/sub_story/game/script/script_1416a8b50.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465599e0 *class_1465599e0::vf3()
{
    struct class_1465599e0 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v8;
    void *v6, *v7, *v9, *v11;
    v256_t v10, v12;

    v1 = (struct class_1465599e0 *)sub_144f97130(80);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_1465599e0_vtbl *)((void *)&g_1465599e0));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        v1->f0x10_16 = v2;
        v1->f0x12_16 = v2;
        v4 = sub_144d9c140(4, v3);
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                sub_143e27c30(((struct s_143e27c30_0 *)(v6)));
            }
            v5 = v5 + 56;
        } while (v3 != v5);
        v1->f0x8_64 = v4;
        v7 = (void *)this->f0x8_64;
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            v10 = *(v256_u *)v9;
            v11 = (void *)(v4 + v8);
            *(v256_u *)(((char *)(v11)) + 24) = *(v256_u *)(((char *)(v9)) + 24);
            *(v256_u *)v11 = v10;
            v8 = v8 + 56;
        } while (v3 != v8);
    }
    v12 = *(v256_u *)(((char *)((void *)this)) + 24);
    *(v256_u *)(((char *)((void *)v1)) + 48) = *(v256_u *)(((char *)((void *)this)) + 48);
    *(v256_u *)(((char *)((void *)v1)) + 24) = v12;
    return v1;
}
