#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141b53690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14310.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"

int32_t sub_141b53690(struct s_141b53690_0 *a1, struct s_141b53690_1 *a2, struct s_140e34740_0 *a3, struct s_141b53690_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint32_t v1, v11, v12, v16, v19, v23, v24, v26, v31, v33, v34, v39, v43;
    uint8_t v2, v5;
    struct s_141b53690_32 *v3;
    struct s_141b53690_33 *v4;
    struct s_141b53690_34 *v6;
    struct s_141b53690_35 *v7, *v9;
    uint64_t v8, v14, v21, v22, v25, v27, v28, v30, v32, v35, v40;
    v256_t v10, v15, v18, v38, v41;
    void *v13, *v17, *v20, *v29, *v36, *v37, *v42;
    uint8_t local_118[48];
    uint8_t local_e8[80];
    uint8_t local_98[49];

    v1 = a5;
    v2 = a9;
    *(uint8_t *)a7 = 0;
    v3 = *(ptr_u *)&g_14ab7f650;
    v4 = (struct s_141b53690_33 *)sub_1400ff260(v3->f0x28_64, v3->f0x30_16, v1);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x72_8 & 0x20) >> 5;
    }
    v6 = (struct s_141b53690_34 *)a6;
    if (v2 == 0) {
        v7 = (struct s_141b53690_35 *)sub_142f94ed0(a1, a4->f0x28_32, a5, v6);
        if (((v6 == NULL) | (v7 != NULL)) == 0) {
            if ((v6->f0x14a_8 & 0x10) == 0) goto L_b11;
            v8 = sub_1412eaae0(a1->f0x80_64);
            if (((a3 == NULL) | (v8 != 0)) == 0) {
                v8 = sub_140e34740(a3, 1);
            }
            if (v8 == 0) goto L_b11;
            v9 = (struct s_141b53690_35 *)(v8 + 1824);
            v7 = (uint8_t)sub_144fde3f0(v9) != 0 ? v9 : NULL;
        }
        if ((v5 | (v7 == NULL)) == 0) {
            v10 = *(v256_u *)v7;
            *(v256_u *)((void *)a2 + 16) = *(v256_u *)((void *)v7 + 16);
            *(v256_u *)a2 = v10;
            sub_144fdafd0((void *)a2 + 48, (void *)v7 + 48);
            v11 = v7->f0x4b_32;
            a2->f0x48_32 = v7->f0x48_32;
            a2->f0x4b_32 = v11;
            v12 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            *(uint8_t *)a7 = v7->f0x60_8;
            v13 = (void *)a8;
            if (v13 == NULL) {
                return v12;
            }
            *(uint128_t *)v13 = *(uint128_t *)((void *)v7 + 80);
            return v12;
        }
    }
