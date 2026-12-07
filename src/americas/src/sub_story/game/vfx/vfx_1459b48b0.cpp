#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1459b48b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b125e0.h"
#include "americas/src/sub_story/game/camera/camera_141cc3f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void class_1465b2120::sub_1459b48b0(struct s_1400095e0_32 *a2)
{
    this->sub_1459b48d0(a2);
    this->sub_141cc3f30(); return;
}

void class_1465b2120::sub_1459b48d0(struct s_1400095e0_32 *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t local_2c;

    v1 = ((char *)((void *)this)) + 296;
    sub_1459b49f0(((struct s_1400f1680_0 *)(v1)));
    local_2c = 0;
    if (a2->f0x4_32 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            sub_1459b4940(((struct s_1400f1680_0 *)(v1)), &local_2c, ((void *)(a2->f0x8_64 + v2)));
            v3 = v3 + 1;
            local_2c = v3;
            v2 = v2 + 8;
        } while (v3 < a2->f0x4_32);
    }
    return;
}

void sub_1459b4940(struct s_1459b4940_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v6, v7;
    struct s_1459b4940_32 *v8;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (v3 == v2 && a1->f0x17_8 != 0) {
        v4 = sub_1400f6200(v2);
        sub_141b0f0f0(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint32_u *)a2;
    v6 = a1->f0x0_64 + ((uint64_t)(v5 % v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_1459b4940_32 *)sub_144f97130(24);
    if (v8 != NULL) {
        v8->f0x0_32 = v5;
        v8->f0x8_64 = *(uint64_u *)a3;
        v8->f0x10_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}

void sub_1459b49f0(struct s_1459b49f0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_1459b49f0_32 *v7, *v8;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        a1->f0x10_32 = 0;
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        a1->f0x10_32 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)a1->f0x0_64;
        v6 = v3 << 3;
        v7 = ((struct s_1459b49f0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 == NULL) goto continue_b6;
        do {
            v8 = (struct s_1459b49f0_32 *)v7->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
            v4 = v4 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v5 = (void *)a1->f0x0_64;
    continue_b6:
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
    } while (((v3 < v1) & (v4 != 0)) != 0);
    a1->f0x10_32 = 0;
    return;
}
