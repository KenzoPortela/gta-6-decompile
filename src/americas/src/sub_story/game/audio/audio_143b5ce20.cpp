#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b5ce20.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/audio/audio_140488420.h"
#include "americas/src/sub_story/game/audio/audio_140488840.h"
#include "americas/src/sub_story/game/audio/audio_1404888d0.h"
#include "americas/src/sub_story/game/control/control_140dea5e0.h"
#include "americas/src/sub_story/game/script/script_14154ba10.h"
#include "americas/src/sub_story/game/audio/audio_143b5cc40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/camera/camera_1452a1bf0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"

void class_14652bca0::vf4()
{
    sub_143b5cfe0(this); return;
}

void class_14652bca0::vf7(struct s_140189130_33 *a2)
{
    void *v1, *v5, *v11, *v14;
    uint32_t v2, v13;
    uint64_t v3, v9, v10, v12;
    struct s_143b5ce30_32 *v4;
    struct s_140488840_2 *v6;
    uint128_t v7, v8;
    struct s_140488300_1 *v15;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (this->f0x48_8 == 0) {
        this->f0x48_8 = 1;
        sub_143b5cfe0(this);
        ((struct class_14652bd80 *)(this))->sub_140dea5e0();
        if (this->f0x28_32 == 0) {
            v1 = (void *)sub_144d9c140(8, 8);
            v2 = this->f0x2c_32;
            if (v2 != 0) {
                memcpy(v1, ((void *)(this->f0x30_64)), (uint64_t)v2 << 3);
            }
            v3 = this->f0x30_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            this->f0x30_64 = (uint64_t)v1;
            this->f0x28_32 = 1;
        }
        v4 = ((struct s_140487e50_32 *)(*(ptr_u *)this->f0x8_64));
        v5 = (void *)v4->f0x10_64;
        v6 = (struct s_140488840_2 *)v4->f0x18_64;
        v7 = *(uint128_t *)(((char *)(v5)) + 32);
        v8 = *(uint128_t *)(((char *)(v5)) + 48);
        local_68 = v8;
        local_58 = v7;
        v9 = sub_140488840(&local_58, &local_68, v6);
        if (this->f0x38_32 * 1392 / 100 >= (uint32_t)v9) {
            v10 = v8;
        } else {
            sub_1404888d0(((struct s_1400262f0_0 *)(((char *)((void *)this)) + 56)), (uint32_t)v9);
            v11 = *(ptr_u *)(*(uint64_u *)this->f0x8_64 + 16);
            v7 = *(uint128_t *)(((char *)(v11)) + 32);
            v10 = *(uint128_t *)(((char *)(v11)) + 48);
        }
        local_48 = insert128(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 64, 64);
        v12 = ((uint64_t)(sub_140488420(((struct class_14652bd10 *)(this)), &local_48)));
        if (v12 != 0) {
            v13 = this->f0x2c_32;
            v14 = (void *)this->f0x30_64;
            this->f0x2c_32 = v13 + 1;
            *(uint64_u *)(((char *)(v14)) + ((uint64_t)v13 << 3)) = v12;
        }
    }
    v15 = (struct s_140488300_1 *)sub_1452a1bf0(this->f0x38_32, ((void *)(this->f0x40_64)), a2->f0x40_32, (uint16_t)a2->f0x44_32);
    if (v15 == NULL) {
        return;
    }
    sub_140488300(((struct s_140488300_0 *)(a2)), v15); return;
}

int32_t class_14652bca0::vf9(struct s_14005bce0_43 *a2)
{
    struct s_143b5cfc0_32 *v1;

    v1 = (struct s_143b5cfc0_32 *)this->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_14154ba10(a2, v1->f0x4_32, v1->f0x8_32 + 1);
}

void sub_143b5cfe0(struct class_14652bca0 *a1)
{
    struct s_143b5cfe0_32 *v1;
    uint32_t v2, v8;
    void *v3, *v5;
    uint64_t v4;
    struct s_143b5cfe0_33 *v6, *v7;

    if (a1->f0x48_8 != 1) {
        return;
    }
    v1 = (struct s_143b5cfe0_32 *)a1->f0x10_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    for (;;) {
        v5 = ((char *)(v3)) + 16;
        v6 = ((struct s_14006aff0_33 *)(*(ptr_u *)v5));
        if (v6 == NULL) break;
        if ((uint8_t)sub_144ebb550(((struct s_144ebb550_0 *)(v6))) != 0) break;
        if (v4 == 24) {
            return;
        }
        v3 = ((char *)(v3)) + 24;
        v4 = v4 - 24;
    }
    if ((uint64_t)v3 == a1->f0x58_64) {
        return;
    }
    a1->f0x58_64 = (uint64_t)v3;
    v7 = ((struct s_14006aff0_33 *)(*(ptr_u *)v5));
    a1->f0x18_64 = (uint64_t)v7;
    if (v7 == NULL) {
        v8 = 0x61e619c3;
    } else {
        v8 = v7->f0x0_32;
    }
    a1->f0x20_32 = v8;
    return;
}
