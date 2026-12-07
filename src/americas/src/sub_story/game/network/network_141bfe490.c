#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bfe490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void *sub_141bfe490(struct s_141bfe490_0 *a1, uint64_t a2, float a3)
{
    uint32_t v1, v18, v22, v25, v28;
    struct s_141bfe490_32 *v2;
    struct s_141bfe490_35 *v3;
    uint64_t v4, v5, v6, v7, v8, v10, v12;
    struct s_141bfe490_34 *v9, *v11, *v13;
    uint16_t v14, v15, v16;
    struct s_141bfe490_36 *v17;
    struct s_141bfe490_38 *v19;
    struct s_141bfe490_39 *v20;
    float v21, v24, v27, v30;
    struct s_141bfe490_41 *v23;
    struct s_141bfe490_43 *v26;
    struct s_141bfe490_45 *v29;
    uint16_t local_60;
    uint16_t local_5e;
    uint16_t local_5c;
    uint16_t local_5a;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141bfe490_32 *)sub_144f1bf10(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(ptr_u *)(sub_144e25990(v1) + 24);
    v4 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 10));
    v5 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 166));
    v6 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 20));
    v7 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 170));
    v8 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 24));
    v9 = (struct s_141bfe490_34 *)a1->f0x20_64;
    local_5a = v8;
    v10 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)v9->f0xf8_64 + 168));
    v11 = (struct s_141bfe490_34 *)a1->f0x20_64;
    local_5e = v10;
    v12 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)v11->f0xf8_64 + 34));
    v13 = (struct s_141bfe490_34 *)a1->f0x20_64;
    local_5c = v12;
    v14 = (uint16_t)sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)v13->f0xf8_64 + 172));
    local_60 = v14;
    v15 = (uint16_t)sub_140193d70(v3, a2, 1);
    if (v15 == 0xffff) {
        v16 = 0xffff;
    } else {
        v16 = *(uint16_u *)(*(uint64_u *)(v3->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v15 * 5) << 4) + 72);
    }
    v17 = *(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248);
    v18 = (int16_t)v17->f0xa_16;
    if (v16 == (uint16_t)v4 || v16 == (uint16_t)v5) {
        v19 = (struct s_141bfe490_38 *)sub_144ed5cb0(v2->f0x24_32, v2->f0x30_64, v18);
        if (v19 != NULL) {
            v20 = (struct s_141bfe490_39 *)v19->f0x8_64;
            if ((v20->f0x18_8 & 1) == 0) {
                if ((v19->f0x58_32 & 0x40000) == 0) {
                    v21 = v20->f0x8_f32;
                    if (as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v21 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v21)), 0, 32))) >= a3) {
                        return (void *)v19;
                    }
                }
            }
        }
    }
    v22 = (int16_t)v17->f0x14_16;
    if (v16 == (uint16_t)v6 || v16 == (uint16_t)v7) {
        v19 = (struct s_141bfe490_38 *)sub_144ed5cb0(v2->f0x24_32, v2->f0x30_64, v22);
        if (v19 != NULL) {
            v23 = (struct s_141bfe490_41 *)v19->f0x8_64;
            if ((v23->f0x18_8 & 1) == 0) {
                if ((v19->f0x58_32 & 0x40000) == 0) {
                    v24 = v23->f0x8_f32;
                    if (as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32))) >= a3) {
                        return (void *)v19;
                    }
                }
            }
        }
    }
    v25 = (int16_t)v17->f0x18_16;
    if (v16 == (uint16_t)v8 || v16 == (uint16_t)v10) {
        v19 = (struct s_141bfe490_38 *)sub_144ed5cb0(v2->f0x24_32, v2->f0x30_64, v25);
        if (v19 != NULL) {
            v26 = (struct s_141bfe490_43 *)v19->f0x8_64;
            if ((v26->f0x18_8 & 1) == 0) {
                if ((v19->f0x58_32 & 0x40000) == 0) {
                    v27 = v26->f0x8_f32;
                    if (as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v27 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32))) >= a3) {
                        return (void *)v19;
                    }
                }
            }
        }
    }
    v28 = (int16_t)v17->f0x22_16;
    if (v16 != (uint16_t)v12 && v16 != v14) {
        return NULL;
    }
    v19 = (struct s_141bfe490_38 *)sub_144ed5cb0(v2->f0x24_32, v2->f0x30_64, v28);
    if (v19 == NULL) {
        return NULL;
    }
    v29 = (struct s_141bfe490_45 *)v19->f0x8_64;
    if ((v29->f0x18_8 & 1) == 0) {
        if ((v19->f0x58_32 & 0x40000) == 0) {
            v30 = v29->f0x8_f32;
            if (as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v30 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32))) >= a3) {
                return (void *)v19;
            }
        }
    }
    return NULL;
}
