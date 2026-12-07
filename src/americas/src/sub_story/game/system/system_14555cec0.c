#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555cec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/audio/audio_145292680.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

int32_t sub_14555cec0(struct s_14555cec0_0 *a1)
{
    struct s_14555cec0_32 *v1;
    float v2;
    struct s_14555cec0_34 *v3;
    int16_t v4, v7, v9, v11, v13, v15, v17;
    uint64_t v5, v6, v8, v10, v12, v14, v16, v18;
    struct s_144fe0120_0 *v19;
    struct s_144fe0120_1 *v20;

    if (a1->f0x18_64 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14aab7e28;
    if (v1 != NULL) {
        v2 = *(float_u *)((void *)v1 + ((uint64_t)v1->f0xb994_8 << 2) + 0xb988);
        if (v2 != 0.0f) {
            v3 = (struct s_14555cec0_34 *)sub_1452ccf50(a1->f0x0_64);
            if (v3 != NULL) {
                v4 = v3->f0x34c_16;
                if (v4 > -1) {
                    v5 = sub_145292680((uint32_t)v4);
                    v6 = (v5 & 0xffffffffffffff00) | 1;
                    if ((uint32_t)v5 == 0xc840f14a) {
                        return v6;
                    }
                    if ((uint32_t)v5 == 0x6e86fcf6) {
                        return v6;
                    }
                }
                v7 = v3->f0x374_16;
                if (v7 > -1) {
                    v8 = sub_145292680((uint32_t)v7);
                    v6 = (v8 & 0xffffffffffffff00) | 1;
                    if ((uint32_t)v8 == 0xc840f14a) {
                        return v6;
                    }
                    if ((uint32_t)v8 == 0x6e86fcf6) {
                        return v6;
                    }
                }
                v9 = v3->f0x39c_16;
                if (v9 > -1) {
                    v10 = sub_145292680((uint32_t)v9);
                    v6 = (v10 & 0xffffffffffffff00) | 1;
                    if ((uint32_t)v10 == 0xc840f14a) {
                        return v6;
                    }
                    if ((uint32_t)v10 == 0x6e86fcf6) {
                        return v6;
                    }
                }
                v11 = v3->f0x3c4_16;
                if (v11 > -1) {
                    v12 = sub_145292680((uint32_t)v11);
                    v6 = (v12 & 0xffffffffffffff00) | 1;
                    if ((uint32_t)v12 == 0xc840f14a) {
                        return v6;
                    }
                    if ((uint32_t)v12 == 0x6e86fcf6) {
                        return v6;
                    }
                }
                v13 = v3->f0x3ec_16;
                if (v13 > -1) {
                    v14 = sub_145292680((uint32_t)v13);
                    v6 = (v14 & 0xffffffffffffff00) | 1;
                    if ((uint32_t)v14 == 0xc840f14a) {
                        return v6;
                    }
                    if ((uint32_t)v14 == 0x6e86fcf6) {
                        return v6;
                    }
                }
                v15 = v3->f0x414_16;
                if (v15 > -1) {
                    v16 = sub_145292680((uint32_t)v15);
                    v6 = (v16 & 0xffffffffffffff00) | 1;
                    if ((uint32_t)v16 == 0xc840f14a) {
                        return v6;
                    }
                    if ((uint32_t)v16 == 0x6e86fcf6) {
                        return v6;
                    }
                }
                v17 = v3->f0x43c_16;
                if (v17 >= 0) {
                    v18 = sub_145292680((uint32_t)v17);
                    v6 = (v18 & 0xffffffffffffff00) | 1;
                    if ((uint32_t)v18 == 0xc840f14a) {
                        return v6;
                    }
                    if ((uint32_t)v18 == 0x6e86fcf6) {
                        return v6;
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)(a1->f0x18_64 + 3672) & 0x40) == 0) {
        return 0;
    }
    v19 = (struct s_144fe0120_0 *)sub_1452ccfb0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v19 != NULL) {
        v20 = *(ptr_u *)&g_14ab56e38;
        if ((void *)v19 == v20) {
            return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
        }
        if (v20 != NULL) {
            v6 = sub_144fe0120(v19, v20, 0, 0, 1, 1);
            return v6;
        }
    }
    return 0;
}
