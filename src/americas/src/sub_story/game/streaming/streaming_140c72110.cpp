#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c72110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/audio/audio_14586cf00.h"

int32_t sub_140c72110(struct s_140c72110_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v8, v10, v11, v15, v17, v18;
    struct s_140c72110_32 *v2;
    void *v5, *v6, *v12, *v13, *v19, *v20;
    uint64_t v7, v14, v21;
    struct s_140c72110_33 *v9;
    struct s_140c72110_34 *v16;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                    v7 = sub_140c722c0(((struct s_140001440_32 *)(v6)));
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v7 != 0) {
                        return rdi;
                    }
                    if ((uint8_t)sub_140c72260(v6) != 0) {
                        return rdi;
                    }
                }
            }
        }
    }
    v8 = a1->f0xc_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                    v14 = sub_140c722c0(((struct s_140001440_32 *)(v13)));
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v14 != 0) {
                        return rdi;
                    }
                    if ((uint8_t)sub_140c72260(v13) != 0) {
                        return rdi;
                    }
                }
            }
        }
    }
    v15 = a1->f0x18_32;
    if (v15 == 0x1ffff) {
        rdi = 0;
        return rdi;
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v17 = v15 & 0x1ffff;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
    if ((~v18 & v16->f0x30_32) != 0) {
        rdi = 0;
        return rdi;
    }
    if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
        v19 = (void *)v16->f0x0_64;
        if (v19 != NULL) {
            v20 = ((char *)(v19)) + v17 * v16->f0x8_32;
            v21 = sub_140c722c0(((struct s_140001440_32 *)(v20)));
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v21 != 0) {
                return rdi;
            }
            if ((uint8_t)sub_140c72260(v20) != 0) {
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}

int32_t sub_140c72260(void *a1)
{
    struct s_140c72260_32 *v1;
    struct s_140c722c0_0 *v2;
    uint32_t v3;
    uint8_t local_18[16];

    sub_144f92f10(((struct s_140d885d0_0 *)(local_18)), a1);
    v1 = (struct s_140c72260_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_18)));
    if (v1 != NULL) {
        v2 = (struct s_140c722c0_0 *)sub_144f92f40(v1->f0xc_32, ((void *)(v1->f0x10_64)), v1->f0x1c_32);
        if (v2 != NULL) {
            v3 = (uint32_t)sub_140c722c0(v2);
            sub_1450422a0(((struct s_140d885d0_0 *)(local_18)));
            return v3;
        }
    }
    v3 = 0;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_18)));
    return v3;
}

int32_t sub_140c722c0(struct s_140c722c0_0 *a1)
{
    struct s_140c722c0_32 *v1;
    struct s_140c722c0_33 *v2;
    uint64_t v3;
    struct s_140c722c0_34 *v4;
    struct s_140c722c0_35 *v5;
    float v6;

    v1 = (struct s_140c722c0_32 *)sub_144e23bb0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 1) == 0) {
        return 0;
    }
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v3 = ((uint64_t)(sub_144feb630(v1, 0)));
    if (sub_144f1ba00(v2->f0xc_32, ((void *)(v2->f0x10_64)), (uint16_t)v3) == 0) {
        return 0;
    }
    v4 = (struct s_140c722c0_34 *)sub_144da10f0(a1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140c722c0_35 *)sub_145203960(((void *)(v4->f0x650_64)), ((void *)(v4->f0x660_64)), 114, 1);
    if (v5 == NULL) {
        return 0;
    }
    if (v5->f0xb18_32 != 0 || (v1->f0x10_8 & 4) != 0) {
        return 1;
    }
    v6 = as_f32((uint32_t)sub_140c723d0(v5, 0));
    if (v6 >= 0.0f) {
        if ((float)(int32_t)(*(uint32_u *)&g_14a9519fc / 1000) >= v6) {
            return 1;
        }
    }
    if ((uint8_t)sub_14534e130(v5->f0xd0_32, ((struct s_14036b000_0 *)(v5->f0x748_64)), 0) != 0) {
        if ((uint32_t)sub_140c72570(v5) != 0) {
            return 1;
        }
    }
    return 0;
}

float sub_140c723d0(struct s_140c723d0_0 *a1, uint8_t a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a2 == 0 || !(0.0f > a1->f0x4fc_f32)) {
        v1 = sub_140c72490(a1);
        return as_f32((uint32_t)v1);
    }
    if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) != 0) {
        sub_144ebb6e0(((struct s_14007c4d0_32 *)(local_58)));
        if ((uint8_t)sub_1433d1960(a1, ((struct s_14007c4d0_32 *)(local_58))) != 0) {
            sub_1451acce0(((struct s_14012ea30_0 *)(local_38)));
            sub_140e4fdb0(local_38);
            sub_144ebb6e0(((struct s_14007c4d0_32 *)(local_48)));
            sub_14586cf00(((struct s_14007c4d0_32 *)(local_48)), ((struct s_14007c4d0_32 *)(local_28)), ((struct s_14007c4d0_32 *)(local_58)));
            v2 = sub_144ebb890(((struct s_14007c4d0_32 *)(local_48)));
            v1 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)((uint32_t)sub_1403639b0() * (uint32_t)v2) * 1.6666667e-5f), 0, 32);
            return as_f32((uint32_t)v1);
        }
    }
    v1 = sub_140c72490(a1);
    return as_f32((uint32_t)v1);
}

float sub_140c72490(struct s_140c72490_0 *a1)
{
    float v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0x4fc_f32;
    if (0.0f > v1) {
        return v1;
    }
    if ((a1->f0x599_8 & 1) == 0) {
        v2 = a1->f0xd0_32;
        if ((int32_t)(v2 << 7) <= 201326591) {
            if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2) == 0) {
                return v1;
            }
        }
    }
    if ((a1->f0xb72_8 & 2) == 0) {
        v3 = a1->f0x510_f32;
        if (v3 > 0.0f) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1->f0x10_64, __noarg)   != 0) {
                v4 = v1 - v3;
                return f32_max_x86(v4, 0.0f);
            }
        }
    }
    v4 = a1->f0x508_f32 - a1->f0xd8_f32 + v1;
    return f32_max_x86(v4, 0.0f);
}

int32_t sub_140c72570(struct s_140c72570_0 *a1)
{
    uint64_t v1;
    int32_t v2;

    if ((a1->f0x599_8 & 4) == 0) {
        v1 = 0;
    } else {
        v1 = sub_140faa0e0(a1);
    }
    v2 = a1->f0xb18_32;
    return (int32_t)v1 > v2 ? (uint32_t)v1 : (uint32_t)v2;
}
