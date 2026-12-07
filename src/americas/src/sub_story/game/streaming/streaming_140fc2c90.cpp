#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2c90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/animation/animation_1420bf290.h"
#include "americas/src/sub_story/game/physics/physics_142c8ca90.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

uint64_t class_1465cf020::vf14()
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    if (v2 != 0) {
        sub_140fc2cd0(((struct s_140fc2ce0_0 *)(v2 + 5968)), 0);
    }
    return sub_140fc2d80(this);
}

void sub_140fc2cd0(struct s_140fc2ce0_0 *a1, uint32_t a2)
{
    sub_140fc2ce0(a1, a2); return;
}

void sub_140fc2ce0(struct s_140fc2ce0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8;
    struct s_140fc2ce0_32 *v2, *v5, *v6;
    uint64_t v3;
    uint128_t v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140fc2ce0_32 *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 52 + (uint64_t)v2;
    v4 = v1;
    v5 = v2;
    do {
        v6 = ((struct s_140fc2ce0_32 *)(((char *)((void *)v2)) + 52));
        if (__builtin_expect(!!(v2->f0x10_32 == a2), 0)) {
            if ((uint64_t)v6 != v3) {
                do {
                    v7 = *(uint128_u *)&v6->f0x10_32;
                    *(uint128_u *)(((char *)((void *)v6)) - 52) = *(uint128_u *)v6;
                    *(uint128_u *)(((char *)((void *)v6)) - 36) = v7;
                    *(uint32_u *)(((char *)((void *)v6)) - 20) = v6->f0x20_32;
                    *(uint64_u *)(((char *)((void *)v6)) - 16) = v6->f0x24_64;
                    *(uint32_u *)(((char *)((void *)v6)) - 8) = v6->f0x2c_32;
                    *(uint32_u *)(((char *)((void *)v6)) - 4) = v6->f0x30_32;
                    v6 = ((struct s_140fc2ce0_32 *)(((char *)((void *)v6)) + 52));
                } while ((uint64_t)v6 != v3);
                v4 = a1->f0x4_32;
                v5 = (struct s_140fc2ce0_32 *)a1->f0x8_64;
            }
            v8 = v4 - 1;
            a1->f0x4_32 = v8;
            v4 = v8;
        } else {
            v2 = v6;
        }
        v3 = (uint64_t)v4 * 52 + (uint64_t)v5;
    } while ((uint64_t)v2 != v3);
    return;
}

uint64_t sub_140fc2d80(struct class_1465cf020 *a1)
{
    struct s_140fc2d80_32 *v1;
    struct s_140fc2d80_33 *v2;
    uint32_t v3, v8, v14, v16, v19, v20;
    void *v4, *v13, *v15, *v18;
    uint64_t v5, v6, v11, v12, v17, v21;
    struct s_140fc2d80_34 *v7;
    uint16_t v9;
    struct s_140fc2d80_39 *v10;
    uint8_t local_48[24];

    v1 = (struct s_140fc2d80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140fc2d80_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_140fc2d80_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            v1 = (struct s_140fc2d80_32 *)VCALL(v7, 0)(v7, 0x24e7293a);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b6;
            v1 = (struct s_140fc2d80_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v1 = (struct s_140fc2d80_32 *)sub_144d9f7c0(*(uint32_u *)(((char *)((void *)v1)) + 156));
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v1 = ((struct s_140214df0_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 7856)));
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            *(uint32_u *)&local_48[8] = *(uint32_u *)(((char *)((void *)v1)) + 216);
            *(uint32_u *)&local_48[12] = *(uint32_u *)(((char *)((void *)v1)) + 224);
            *(uint32_u *)&local_48[16] = *(uint32_u *)(((char *)((void *)v1)) + 240);
            if (*(uint32_u *)(((char *)((void *)v1)) + 256) == 0x2a680852) {
                v8 = 0x2a680852;
            } else {
                v8 = *(uint32_u *)(((char *)((void *)v1)) + 232);
            }
            v1 = ((struct s_140214df0_32 *)(*(ptr_u *)&g_14a952388));
            *(uint32_u *)&local_48[20] = v8;
            v9 = *(uint16_u *)(((char *)((void *)v1)) + 160);
            if (v9 == 0) {
                return (uint64_t)v1;
            }
            v10 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 152)));
            v11 = v9;
            v1 = (struct s_140fc2d80_32 *)v10;
            do {
                v12 = v11 >> 1;
                v13 = ((char *)((void *)v1)) + (v12 << 4);
                v14 = *(uint32_u *)v13;
                v11 = v14 > 0xc63614df ? v12 : ~v12 + v11;
                v1 = (struct s_140fc2d80_32 *)(v14 < 0xc63614e0 ? (uint64_t)v13 + 16 : (uint64_t)v1);
            } while ((int64_t)v11 > 0);
            if ((uint64_t)v1 == (uint64_t)v10 + ((uint32_t)v9 << 4) || *(uint32_u *)v1 != 0xc63614e0) {
                return (uint64_t)v1;
            }
            v15 = *(ptr_u *)(((char *)((void *)v1)) + 8);
            v1 = (struct s_140fc2d80_32 *)VCALL(v15, 5)(v15, 0x47ae2769, v11, v12, 0x400000004);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return (uint64_t)v1;
            }
            v1 = (struct s_140fc2d80_32 *)sub_143685ec0(v15, ((struct s_140001550_33 *)(local_48)), ((struct s_1400763f0_34 *)(v7->f0x20_64)));
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v1 = (struct s_140fc2d80_32 *)sub_1420bf290(v1);
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v1 = (struct s_140fc2d80_32 *)sub_142c8ccc0(*(uint32_u *)(((char *)((void *)v1)) + 8), *(uint32_u *)(((char *)((void *)v1)) + 12));
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v16 = a1->f0x24_32;
            if (__builtin_expect(!!(v16 != a1->f0x20_32), 0)) {
                v17 = v16;
                v18 = (void *)a1->f0x28_64;
            } else {
                v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
                v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
                v20 = a1->f0x24_32;
                if (v20 != 0) {
                    memcpy(v18, ((void *)(a1->f0x28_64)), (uint64_t)v20 << 3);
                }
                v21 = a1->f0x28_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                a1->f0x28_64 = (uint64_t)v18;
                a1->f0x20_32 = v19;
                v17 = a1->f0x24_32;
            }
            a1->f0x24_32 = v17 + 1;
            *(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 3)) = v1;
            return (uint64_t)v1;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_140fc2d80_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return (uint64_t)v1;
}