L_b11:
    if ((uint8_t)sub_141d14310(a1, a2, a3, a4, v4, v6, a7, a8) == 0) {
        return 0;
    }
    v14 = sub_142f95010(a5, v6, a4->f0x28_32);
    v12 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if (v14 == 0) {
        return v12;
    }
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)&local_98[16] = 0x1ffff;
    *(uint64_u *)&local_98[20] = 0;
    *(uint16_u *)&local_98[28] = 255;
    *(uint8_t *)&local_98[30] = 0;
    sub_14194ab30(local_118);
    v15 = *(v256_u *)local_118;
    *(v256_u *)&local_e8[48] = *(v256_u *)&local_118[16];
    *(v256_u *)&local_e8[32] = v15;
    sub_144fdafd0(local_98, local_e8);
    v16 = *(uint32_u *)&local_e8[27];
    v17 = (void *)a8;
    *(uint32_u *)&local_98[24] = *(uint32_u *)&local_e8[24];
    *(uint32_u *)&local_98[27] = v16;
    *(uint128_t *)&local_98[32] = 0;
    *(uint8_t *)&local_98[48] = 0;
    v18 = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)&local_e8[32] = *(v256_u *)a2;
    *(v256_u *)&local_e8[48] = v18;
    sub_144fdafd0(local_98, (void *)a2 + 48);
    v19 = a2->f0x4b_32;
    *(uint32_u *)&local_98[24] = a2->f0x48_32;
    v20 = (void *)a7;
    *(uint32_u *)&local_98[27] = v19;
    *(uint8_t *)&local_98[48] = *(uint8_t *)v20;
    if (v17 != NULL) {
        *(uint128_t *)&local_98[32] = *(uint128_t *)v17;
    }
    v21 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
    v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
    v23 = (uint32_t)(v22 >> 33) ^ (uint32_t)v22;
    for (;;) {
        v24 = a1->f0x210_32;
        if (v24 == 0) {
            v25 = __clobbered_r8;
            goto continue_b23;
        }
        v26 = v24 - 1;
        v27 = a1->f0x220_64;
        v28 = v26 & v23;
        v29 = (void *)(v27 + (v28 << 7));
        v30 = *(uint64_u *)v29;
        if (v30 != v14) {
            while (v30 != 0) {
                v28 = (uint32_t)(((uint64_t)v29 - v27 + 128) >> 7) & v26;
                v29 = (void *)(v27 + (v28 << 7));
                v30 = *(uint64_u *)v29;
                if (v30 == v14) goto L_b36;
            }
            if (a1->f0x214_32 == v24 * 75 / 100) {
                v25 = v26;
                goto continue_b23;
            }
            *(uint64_u *)v29 = v14;
            a1->f0x214_32 = a1->f0x214_32 + 1;
            v27 = a1->f0x220_64;
            v31 = a1->f0x210_32;
            v32 = (uint64_t)v29 - v27;
            v33 = v32 >> 7;
            if (v31 != (uint32_t)(v32 >> 7)) {
                for (;;) {
                    if (*(uint64_u *)(v27 + ((uint64_t)v33 << 7)) != 0) break;
                    v34 = v33 + 1;
                    if (v31 == v34) {
                        v33 = v31;
                        break;
                    }
                    v33 = v34;
                }
            }
            v35 = v33;
            v36 = (void *)(v27 + (v35 << 7));
            v37 = v36 + 64;
            *(uint128_t *)v37 = 0;
            *(uint32_u *)(v36 + 80) = 0x1ffff;
            *(uint64_u *)(v36 + 84) = 0;
            *(uint16_u *)(v36 + 92) = 255;
            *(uint8_t *)(v36 + 94) = 0;
            sub_14194ab30(local_118);
            v38 = *(v256_u *)local_118;
            *(v256_u *)(v36 + 32) = *(v256_u *)&local_118[16];
            *(v256_u *)(v36 + 16) = v38;
            sub_144fdafd0(v37, local_e8);
            v39 = *(uint32_u *)&local_e8[27];
            *(uint32_u *)(v36 + 88) = *(uint32_u *)&local_e8[24];
            *(uint32_u *)(v36 + 91) = v39;
            *(uint8_t *)(v36 + 112) = 0;
            *(uint128_t *)(v36 + 96) = 0;
            break;
        }
        for (;;) {
        L_b36:
            if (v24 == (uint32_t)v28) {
                v40 = v24;
                break;
            }
            v40 = (uint32_t)v28;
            if (*(uint64_u *)(v27 + (v40 << 7)) != 0) break;
            v28 = (uint32_t)v28 + 1;
        }
        v35 = (uint32_t)v40;
        break;
    continue_b23:
        sub_142f95120((void *)a1 + 528, v24 << 1, v25, __noarg);
    }
    v41 = *(v256_u *)&local_e8[32];
    v42 = (void *)(v27 + (v35 << 7));
    *(v256_u *)(v42 + 32) = *(v256_u *)&local_e8[48];
    *(v256_u *)(v42 + 16) = v41;
    sub_144fdafd0(v42 + 64, local_98);
    v43 = *(uint32_u *)&local_98[27];
    *(uint32_u *)(v42 + 88) = *(uint32_u *)&local_98[24];
    *(uint32_u *)(v42 + 91) = v43;
    *(uint128_t *)(v42 + 96) = *(uint128_t *)&local_98[32];
    *(uint8_t *)(v42 + 112) = *(uint8_t *)&local_98[48];
    return v12;
}
