#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583dcd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"
#include "americas/src/sub_story/game/text/text_141b12140.h"
#include "americas/src/sub_story/game/text/text_141b122e0.h"
#include "americas/src/sub_story/game/text/text_141b12310.h"
#include "americas/src/sub_story/game/animation/animation_141b12330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144ed39d0.h"
#include "americas/src/sub_story/game/audio/audio_1456a3b90.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"

void sub_14583dcd0(struct s_14583dcd0_0 *a1, void *a2, uint8_t a3, uint64_t a4)
{
    uint8_t v1, v3, v6;
    bool v2;
    struct s_14583dcd0_33 *v4;
    void *v5, *v7, *v8, *v9, *v11;
    uint64_t v10, v12;
    uint8_t local_109[1];
    uint8_t local_108[16];
    uint8_t local_f8[128];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = a1->f0x34_8;
    a1->f0x34_8 = (v1 & 0xfd) | (uint8_t)((uint32_t)a4 << 1);
    if (((v1 | (uint8_t)a4) & 1) == 0) {
        return;
    }
    *(ptr_u *)&local_108[8] = local_f8;
    *(ptr_u *)local_58 = local_109;
    *(ptr_u *)&local_58[8] = (void *)sub_141b12310;
    *(ptr_u *)&local_58[16] = (void *)sub_140004380;
    *(uint64_u *)local_108 = 16;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_141b12140(a1->f0xc_32, ((void *)(a1->f0x10_64)), ((struct s_140007b80_0 *)(local_58)), 0);
    v2 = (uint8_t)a4 != 0;
    if (v2) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_14583dec0(a1->f0xc_32, ((void *)(a1->f0x10_64)), ((uint64_t)(local_108)));
    }
    if ((v3 | a3) != 0 || (a1->f0x34_8 & 4) == 0) {
        v4 = (struct s_14583dcd0_33 *)sub_14583df20(a1);
        v5 = (void *)a1->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5)   == 0) {
            if (v4 != NULL) {
                v6 = v4->f0x39_8;
                if ((v6 == v4->f0x3a_8 && (v4->f0x38_8 & 1) == 0) || v6 != 0) goto L_b19;
                if ((uint8_t)sub_1457c2690((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v4->f0x0_64 + 16)) == 0) goto L_b19;
            }
            v7 = (void *)a1->f0x18_64;
            VCALL(v7, 1)(v7, 1, 1);
        }
    L_b19:
        v8 = (void *)a1->f0x18_64;
        VCALL(v8, 2)(v8, local_108);
    }
    v9 = (void *)a1->f0x18_64;
    if (v2) {
        v10 = 0;
    } else {
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        if (a1->f0x20_64 != 0) {
            v11 = (void *)a1->f0x28_64;
            if (v11 != NULL && *(uint8_t *)v11 == 0) {
                v10 = (__clobbered_r8 & 0xffffffffffffff00) | (*(uint8_t *)(a1->f0x0_64 + 17) ^ 1);
            }
        }
    }
    VCALL(v9, 3)(v9, a2, v10, 1);
    *(ptr_u *)local_78 = local_109;
    *(ptr_u *)&local_78[8] = (void *)sub_141b122e0;
    *(ptr_u *)&local_78[16] = (void *)sub_140004380;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_141b12140(a1->f0xc_32, ((void *)(a1->f0x10_64)), ((struct s_140007b80_0 *)(local_78)), 0);
    *(uint32_u *)&local_108[4] = 0;
    v12 = *(uint64_u *)&local_108[8];
    if ((uint64_t)local_f8 != v12 && v12 != 0) {
        sub_144d9c130(v12);
    }
    return;
}

int8_t class_1465b2120::vf8()
{
    return this->f0xf0_8 & 1;
}

int8_t sub_14583dec0(uint32_t a1, void *a2, uint64_t a3)
{
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[32];

    *(uint64_u *)local_38 = a3;
    local_39 = 0;
    *(ptr_u *)&local_38[8] = &local_39;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_141b12330;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_141b12140(a1, a2, ((struct s_140007b80_0 *)(local_28)), 0);
    return local_39;
}

void *sub_14583df20(struct s_14583df20_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    local_48 = 0;
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 12))(v1)   != 0) {
            v2 = (void *)a1->f0x18_64;
            v3 = VCALL(v2, 16)(v2);
            local_50 = v3;
            if (v3 != 0) {
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_1456a3b90;
                *(ptr_u *)local_40 = &local_50;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_40[8] = &local_48;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_144ed39d0(a1->f0xc_32, ((void *)(a1->f0x10_64)), ((struct s_140045f20_0 *)(local_30)), 0);
                return (void *)local_48;
            }
        }
    }
    return NULL;
}
