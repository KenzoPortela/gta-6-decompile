#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dc390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_141f87840.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t class_146621eb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dc390_32 *v1;
    uint32_t v2, v9, v10, v12, v14, v18, v21, v23, v25, v27, v31, v32;
    struct s_1420dc390_33 *v3;
    struct s_1420dc390_34 *v4;
    void *v5, *v6, *v8, *v11, *v22, *v30;
    struct s_1420dc390_35 *v7;
    uint64_t v13, v24, v26, v33;
    uint8_t v15, v16, v17, v19, v20, v28, v29;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = (struct s_1420dc390_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420dc390_33 *)sub_1450e1520(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420dc390_34 *)v3->f0x88_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)v4->f0x20_64;
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450e1330(v5, 23) == 0) {
        return 0;
    }
    v6 = (void *)((void * (*)(FD_ANYARGS))sub_144f3a1d0)(v2, 23);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1420dc390_35 *)sub_144f3a100(v6, 0, 0);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (void *)v7->f0x28_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = this->f0x14_8 != 0 ? (uint32_t)0x8b081223 : 0xafd53e15;
    v10 = *(uint32_u *)&g_149fefaf8;
    local_54 = v9;
    if (v10 == 0) {
    } else {
        v11 = *(ptr_u *)&g_149fefb00;
        v12 = v10 - 1;
        v13 = v12 & v9;
        v14 = *(uint32_u *)(((char *)(v11)) + (v13 << 3));
        v15 = v14 != 0;
        v16 = v15;
        v17 = (v14 != v9) & v15;
        if (v17 == 1) {
            for (;;) {
                v13 = (uint32_t)(((v13 << 3) + 8) >> 3) & v12;
                v18 = *(uint32_u *)(((char *)(v11)) + (v13 << 3));
                v19 = v18 != 0;
                v16 = v19;
                v20 = v18 != v9;
                if ((v19 & v20) == 0) break;
            }
        }
        if (v16 != 0) {
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
            v21 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
            if ((int32_t)v21 >= 0 && (*(uint32_u *)(((char *)(v8)) + ((uint64_t)(v21 >> 5) << 2) + 24) >> (v21 & 0x1f)) & 1 && *(uint32_u *)(((char *)(v8)) + 4) == 9) {
                return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (this->f0x15_8 == 1) {
        if ((uint8_t)sub_141f87840(v1) != 0) {
            return 0;
        }
    }
    if (this->f0x16_8 == 1) {
        if ((uint8_t)sub_1404812f0(v1) != 0) {
            return 0;
        }
    }
    v22 = (void *)v7->f0x10_64;
    if (v22 == NULL) {
        return 0;
    }
    v23 = *(uint32_u *)&g_149fefaf8;
    local_54 = v9;
    if (v23 != 0) {
        v24 = *(uint64_u *)&g_149fefb00;
        v25 = v23 - 1;
        v26 = v25 & v9;
        v27 = *(uint32_u *)(v24 + (v26 << 3));
        v28 = v27 != 0;
        v29 = v28;
        if (((v27 != v9) & v28) == 1) {
            v30 = (void *)(v24 + 8);
            do {
                v26 = (uint32_t)(((uint64_t)v30 + (v26 << 3) - v24) >> 3) & v25;
                v31 = *(uint32_u *)(v24 + (v26 << 3));
                v29 = v31 != 0;
            } while (v31 != 0 && v31 != v9);
        }
        if (v29 != 0) {
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
            v32 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
            if ((int32_t)v32 >= 0 && (*(uint32_u *)(((char *)(v22)) + ((uint64_t)(v32 >> 5) << 2) + 24) >> (v32 & 0x1f)) & 1) {
                if (*(uint32_u *)(((char *)(v8)) + 4) == 7) {
                    return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    if (*(uint32_u *)(((char *)(v8)) + 4) == 10) {
        v33 = sub_1450e1330(v5, 227);
        return ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
    }
    return 0;
}
