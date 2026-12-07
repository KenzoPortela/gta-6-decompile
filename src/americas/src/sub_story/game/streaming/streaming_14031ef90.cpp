#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/scene/scene_1402603c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a18f0.h"
#include "americas/src/sub_story/game/peds/peds_14031ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/weapons/weapons_14092d8b0.h"
#include "americas/src/sub_story/game/scene/scene_1409832e0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/network/network_140d3c130.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/animation/animation_1420b8080.h"
#include "americas/src/sub_story/game/stats/stats_1420b8130.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b81e0.h"
#include "americas/src/sub_story/game/animation/animation_1420b8310.h"
#include "americas/src/sub_story/game/animation/animation_1420b8380.h"
#include "americas/src/sub_story/game/animation/animation_1420b8440.h"
#include "americas/src/sub_story/game/animation/animation_1420b8600.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_14420d2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4260.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

uint64_t class_1465b6020::vf10()
{
    struct s_1450bc1b0_1 *v1;
    struct s_14031ef90_32 *v2;
    struct s_14031ef90_35 *v3;
    uint8_t v4, v5, v6;
    struct s_14031ef90_34 *v7, *v11, *v14;
    uint64_t v8, v9, v13, v15, v21, v22, v23, v27, v28;
    uint32_t v10, v16, v18, v19, v20, v25;
    struct s_14031ef90_36 *v12;
    void *v17, *v24, *v26;
    bool v29;
    uint64_t local_60;
    uint128_t local_58;

    if (this->f0xc26_8 != 0) {
        sub_145bcd1d0(this);
    }
    v1 = (struct s_1450bc1b0_1 *)sub_14520d610();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    this->f0xab2_8 = 0;
    v2 = (struct s_14031ef90_32 *)this->f0x928_64;
    if ((void *)v1 == v2) {
        v3 = ((struct s_14031ef90_35 *)(*(ptr_u *)&g_149a62df0));
        if (v3 != NULL) {
            v4 = v3->f0x48_8;
            if ((v4 & 1) != 0) {
                v5 = (int32_t)v3->f0x40_32 > 0;
                v6 = (v4 & 8) == 0;
                if ((v6 & v5) != 0) {
                    this->f0xa68_32 = 1;
                } else if ((v6 | v5) == 0) {
                    this->f0xa68_32 = 1;
                }
            }
        }
    } else {
        this->f0xb8b_8 = 0;
        this->f0xb85_8 = 0;
        this->f0xab2_8 = v2 != NULL;
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 2336)), v1);
        if ((*(uint8_t *)(sub_1402a18f0() + 92) & 1) == 0) {
            this->f0xa68_32 = 1;
        } else {
            v7 = (struct s_14031ef90_34 *)this->f0x910_64;
            if (v7 == NULL) {
                this->f0xa68_32 = 1;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0x1f13c983)   == 0) {
                this->f0xa68_32 = 1;
            } else {
                v8 = this->f0x910_64 + 196;
                *(uint16_u *)v8 = *(uint16_u *)v8 | 0xc;
            }
        }
    }
    sub_14420dc10(this, ((struct s_1400016d0_33 *)(this->f0x928_64)));
    this->f0xa92_8 = this->f0xa92_8 | this->f0xb8c_8;
    sub_1409832e0(((struct s_14063ae90_0 *)(((char *)((void *)this)) + 640)), ((struct s_1400016d0_33 *)(this->f0x928_64)), ((struct s_140983550_1 *)(this->f0x910_64)));
    sub_14420dd30(((struct s_14420dd30_0 *)(((char *)((void *)this)) + 720)), ((struct s_1400016d0_33 *)(this->f0x910_64)));
    sub_1420b8080(this);
    sub_1420b8130(this, *(uint32_u *)(this->f0x928_64 + 156));
    sub_14092d8b0(this, ((struct s_1400016d0_33 *)(this->f0x928_64)));
    sub_1403d2590();
    v9 = ((uint64_t)(sub_144fdf400(*(uint32_u *)(this->f0x928_64 + 156))));
    if (v9 != 0) {
        if ((uint32_t)sub_144f3ad10(((void *)(v9 + 816))) == 32) {
            this->f0xa6c_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    sub_14420de10(this);
    sub_140b793c0(this);
    sub_1420b81e0(this);
    sub_1420b8310(this, *(uint32_u *)(this->f0x928_64 + 156));
    local_58 = *(uint128_t *)(this->f0x928_64 + 112);
    sub_14420df60(this, &local_58);
    sub_140ba3fa0(this, ((struct s_140ba4260_1 *)(this->f0x2a0_64)), ((struct s_1400016d0_33 *)(this->f0x928_64)));
    sub_1420b8380(this, ((struct s_1400016d0_33 *)(this->f0x928_64)));
    sub_1420b8440(this);
    if (this->f0xa68_32 == 0) {
        sub_145bcd8b0(this);
        this->f0xa68_32 = 1;
    }
    do {
        v10 = this->f0xa68_32;
        if (v10 == 2) continue;
        if (v10 == 1) {
            sub_145bb4260(this, ((struct s_1400016d0_33 *)(this->f0x928_64)));
            break;
        }
        this->f0xa68_32 = 0;
        break;
    } while ((uint8_t)sub_140831430(this, ((struct s_1400016d0_33 *)(this->f0x928_64))) != 0);
    sub_14420dff0(this, __noarg);
    v11 = (struct s_14031ef90_34 *)this->f0x910_64;
    if (v11 != NULL && v11->f0x18_32 == 0) {
        v12 = (struct s_14031ef90_36 *)sub_1402a18f0();
        if (this->f0xbf1_8 == 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11, 0x1f13c983)   != 0) goto L_b25;
        }
        if ((v12->f0x5c_8 & 1) != 0) {
        L_b25:
            sub_1402603c0(((void *)(this->f0x910_64)));
            sub_140d3c130(((void *)(this->f0x910_64)));
            sub_1441667a0(((struct s_14031ef90_34 *)(this->f0x910_64)), ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)));
            sub_141c80890(((struct s_14031ef90_34 *)(this->f0x910_64)));
            v13 = this->f0x910_64 + 196;
            *(uint16_u *)v13 = *(uint16_u *)v13 | 0xc;
        }
        if (this->f0xbf2_8 == 1) {
            v14 = (struct s_14031ef90_34 *)this->f0x910_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14, 0xa2e92989)   != 0) goto L_b29;
        }
        if ((v12->f0x5c_8 & 1) == 0) goto L_b30;
    L_b29:
        sub_1402603c0(((void *)(this->f0x910_64)));
        sub_140d3c130(((void *)(this->f0x910_64)));
        sub_1441667a0(((struct s_14031ef90_34 *)(this->f0x910_64)), ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)));
        sub_141c80890(((struct s_14031ef90_34 *)(this->f0x910_64)));
        v15 = this->f0x910_64 + 196;
        *(uint16_u *)v15 = *(uint16_u *)v15 | 0xc;
    }
