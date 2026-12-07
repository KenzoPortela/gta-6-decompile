#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144641650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_1453ed290.h"

struct class_1466605f0 *class_1466605f0::vf4()
{
    struct class_1466605f0 *self = this;
    v256_t v1, v31;
    uint32_t v2, v9, v13, v14, v16, v18, v19, v20, v21, v22, v32;
    struct s_144641650_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11, *v17, *v23, *v24, *v25, *v28, *v29, *v30;
    struct class_1466605f0 *v12;
    struct s_144641650_33 *v15;
    uint8_t v26;
    uint16_t v27;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    uint8_t local_108[64];
    uint8_t local_c8[75];
    uint8_t local_78[48];
    uint8_t local_48[31];

    *(uint128_t *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0;
    *(uint64_u *)&local_108[24] = 0x3f80000000000000;
    *(uint128_t *)&local_108[32] = 0;
    *(uint64_u *)&local_108[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[56] = 0x3f8000003f800000;
    *(uint128_t *)local_c8 = 0;
    *(uint32_u *)&local_c8[16] = 0x1ffff;
    *(uint64_u *)&local_c8[20] = 0;
    *(uint16_u *)&local_c8[28] = 255;
    *(uint8_t *)&local_c8[30] = 0;
    *(uint64_u *)&local_c8[32] = 0x1ffff00000000;
    *(uint64_u *)&local_c8[40] = 0x1ffff;
    *(uint32_u *)&local_c8[48] = 0;
    *(uint64_u *)&local_c8[56] = 0x1ffff00000000;
    *(uint64_u *)&local_c8[64] = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(local_108)));
    if ((void *)local_108 != &self->f0x128_64) {
        sub_140a410b0(local_108, ((struct s_1400016d0_33 *)(self->f0x128_64)));
    }
    *(uint32_u *)&local_c8[32] = self->f0x500_32;
    *(uint16_u *)&local_c8[72] = self->f0x4b0_16;
    if ((void *)&local_108[8] != &self->f0x130_64) {
        sub_140872980(&local_108[8], ((struct s_1400016d0_33 *)(self->f0x130_64)));
    }
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_78)), ((struct s_141302cd0_1 *)(((char *)((void *)self)) + 816)));
    v1 = *(v256_u *)&local_78[16];
    *(v256_u *)&local_108[16] = *(v256_u *)local_78;
    *(v256_u *)&local_108[32] = v1;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_c8)), ((struct s_142b7ddb0_1 *)(local_48)));
    v2 = *(uint32_u *)&local_48[24];
    *(uint32_u *)&local_c8[27] = *(uint32_u *)&local_48[27];
    *(uint32_u *)&local_c8[24] = v2;
    *(uint32_u *)&local_c8[56] = self->f0x120_32;
    *(uint32_u *)&local_c8[60] = self->f0x5f8_32;
    *(uint8_t *)&local_c8[74] = (*(uint8_t *)&local_c8[74] & 0xfd) | ((self->f0x450_8 >> 2) & 2);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)&local_c8[40] = self->f0x5e4_64;
    *(uint32_u *)&local_c8[48] = self->f0x5ec_32;
    *(uint64_u *)&local_c8[64] = self->f0x310_64;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((struct class_1466605f0 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466605f0 *)(v12))->ctor(((struct s_144672600_2 *)(local_108)), ((struct s_1400028d0_0 *)(((char *)((void *)self)) + 448)), (self->f0x450_8 & 1) == 0, self->f0x9f4_32);
            v13 = self->f0x600_32;
            if (v13 == 0x1ffff) {
                v14 = 0x1ffff;
            } else {
                v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                v16 = v13 & 0x1ffff;
                v17 = (void *)v15->f0x28_64;
                v18 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v16 << 2));
                if ((v13 ^ v18) > 0x1ffff) {
                    v14 = 0x1ffff;
                } else {
                    v19 = v15->f0x30_32;
                    if ((v18 & v19) != v19 || v15->f0x0_64 == 0) {
                        v14 = 0x1ffff;
                    } else {
                        v20 = v15->f0x8_32;
                        v21 = (v16 * v20 / v20) & 0x1ffff;
                        v14 = (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                    }
                }
            }
            *(uint32_u *)(((char *)((void *)v12)) + 1536) = v14;
            v22 = self->f0x408_32;
            v23 = ((char *)((void *)v12)) + 1032;
            if (*(uint32_u *)v23 != v22) {
                *(uint32_u *)v23 = v22;
            }
            v24 = ((char *)((void *)v12)) + 2714;
            v25 = ((char *)((void *)v12)) + 2712;
            v26 = *(uint8_t *)v25 & 0xf7;
            *(uint8_t *)v24 = (*(uint8_t *)v24 & 0xfd) | (self->f0xa9a_8 & 2);
            *(uint8_t *)v25 = v26 | (self->f0xa98_8 & 8);
            v27 = self->f0x4c8_16;
            v28 = ((char *)((void *)v12)) + 1224;
            if (v27 != *(uint16_u *)v28) {
                *(uint16_u *)v28 = v27;
            }
            v29 = ((char *)((void *)self)) + 912;
            v30 = ((char *)((void *)v12)) + 912;
            if ((uint8_t)sub_1453ed290(((struct s_140a0ad50_0 *)(v29)), ((struct s_1453ed290_1 *)(v30))) == 0) {
                v31 = *(v256_u *)v29;
                *(v256_u *)(((char *)((void *)v12)) + 928) = *(v256_u *)(((char *)((void *)self)) + 928);
                *(v256_u *)v30 = v31;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v12)) + 960)), ((struct s_142b7ddb0_1 *)(((char *)((void *)self)) + 960)));
                v32 = self->f0x3db_32;
                *(uint32_u *)(((char *)((void *)v12)) + 984) = self->f0x3d8_32;
                *(uint32_u *)(((char *)((void *)v12)) + 987) = v32;
            }
            v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_108[8]));
            if (v33 != NULL) {
                sub_1450cb0e0(v33, &local_108[8]);
            }
            *(uint64_u *)&local_108[8] = 0;
            v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_108));
            if (v34 != NULL) {
                sub_1450cb0e0(v34, local_108);
            }
            return v12;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
