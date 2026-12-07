#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143989020.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cf0.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ede870.h"
#include "americas/src/sub_story/game/audio/audio_144f18a20.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/task/ai_14524d420.h"

int8_t class_14651e490::vf30(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v8, v10, v16, v17, v22, v29, v30, v32, v34, v37;
    struct s_145054ec0_0 *v3, *v6, *v28, *v31;
    uint32_t v4, v13, v15, v19, v21, v23, v25, v26, v27, v36;
    void *v7, *v14, *v18, *v20, *v35, *v38;
    uint8_t v9;
    struct s_14025ef10_0 *v11;
    struct s_143989020_32 *v12;
    struct s_1404e2cb0_1 *v24;
    struct s_145054ec0_0 *v33;
    uint8_t local_c9;
    uint64_t local_c8;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    v1 = ((struct class_14650f240 *)((struct class_14650f240 *)this))->vf30(a2, a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0x8_64;
    v3 = (struct s_145054ec0_0 *)this->f0x810_64;
    v4 = this->f0x80c_32;
    local_c9 = v1;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 4;
        do {
            sub_145054ec0(v3);
            v3 = ((struct s_14019ab30_1 *)(((char *)((void *)v3)) + 16));
            v5 = v5 - 16;
        } while (v5 != 0);
        v3 = (struct s_145054ec0_0 *)this->f0x810_64;
    }
    v6 = ((struct s_14019ab30_1 *)(((char *)((void *)this)) + 2072));
    v7 = (void *)(v2 & 0xfffffffffffffff0);
    this->f0x80c_32 = 0;
    if (((v3 == NULL) | (v6 == v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x810_64 = (uint64_t)v6;
    this->f0x808_32 = 5;
    v8 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v7)));
    v9 = *(uint8_t *)(v8 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v9 == 255) {
        ((void (*)(FD_ANYARGS))sub_14524d420)(this,   &v10);
        return (v10 & 0xffffffffffffff00) | local_c9;
    }
    v11 = ((struct s_14019ab30_0 *)(*(ptr_u *)(v8 + ((uint64_t)v9 << 3) + 16)));
    if (v11 == NULL) {
        ((void (*)(FD_ANYARGS))sub_14524d420)(this,   &v10);
        return (v10 & 0xffffffffffffff00) | local_c9;
    }
    v12 = (struct s_143989020_32 *)sub_144edeed0();
    v13 = v12->f0x68_32;
    if (v13 == 0) {
        ((void (*)(FD_ANYARGS))sub_14524d420)(this,   &v10);
        return (v10 & 0xffffffffffffff00) | local_c9;
    }
    v14 = (void *)v12->f0x70_64;
    v15 = v13 - 1;
    v16 = v15 & 0x34d90761;
    for (;;) {
        v17 = v16 * 24;
        v18 = ((char *)(v14)) + v17;
        v19 = *(uint32_u *)v18;
        if (v19 == 0) break;
        if (v19 != 0x34d90761) goto continue_143989131;
        v20 = ((char *)(v18)) + 12;
        v21 = *(uint32_u *)v20;
        if (v21 == 0) break;
        v22 = 0;
        v23 = v21;
        do {
            v24 = (struct s_1404e2cb0_1 *)sub_1404e2cf0(*(uint32_u *)(*(uint64_u *)(((char *)(v18)) + 16) + (v22 << 2)));
            if (v24 == NULL) goto continue_b22;
            v25 = this->f0x80c_32;
            if (v25 == this->f0x808_32) {
                local_b0 = (uint64_t)v24;
                v26 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                local_bc = v26;
                if (v26 < 6) {
                    v27 = v25;
                    v28 = v6;
                } else {
                    v28 = (struct s_145054ec0_0 *)sub_144d9c140(8, (uint64_t)local_bc << 4);
                    v27 = this->f0x80c_32;
                }
                local_c8 = this->f0x810_64;
                if (v27 != 0) {
                    v29 = local_c8;
                    v30 = (uint64_t)v27 << 4;
                    local_a0 = v30;
                    local_a8 = v30;
                    local_b8 = v29;
                    v31 = v28;
                    do {
                        if (v31 != NULL) {
                            sub_144f18a20(v31, ((struct s_14019ab30_1 *)(local_b8)));
                        }
                        local_b8 = local_b8 + 16;
                        v32 = local_a8;
                        local_a8 = v32 - 16;
                        v31 = ((struct s_14019ab30_1 *)(((char *)((void *)v31)) + 16));
                    } while (v32 != 16);
                    do {
                        v33 = (struct s_145054ec0_0 *)local_c8;
                        sub_145054ec0(v33);
                        v34 = local_a0;
                        local_a0 = v34 - 16;
                        local_c8 = (uint64_t)v33 + 16;
                    } while (v34 != 16);
                    local_c8 = this->f0x810_64;
                }
                v35 = (void *)local_c8;
                if (((v35 == NULL) | (v6 == v35)) == 0) {
                    sub_144d9c130(local_c8);
                }
                v36 = local_bc;
                this->f0x810_64 = (uint64_t)v28;
                this->f0x808_32 = v36;
                v37 = this->f0x80c_32;
                v24 = (struct s_1404e2cb0_1 *)local_b0;
            } else {
                v37 = v25;
                v28 = (struct s_145054ec0_0 *)this->f0x810_64;
            }
            this->f0x80c_32 = v37 + 1;
            v38 = ((char *)((void *)v28)) + ((uint64_t)(uint32_t)v37 << 4);
            if (v28 != NULL) {
                *(uint128_u *)v38 = 0;
            }
            ((struct class_146727740 *)((struct class_146727740 *)local_98))->ctor(v24);
            sub_14025ef10(v11, ((struct class_14667a880 *)(local_98)), ((struct s_14019ab30_1 *)(v38)), 1);
            v23 = *(uint32_u *)v20;
        continue_b22:
            v22 = v22 + 1;
        } while (v22 < v23);
        break;
    continue_143989131:
        v16 = ((uint32_t)((v17 + 24) >> 3) * 0xaaaaaaab) & v15;
    }
    ((void (*)(FD_ANYARGS))sub_14524d420)(this,   &v10);
    return (v10 & 0xffffffffffffff00) | local_c9;
}
