#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369f630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/task/ai_1416725e0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/streaming/streaming_143061980.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a510.h"
#include "americas/src/sub_story/game/streaming/streaming_14369fa60.h"
#include "americas/src/sub_story/game/camera/camera_1438cee00.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t class_1464e79d0::vf50(void *a2)
{
    uint32_t v1, v4, v5, v9, v13, v15, v16;
    uint64_t v2, v19;
    struct s_14369f630_32 *v3;
    void *v6, *v7;
    struct s_14369f630_33 *v8;
    struct s_14369f630_34 *v10;
    struct s_14369f630_36 *v11;
    struct s_14369f630_37 *v12;
    struct s_14369f630_35 *v14;
    struct s_14369f630_38 *v17;
    struct s_1438cee00_0 *v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 33;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 33;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 33;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 33;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 33;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_14369f630_33 *)sub_14369fa60(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        v9 = 77;
    } else {
        if ((uint8_t)sub_1416725f0(((struct s_1406bbfe0_0 *)(v8)), 0.1f) != 0) {
            return 288;
        }
        v10 = (struct s_14369f630_34 *)sub_14152eca0(v8->f0x28_32);
        if (v10 == NULL) {
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
            v12 = (struct s_14369f630_37 *)sub_144eda820(v11->f0x9c_32);
            v13 = 0xffffffff;
        } else {
            v14 = (struct s_14369f630_35 *)sub_144fa4a90(v10->f0x9c_32);
            if (v14 == NULL) {
                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
                v12 = (struct s_14369f630_37 *)sub_144eda820(v11->f0x9c_32);
                v13 = 0xffffffff;
            } else {
                if ((uint8_t)sub_143affa10(v14->f0x8_64) != 0) {
                    return 1;
                }
                if ((v14->f0x2c_8 & 4) == 0) {
                    return 16;
                }
                if ((uint8_t)sub_143affa10(v14->f0x8_64) == 0) {
                    v15 = v14->f0xa8_32;
                    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
                    v12 = (struct s_14369f630_37 *)sub_144eda820(v11->f0x9c_32);
                    if (v15 == 43) {
                        return 89;
                    }
                    v13 = v15;
                } else {
                    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
                    v12 = (struct s_14369f630_37 *)sub_144eda820(v11->f0x9c_32);
                    v13 = 0xffffffff;
                }
            }
        }
        if (v12 != NULL) {
            if ((v12->f0x14_8 & 2) != 0) {
                return 89;
            }
        }
        if (v13 != 41) {
            local_48 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_48, &local_68);
            local_58 = local_68;
            if ((uint8_t)sub_143061980(v11, &local_58) != 0) {
                return 474;
            }
            v16 = *(uint32_u *)(*(uint64_u *)a2 + 156);
            if ((uint8_t)sub_144e52850(v16) != 0) {
                v17 = (struct s_14369f630_38 *)sub_144da10f0(v16);
                if (v13 == 25 || v13 == 44) {
                    return 160;
                }
                if (v17 != NULL) {
                    v18 = (struct s_1438cee00_0 *)sub_144f3ea40(((struct class_146628a10 *)(v17->f0x650_64)), 16);
                    if (v18 != NULL) {
                        if ((uint8_t)sub_1438cee00(v18, &local_68) == 0) {
                            return 318;
                        }
                    }
                }
            }
            if (v13 == 45 || (v8->f0x25_8 & 0x40) != 0) {
                return 475;
            }
            if ((uint8_t)sub_144fc0700(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) == 0) {
                v19 = 0;
            } else {
                v19 = sub_143045400(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
            }
            v9 = v13 == 37 ? 290 : ((uint8_t)v19 != 0 ? (uint32_t)290 : 1);
        } else {
            v9 = 474;
        }
    }
    return v9;
}