L_b30:
    sub_1420b8600(this);
    v16 = this->f0x948_32;
    v17 = (void *)this->f0x950_64;
    v18 = v16 << 4;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v19 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) break;
            v20 = v19 + 1;
            if (v18 == v20) {
                v19 = v18;
                break;
            }
            v19 = v20;
        }
    }
    v21 = (uint64_t)(v16 & 0xfffffff) * 400;
    v1 = (struct s_1450bc1b0_1 *)((uint64_t)(v19 >> 4) * 400);
    local_60 = v21;
    v22 = (uint64_t)v1 + (v19 & 0xf) * 24;
    if (v22 == v21) {
        return (uint64_t)v1;
    }
    local_60 = local_60 + 16;
    v23 = v22 + 16;
    do {
        v24 = ((char *)(v17)) + v23;
        v25 = *(uint32_u *)(((char *)(v24)) + 12);
        if (v25 != 0) {
            v26 = *(ptr_u *)(((char *)(v24)) + 16);
            v27 = (uint64_t)v25 << 4;
            v28 = 0;
            do {
                sub_1413146e0(this, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v26)) + v28 + 8))));
                v28 = v28 + 16;
            } while (v27 != v28);
        }
        if (v19 == v18) {
            v1 = (struct s_1450bc1b0_1 *)(uint64_t)v18;
            goto continue_b49;
        }
        v1 = (struct s_1450bc1b0_1 *)(uint64_t)(v19 + 1);
        for (;;) {
            v29 = (uint32_t)(uint64_t)v1 == v18;
            if ((uint32_t)(uint64_t)v1 >= v18) {
                if (v29) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)((uint32_t)(uint64_t)v1 >> 4) * 400 + ((uint32_t)(uint64_t)v1 & 0xf)))) goto continue_b49;
            v1 = (struct s_1450bc1b0_1 *)(uint64_t)((uint32_t)(uint64_t)v1 + 1);
        }
        v1 = (struct s_1450bc1b0_1 *)(uint64_t)v18;
    continue_b49:
        v23 = (uint64_t)((uint32_t)(uint64_t)v1 >> 4) * 400 + ((uint32_t)(uint64_t)v1 & 0xf) * 24 + 16;
        v19 = (uint32_t)(uint64_t)v1;
    } while (v23 != local_60);
    return (uint64_t)v1;
}
