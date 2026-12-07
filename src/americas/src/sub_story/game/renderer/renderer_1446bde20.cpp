#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1446bde20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"

int8_t class_14666aed0::vf32(uint32_t a2, struct s_140003340_34 *a3)
{
    uint64_t rax;
    uint32_t v1, v4, v7, v8;
    struct s_1446bde20_32 *v2;
    uint64_t v3, v5, v10;
    struct s_1446bde20_33 *v6;
    void *v9;

    if (a2 == 1) {
        return 1;
    }
    if (a3 == NULL) {
        return 0;
    }
    v1 = a3->f0x10_32;
    if (v1 > 59) {
        return 0;
    }
    if (!(((uint64_t)0xc00000300000000 >> ((uint64_t)v1 & 0x3f)) & 1)) {
        return 0;
    }
    v2 = (struct s_1446bde20_32 *)this->f0x10_64;
    if ((uint8_t)sub_144db7b40(v2->f0x9c_32) == 0) {
        if ((uint8_t)sub_141365d70(((struct class_1462e6510 *)(v2))) == 0) {
            return 0;
        }
    }
    rax = sub_1408e7f90(v2);
    if (this->f0x158_32 == (uint32_t)rax) {
        v3 = sub_145d97190(v2);
        rax = (uint32_t)rax;
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    v4 = this->f0x128_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
        v8 = v6->f0x30_32;
        if ((v7 & v8) == v8) {
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                v10 = sub_1413f8170(((struct s_1400016d0_33 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32)), (uint32_t)rax);
                if ((uint8_t)v10 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
