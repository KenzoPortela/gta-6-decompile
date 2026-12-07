#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1415175b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_1415175b0(uint32_t a1, struct s_1415175d0_1 *a2)
{
    bool v1;

    v1 = sub_1415175d0(a1, a2) != 0;
    return v1;
}

uint64_t sub_1415175d0(uint32_t a1, struct s_1415175d0_1 *a2)
{
    struct s_1415175d0_32 *v1;
    uint64_t v2, v4, v8, v10;
    uint32_t v3, v6, v7, v9, v12, v13;
    struct s_1415175d0_33 *v5;
    struct s_1415175d0_34 *v11;

    v1 = (struct s_1415175d0_32 *)sub_1450ed6c0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            v3 = a2->f0x328_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                if (v5 != NULL) {
                    v6 = v5->f0x30_32;
                    v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    v8 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
                    if (v8 == v2) {
                        return v8;
                    }
                }
            }
        }
    }
    v8 = sub_144de6230(a1);
    if (v8 == 0) {
        return 0;
    }
    v9 = a2->f0x328_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 != NULL && (v12 = v11->f0x30_32, v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2)), v8 == ((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0))) {
            return v8;
        }
    }
    return 0;
}
