#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f770d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bfa70.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141f770d0(void)
{
    v256_t v1, v2, v3, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24;
    uint128_t v4, v5, v6, v7;
    uint64_t v8, v18, v26, v27, v28;
    struct class_1461e0360 *v25;
    struct class_1461e0360 *v29;
    uint8_t local_1c38[64];
    uint8_t local_1bf8[37];
    uint8_t local_1bd0[37];
    uint8_t local_1ba8[768];
    uint8_t local_18a8[6144];

    __chkstk();
    v1 = *(v256_t *)&g_14615c260;
    v2 = *(v256_t *)&g_14615c2a0;
    v3 = *(v256_t *)&g_14615c2e0;
    *(uint64_u *)&local_1c38[48] = 0x1000100010001;
    *(uint64_u *)&local_1c38[56] = 0x1000100010001;
    v4 = u128(0x1c001800140010, 0xc000800040000);
    v5 = u128(0x1c001800140010, 0xc000800040000);
    v6 = u128(0x1c001800140010, 0xc000800040000);
    v7 = u128(0x1c001800140010, 0xc000800040000);
    v8 = 0;
    do {
        v9 = concat256_128(v6, v5 | u128(0x2000200020002, 0x2000200020002));
        v10 = v_shuffle64x4(v9, v9, 0, 2, 0, 2);
        v11 = v_shuffle64x4(v9, v9, 0, 2, 1, 3);
        v12 = concat256_128(v4 | *(uint128_u *)&local_1c38[48], v6);
        v13 = v_shuffle64x4(v12, v12, 0, 2, 0, 2);
        v14 = or256(concat256_128(v7, v5), v256(0x3000300030003, 0x3000300030003, 0x2000200020002, 0x2000200020002));
        v15 = v_shuffle64x4(v14, v14, 0, 2, 0, 2);
        v16 = *(v256_u *)&g_14615c280;
        v17 = v_shuffle64x4(v12, v12, 0, 2, 1, 3);
        v18 = (uint64_t)local_1c38 + v8;
        *(v256_u *)(v18 + 912) = v_shuffle32x8(v_shuffle32x8(concat256_128(pshufb(extract128_256(v13, 128), extract128_256(v1, 128)), pshufb(trunc128_256(v13), trunc128_256(v1))), concat256_128(pshufb(extract128_256(v10, 128), extract128_256(v1, 128)), pshufb(trunc128_256(v10), trunc128_256(v1))), 0, 9, 2, 3, 12, 5, 6, 15), concat256_128(pshufb(extract128_256(v15, 128), extract128_256(v16, 128)), pshufb(trunc128_256(v15), trunc128_256(v16))), 0, 1, 10, 3, 4, 13, 6, 7);
        v19 = v_shuffle64x4(v14, v14, 0, 2, 1, 3);
        v20 = *(v256_u *)&g_14615c2c0;
        v21 = v_shuffle64x4(v14, v14, 1, 3, 1, 3);
        v22 = *(v256_u *)&g_14615c300;
        v23 = v_shuffle64x4(v12, v12, 1, 3, 1, 3);
        v24 = v_shuffle64x4(v9, v9, 1, 3, 1, 3);
        *(v256_u *)(v18 + 944) = v_shuffle32x8(v_shuffle32x8(concat256_128(pshufb(extract128_256(v17, 128), extract128_256(v2, 128)), pshufb(trunc128_256(v17), trunc128_256(v2))), concat256_128(pshufb(extract128_256(v11, 128), extract128_256(v2, 128)), pshufb(trunc128_256(v11), trunc128_256(v2))), 0, 1, 10, 3, 4, 13, 6, 7), concat256_128(pshufb(extract128_256(v19, 128), extract128_256(v20, 128)), pshufb(trunc128_256(v19), trunc128_256(v20))), 8, 1, 2, 11, 4, 5, 14, 7);
        *(v256_u *)(v18 + 976) = v_shuffle32x8(v_shuffle32x8(concat256_128(pshufb(extract128_256(v24, 128), extract128_256(v3, 128)), pshufb(trunc128_256(v24), trunc128_256(v3))), concat256_128(pshufb(extract128_256(v23, 128), extract128_256(v3, 128)), pshufb(trunc128_256(v23), trunc128_256(v3))), 0, 1, 10, 3, 4, 13, 6, 7), concat256_128(pshufb(extract128_256(v21, 128), extract128_256(v22, 128)), pshufb(trunc128_256(v21), trunc128_256(v22))), 0, 9, 2, 3, 12, 5, 6, 15);
        v4 = v_add16x8(v4, u128(0x20002000200020, 0x20002000200020));
        v5 = v_add16x8(v5, u128(0x20002000200020, 0x20002000200020));
        v6 = v_add16x8(v6, u128(0x20002000200020, 0x20002000200020));
        v7 = v_add16x8(v7, u128(0x20002000200020, 0x20002000200020));
        v8 = v8 + 96;
    } while (v8 != 6144);
    v25 = (struct class_1461e0360 *)sub_144f97130(64);
    if (v25 != NULL) {
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v25))->ctor_2();
        v25->f0x38_64 = 0;
        v25->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    }
    *(ptr_u *)&g_1475e77c8 = v25;
    *(ptr_u *)local_1bd0 = local_18a8;
    *(uint64_u *)&local_1bd0[8] = 6144;
    *(uint128_u *)&local_1bd0[16] = 0;
    *(uint64_u *)&local_1bd0[29] = 0;
    sub_141add5f0(((struct class_1461e0350 *)(v25)), 3072, 0, ((uint64_t)(local_1bd0)), 0);
    v26 = (__clobbered_rcx & 0xffffffffffff0000) | 2;
    v27 = 4;
    do {
        v28 = (uint64_t)local_1c38 + v27;
        *(uint16_u *)(v28 + 140) = 0;
        *(uint16_u *)(v28 + 142) = v26 - 1;
        *(uint16_u *)(v28 + 144) = v26;
        v26 = (uint32_t)v26 + 1;
        v27 = v27 + 6;
    } while (v27 != 760);
    v29 = (struct class_1461e0360 *)sub_144f97130(64);
    if (v29 != NULL) {
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v29))->ctor_2();
        v29->f0x38_64 = 0;
        v29->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    }
    *(ptr_u *)&g_1475e77d0 = v29;
    *(ptr_u *)local_1bf8 = local_1ba8;
    *(uint64_u *)&local_1bf8[8] = 756;
    *(uint128_u *)&local_1bf8[16] = 0;
    *(uint64_u *)&local_1bf8[29] = 0;
    sub_141add5f0(((struct class_1461e0350 *)(v29)), 378, 0, ((uint64_t)(local_1bf8)), 0);
    return;
}
