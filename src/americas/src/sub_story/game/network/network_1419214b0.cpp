#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419214b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_1417416c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7b50.h"
#include "americas/src/sub_story/game/camera/camera_142faf860.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t class_1463b57f0::vf58()
{
    uint32_t v1, v3, v4, v5;
    struct s_1419214b0_32 *v2;
    void *v6, *v7, *v9;
    struct s_1419214b0_33 *v8;
    uint8_t v10;
    uint64_t v11;
    uint128_t v12, v15, v17;
    float v13, v14, v16;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = this->f0x2988_32;
    if (v1 == 0x1ffff) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf58();
        return 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_147f0aa30));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf58();
        return 1;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf58();
        return 1;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf58();
        return 1;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if ((*(uint8_t *)(((char *)(v7)) + 145) & 1) != 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)(v7)) + 16))) != 0) {
            v8 = (struct s_1419214b0_33 *)sub_144fa4640(*(uint32_u *)(((char *)(v7)) + 56));
            v9 = *(ptr_u *)v7;
            v10 = (v9 == NULL) | (v8 == NULL);
            if (v10 == 0) {
                local_78 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                sub_144dc3790(&local_78, local_58);
                local_88 = *(uint128_t *)(((char *)(v9)) + 112);
                sub_144dc3790(&local_88, local_68);
                v11 = *(uint64_u *)atan2f;
                v12 = ((fn_t)v11)(&local_88, local_68, v10);
                v13 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v11))(*(uint128_u *)(((char *)((void *)v8)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000), v8->f0x54_32)) - as_f32((uint32_t)v12);
                v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v15 = fmodf(v14 + v13, 6.2831855f);
                v16 = as_f32((uint32_t)v15) - v14;
                *(uint32_u *)(((char *)(v7)) + 480) = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_142faf860)(this->f0x80_64,   &v17);
    sub_141ff7b50(((struct s_14151d2b0_0 *)(v7)), v17);
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf58();
    return 1;
}
