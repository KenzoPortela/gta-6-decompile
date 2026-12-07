#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143d4cec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/weapons/weapons_142705560.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

int32_t sub_143d4cec0(struct s_143d4cec0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint128_t v3, v5;
    uint8_t v6;
    uint64_t v7, v8;
    struct class_1462b03e0 *v9;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x224_32;
    if (((uint8_t)v1 & 2) == 0) {
        return (v1 & 2) >> 1;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_144e40a00(a1, &local_108);
    v3 = local_108;
    v4 = ((char *)((void *)a1)) + 1296;
    v5 = *(uint128_t *)v4;
    v6 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        if (v6 != 7) goto L_b7;
        v7 = (uint64_t)&local_f8;
        v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v9 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    } else {
        if (v6 == 7) goto L_b7;
        v7 = (uint64_t)&local_f8;
        v8 = 0;
        v9 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    }
    ((struct class_146247fa0 *)((struct class_146247fa0 *)v7))->ctor(((struct s_14003d350_38 *)(v2)), v8);
    v9->vt->vf1(v9, v7, 0, u128(0x358637bd358637bd, 0x358637bd358637bd));
    ((struct class_146209880 *)((struct class_146209880 *)v7))->dtor();
L_b7:
    sub_144e40a00(a1, &local_f8);
    *(uint128_t *)v4 = local_f8;
    return (v1 & 2) >> 1;
}
