#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1441a8020.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/text/text_141b12140.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/streaming/streaming_1441a81f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14583dcd0.h"

void *sub_1441a8020(struct s_1441a8020_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    struct s_1441a8020_32 *v5;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x27c_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x280_64;
    v3 = (uint64_t)v1 << 3;
    local_48 = a4;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        sub_140019da0(*(uint32_u *)v5->f0x0_64, &local_44);
        if (local_44 == 0x17f4c9d0) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return NULL;
        }
    }
    v6 = (void *)sub_1441a80c0(v5, a2, a3, local_48);
    if (v6 != NULL) {
        a1->f0x3c0_32 = a1->f0x3c0_32 + 1;
        return v6;
    }
    return NULL;
}

uint64_t sub_1441a80c0(struct s_1441a80c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_e9;
    uint64_t local_e8;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[40];
    uint8_t local_38[32];

    local_d0 = a2;
    local_d8 = a4;
    *(ptr_u *)local_c8 = &local_cc;
    local_cc = 0x72d9215d;
    *(ptr_u *)&local_c8[8] = &local_e8;
    *(ptr_u *)local_b8 = &local_d0;
    local_d4 = 99;
    local_e8 = 0;
    local_dc = a3;
    *(ptr_u *)&local_b8[8] = &local_dc;
    *(ptr_u *)&local_b8[16] = &local_d8;
    *(ptr_u *)&local_b8[24] = &local_d4;
    local_e9 = 1;
    *(ptr_u *)&local_b8[32] = &local_e9;
    *(ptr_u *)local_38 = local_c8;
    *(ptr_u *)&local_38[8] = (void *)sub_1441a81f0;
    *(ptr_u *)&local_38[16] = (void *)sub_1422f5220;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_141b12140(a1->f0xc_32, a1->f0x10_64, local_38, 1);
    v1 = local_e8;
    if (v1 != 0) {
        if (local_e9 != 1) {
            return v1;
        }
        *(ptr_u *)&local_c8[8] = local_b8;
        *(uint64_u *)local_c8 = 16;
        sub_14583dec0(a1->f0xc_32, a1->f0x10_64, local_c8);
        v2 = (void *)a1->f0x18_64;
        if (v2 != NULL) {
            VCALL(v2, 2)(v2, local_c8);
        }
        *(uint32_u *)&local_c8[4] = 0;
        v3 = *(uint64_u *)&local_c8[8];
        if ((uint64_t)local_b8 != v3 && v3 != 0) {
            sub_144d9c130(v3);
        }
        v1 = local_e8;
    }
    return v1;
}
