#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbab00.h"
#include "americas/src/sub_story/game/audio/audio_140110ed0.h"
#include "americas/src/sub_story/game/camera/camera_144792050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbadf0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_144fbab00(struct s_144fbab00_0 *a1, float a2, void *a3, void *a4)
{
    uint64_t v1, v2, v4, v5, v12;
    struct s_144fbab00_32 *v3, *v8;
    uint8_t v6, v7;
    void *v9, *v11;
    uint32_t v10;
    uint8_t local_14a1;
    uint8_t local_14a0[35];
    uint8_t local_1478[43];
    uint8_t local_1448[256];
    uint8_t local_1348[43];

    __chkstk();
    v1 = a1->f0x90_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_140110ed0_1 *)(*(ptr_u *)a3));
        if (v3 != NULL) {
            v3->f0x0_32 = as_u32(a2);
            v3->f0x22_8 = a1->f0xc4_8;
            ((struct class_14668b1b8 *)((struct class_14668b1b8 *)local_1348))->ctor();
            *(ptr_u *)local_1348 = (void *)&g_1466770d0;
            *(uint16_u *)&local_1348[40] = 0;
            *(uint8_t *)&local_1348[42] = 0;
            *(uint128_u *)&local_1348[16] = 0;
            *(uint8_t *)local_1448 = a1->f0xd5_8 & 1;
            v2 = sub_140110ed0(((struct s_140005030_0 *)(local_1348)), v3, local_1448);
            a1->f0xd5_8 = (a1->f0xd5_8 & 0xfe) | *(uint8_t *)local_1448;
            if ((uint32_t)v2 != 0) {
                *(uint64_u *)a4 = *(uint64_u *)(v3->f0x8_64 + ((uint64_t)v3->f0x10_32 << 4));
                v3->f0x4_32 = v2;
            } else {
                v4 = v3->f0x18_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                v5 = v3->f0x8_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
                *(uint64_u *)a3 = 0;
                *(uint64_u *)a4 = 0;
                v2 = (uint32_t)v2;
            }
        } else {
            v6 = a1->f0xc4_8 + 1;
            v7 = v6 > 1 ? (uint32_t)v6 : 1;
            a1->f0xc4_8 = v7;
            *(float_u *)local_14a0 = a2;
            *(uint32_u *)&local_14a0[4] = 0;
            *(ptr_u *)&local_14a0[8] = local_1348;
            *(uint32_u *)&local_14a0[16] = 0;
            *(uint8_t *)&local_14a0[34] = v7;
            *(ptr_u *)&local_14a0[24] = local_1448;
            *(uint64_u *)local_1348 = v1;
            *(uint8_t *)&local_1348[8] = 0;
            *(v256_u *)&local_1448[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1448[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1448[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1448[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1448[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1448[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1448[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_1448 = v256(0, 0, 0, 0);
            *(uint16_u *)&local_14a0[32] = 0;
            ((struct class_14668b1b8 *)((struct class_14668b1b8 *)local_1478))->ctor((uint64_t)(v7));
            *(ptr_u *)local_1478 = (void *)&g_1466770d0;
            *(uint16_u *)&local_1478[40] = 0;
            *(uint8_t *)&local_1478[42] = 0;
            *(uint128_u *)&local_1478[16] = 0;
            local_14a1 = a1->f0xd5_8 & 1;
            v2 = sub_140110ed0(((struct s_140005030_0 *)(local_1478)), ((struct s_140110ed0_1 *)(local_14a0)), &local_14a1);
            a1->f0xd5_8 = (a1->f0xd5_8 & 0xfe) | local_14a1;
            if ((uint32_t)v2 != 0) {
                v8 = (struct s_144fbab00_32 *)sub_144f97130(40);
                if (v8 != NULL) {
                    v8->f0x20_64 = 0;
                    *(v256_u *)v8 = v256(0, 0, 0, 0);
                }
                v9 = (void *)sub_144f97130(4880);
                v8->f0x8_64 = (uint64_t)v9;
                memcpy(v9, local_1348, 4880);
                v10 = *(uint32_u *)&local_14a0[16];
                v8->f0x10_32 = v10;
                v8->f0x4_32 = v2;
                v11 = (void *)sub_144f97130(256);
                v8->f0x18_64 = (uint64_t)v11;
                memcpy(v11, local_1448, 256);
                v8->f0x20_16 = *(uint16_u *)&local_14a0[32];
                *(ptr_u *)a3 = v8;
                v12 = *(uint64_u *)(((char *)(v9)) + ((uint64_t)v10 << 4));
                v2 = (uint32_t)v2;
            } else {
                *(uint64_u *)a3 = 0;
                v12 = 0;
            }
            *(uint64_u *)a4 = v12;
        }
    }
    return v2;
}
