#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211dcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14211dcf0(uint32_t a1)
{
    uint64_t v1, v2, v5, v6, v12, v13;
    uint32_t v3;
    void *v4, *v7, *v8, *v10, *v11;
    v256_t v9;

    v1 = a1;
    v2 = sub_144d9c140(16, (v1 << 5) + (v1 << 7));
    v3 = *(uint32_u *)&g_149e537c4;
    v4 = *(ptr_u *)&g_149e537c8;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 == NULL) goto continue_b8;
            v8 = v4 + v6;
            v9 = *(v256_u *)v8;
            *(v256_u *)(v7 + 16) = *(v256_u *)(v8 + 16);
            *(v256_u *)v7 = v9;
            v10 = v7 + 48;
            *(uint64_u *)v10 = 16;
            v11 = v8 + 48;
            v12 = *(uint64_u *)v11;
            if ((uint32_t)(v12 >> 32) != 0) {
                if ((uint32_t)v12 <= 16) {
                    if ((uint32_t)(v12 >> 32) > 16) {
                        *(uint32_u *)v10 = (uint32_t)(v12 >> 32);
                    }
                    memcpy(v7 + 56, v8 + 56, (uint64_t)(uint32_t)(v12 >> 32) << 2);
                    v12 = *(uint64_u *)v11;
                }
            }
            *(uint64_u *)v10 = v12;
            *(uint64_u *)v11 = 16;
            *(v256_u *)(v7 + 120) = *(v256_u *)(v8 + 120);
        continue_b8:
            v6 = v6 + 160;
        } while (v5 != v6);
        v13 = 0;
        do {
            *(uint64_u *)(v4 + v13 + 48) = 16;
            v13 = v13 + 160;
        } while (v5 != v13);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_149e537c8 = v2;
    *(uint32_u *)&g_149e537c0 = a1;
    return;
}
