#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14506ce90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_1401a3520.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14506cf60.h"

void *sub_14506ce90(struct s_14506ce90_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_14506ce90_32 *v2;
    uint64_t v3, v4;
    uint8_t local_88[120];

    v1 = (void *)a1->f0x8_64;
    if (((v1 != NULL) | (a2 ^ 1)) != 0) {
        return v1;
    }
    v2 = (struct s_14506ce90_32 *)sub_14506cf60(a1->f0x20_32);
    if (v2 == NULL || (int32_t)v2->f0xfc_32 < 1) {
        return NULL;
    }
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        if ((uint8_t)sub_14020cf90(v2->f0x0_64, v3) == 0) {
            return NULL;
        }
    }
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0xffffffff;
    *(uint64_u *)&local_88[72] = 0;
    *(uint32_u *)&local_88[80] = 0;
    *(v256_u *)&local_88[28] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[60] = 0;
    *(uint64_u *)&local_88[88] = 0;
    *(uint8_t *)&local_88[96] = 0;
    *(uint128_u *)&local_88[104] = 0;
    *(uint32_u *)&local_88[97] = 0x1000001;
    v4 = sub_1401a3520(v2, local_88);
    if (v4 != 0) {
        return *(ptr_u *)v4;
    }
    return NULL;
}
