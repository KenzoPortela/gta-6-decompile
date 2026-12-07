#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f84780.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

int32_t sub_144f84780(struct s_144f84780_0 *a1, struct s_1406e9e00_0 *a2)
{
    uint8_t v1;
    uint64_t v2, v5, v6, v7, v11, v12, v13, v16, v17, v18, v23, v24, v25, v29;
    uint32_t v3, v8, v14, v19, v20;
    void *v4, *v10, *v15, *v21;
    uint128_t v9, v22, v27, v32, v34;
    v256_t v26, v28, v30, v31, v33;
    uint8_t local_48[16];

    v1 = a1->f0x8_8;
    if (v1 > 4) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = sub_14508e510(a2, ((uint64_t)a1->f0x0_32 << 32) | a1->f0x4_32, local_48);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v3 = a1->f0x14_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x18_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            for (;;) {
                v7 = v6 + 8;
                *(uint128_t *)*(uint64_u *)(v4 + v6) = *(uint128_t *)local_48;
                if (v5 == v7) break;
                v6 = v7;
            }
        }
        break;
    case 1:
        v2 = sub_1406e9e00(a2, ((uint64_t)a1->f0x0_32 << 32) | a1->f0x4_32, local_48);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v8 = a1->f0x14_32;
        if (v8 != 0) {
            v9 = *(uint128_t *)local_48;
            v10 = (void *)a1->f0x18_64;
            v11 = (uint64_t)v8 << 3;
            v12 = 0;
            do {
                v13 = v12 + 8;
                *(uint128_t *)*(uint64_u *)(v10 + v12) = v9;
                v12 = v13;
            } while (v11 != v12);
        }
        break;
    case 2:
        v2 = sub_144ee3e10(a2, ((uint64_t)a1->f0x0_32 << 32) | a1->f0x4_32, local_48);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v14 = a1->f0x14_32;
        if (v14 != 0) {
            v15 = (void *)a1->f0x18_64;
            v16 = (uint64_t)v14 << 3;
            v17 = 0;
            for (;;) {
                v18 = v17 + 8;
                *(uint128_t *)*(uint64_u *)(v15 + v17) = *(uint128_t *)local_48;
                if (v16 == v18) break;
                v17 = v18;
            }
        }
        break;
    case 3:
        v2 = 0;
        break;
    case 4:
        v2 = sub_144efd710(a2, ((uint64_t)a1->f0x0_32 << 32) | a1->f0x4_32, local_48);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v19 = a1->f0x14_32;
        if (v19 == 0) {
            return v2;
        }
        v20 = *(uint32_u *)local_48;
        v21 = (void *)a1->f0x18_64;
        v22 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v23 = (uint64_t)v19 + 0x1fffffffffffffff;
        v24 = v23 & 0x1fffffffffffffff;
        v25 = v24 - ((uint32_t)v23 & 3) + 4;
        v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
        v27 = trunc128_256(v26) | u128(0x8000000000000000, 0x8000000000000000);
        v28 = or256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v29 = 0;
        do {
            v30 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v27) & 1) != 0) {
                *(uint32_u *)*(uint64_u *)(v21 + (v29 << 3)) = v20;
            }
            v31 = or256(v30, v256(0x3, 0x2, 0x1, 0x0));
            v32 = v_sgt64x2(trunc128_256(v31) ^ u128(0x8000000000000000, 0x8000000000000000), v27);
            if (((uint8_t)((v_shuffle32x4(v32, v32, 2, 2, 2, 2) ^ v22) >> 32) & 1) != 0) {
                *(uint32_u *)*(uint64_u *)(v21 + (v29 << 3) + 8) = v20;
            }
            v33 = v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v34 = extract64_256(v33, 128);
            if (((uint8_t)((v_shuffle64x2(v34, v34, 0, 0) ^ v22) >> 64) & 1) != 0) {
                *(uint32_u *)*(uint64_u *)(v21 + (v29 << 3) + 16) = v20;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v33, 128), extract128_256(v33, 128), 2, 2, 2, 2) ^ v22) >> 96) & 1) != 0) {
                *(uint32_u *)*(uint64_u *)(v21 + (v29 << 3) + 24) = v20;
            }
            v29 = v29 + 4;
        } while (v25 != v29);
        break;
    default:
        __unreachable();
    }
    return v2;
}
