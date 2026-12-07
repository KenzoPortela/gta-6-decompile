#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e51960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/scene/scene_1404a9130.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/scene/scene_141b3aea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b36e0.h"
#include "americas/src/sub_story/game/physics/physics_14544edc0.h"
#include "americas/src/sub_story/game/physics/physics_14544ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3500.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3510.h"

int32_t sub_145e51960(void *a1, void *a2, void *a3, struct s_145e51960_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v3, v4, v5, v6, v8;
    struct class_14667b090 *v2;
    uint32_t v7, v9, v10, v11, v13, v14, v15, v16, v19;
    void *v12;
    uint64_t v17, v21, v22, v23;
    struct s_1400d0320_1 *v18;
    struct s_145e51960_32 *v20;
    uint8_t local_948[16];
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint8_t local_908[1584];
    uint8_t local_2d8[572];

    v1 = *(uint128_t *)a2;
    v2 = (struct class_14667b090 *)sub_144f97130(112);
    if (v2 != NULL) {
        local_918 = v_fmax_x86_32x4(v1, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        ((struct class_14667b090 *)(v2))->ctor(&local_918);
    }
    v3 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v3)) & 7) == 0) {
        v4 = 0x3f800000;
        v5 = 0x3f80000000000000;
        v6 = u128(0x3f800000, 0x0);
    } else {
        v7 = a5;
        local_938 = 0;
        local_928 = v3;
        sub_141b3aea0(local_908, &local_928, v7, &local_938);
        v4 = *(uint128_t *)local_908;
        v5 = *(uint128_t *)&local_908[16];
        v6 = *(uint128_t *)&local_908[32];
    }
    v8 = *(uint128_t *)a1;
    v9 = a7;
    v10 = a6;
    *(uint32_u *)&local_908[1552] = 0;
    *(uint128_u *)&local_908[1560] = 0;
    *(ptr_u *)&local_908[1576] = local_2d8;
    *(uint32_u *)&local_908[1568] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_14544ee10(((struct s_14544ee10_0 *)(local_908)));
    sub_14544edc0(((uint64_t)(local_908)), ((struct class_14667af70 *)(v2)));
    if (a4->f0xc_32 != 0) {
        v11 = 0;
        do {
            v12 = ((char *)((void *)a4)) + a4->f0x10_32 * v11;
            v13 = *(uint32_u *)(((char *)(v12)) + 40);
            v14 = *(uint32_u *)(((char *)(v12)) + 44);
            v15 = *(uint32_u *)(((char *)(v12)) + 48);
            v16 = *(uint32_u *)(((char *)(v12)) + 52);
            if ((v13 | v14 | v15) != 0 || v16 != 0) {
                v17 = ((uint64_t)v14 << 32) | v13;
                *(uint64_u *)local_948 = v17;
                *(uint32_u *)&local_948[8] = v15;
                *(uint32_u *)&local_948[12] = v16;
                if (v17 == 0) goto continue_b10;
                v18 = (struct s_1400d0320_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_948)));
                if (v18 != NULL) {
                    sub_1400d0320(((struct s_140095710_0 *)(local_908)), v18, 0);
                }
            }
        continue_b10:
            v19 = v11 + 1;
            v11 = v19;
        } while (v11 < a4->f0xc_32);
    }
    v20 = (struct s_145e51960_32 *)sub_144febb80(local_908);
    *(uint128_t *)(((char *)((void *)v20)) + 112) = v4;
    *(uint128_t *)(((char *)((void *)v20)) + 128) = v5;
    *(uint128_t *)(((char *)((void *)v20)) + 144) = v6;
    *(uint128_t *)(((char *)((void *)v20)) + 160) = v8;
    *(uint128_t *)(((char *)((void *)v20)) + 48) = v4;
    *(uint128_t *)(((char *)((void *)v20)) + 64) = v5;
    *(uint128_t *)(((char *)((void *)v20)) + 80) = v6;
    *(uint128_t *)(((char *)((void *)v20)) + 96) = v8;
    v20->f0x15c_32 = 0;
    *(uint64_u *)&local_908[1144] = 0x1000000;
    *(uint64_u *)&local_908[1136] = sub_1456c3510(v10);
    v21 = sub_1456c3500(v9);
    sub_1452b36e0(((struct s_1452b36e0_0 *)(local_908)), (uint32_t)v21);
    v22 = sub_1404a9130(((struct s_140095710_0 *)(local_908)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_14017dc60(((struct s_14002eb40_35 *)(v2)), 1);
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_908[1572] = 0;
    v23 = *(uint64_u *)&local_908[1576];
    if ((uint64_t)local_2d8 != v23 && v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_908[1568] = 6;
    *(uint64_u *)&local_908[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_908)));
    return v22;
}
