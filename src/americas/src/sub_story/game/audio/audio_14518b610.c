#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14518b610.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14005aef0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0ba0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/physics/physics_14518b7e0.h"

void sub_14518b610(struct s_14518b610_0 *a1)
{
    void *v1, *v3, *v7, *v17;
    uint64_t v2, v20;
    uint8_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18;
    uint32_t v19, v21, v22;
    uint8_t local_138[39];
    uint8_t local_111;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[48];
    uint8_t local_98[128];

    a1->f0xc4_32 = 0;
    v1 = (void *)a1->f0x8_64;
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = v1 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
            v7 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
        } else {
            v8 = *(uint8_t *)(v3 + 26);
            if (v8 != 30) {
                v9 = v8;
                v7 = *(ptr_u *)(v1 + ((uint64_t)v9 << 3) + 160);
            } else {
                v10 = *(uint8_t *)(v3 + 27);
                if (v10 != 30) {
                    v11 = v10;
                    v7 = *(ptr_u *)(v1 + ((uint64_t)v11 << 3) + 160);
                } else {
                    v12 = *(uint8_t *)(v3 + 28);
                    if (v12 != 30) {
                        v13 = v12;
                        v7 = *(ptr_u *)(v1 + ((uint64_t)v13 << 3) + 160);
                    } else {
                        v14 = *(uint8_t *)(v3 + 29);
                        if (v14 != 30) {
                            v15 = v14;
                            v7 = *(ptr_u *)(v1 + ((uint64_t)v15 << 3) + 160);
                        } else {
                            v7 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v16 = v4;
        v7 = *(ptr_u *)(v1 + ((uint64_t)v16 << 3) + 160);
    }
    if ((*(uint8_t *)(v7 + 232) & 0xf) == 0) {
        return;
    }
    sub_1402c0ba0(a1, *(uint8_t *)(v7 + 152));
    *(uint64_u *)((void *)a1 + 400) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 408) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 416) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 424) = 0xff7fffffff7fffff;
    a1->f0x1c7_8 = 0;
    a1->f0x1f0_8 = a1->f0x1f0_8 & 0xfe;
    local_10c = 0;
    v17 = (void *)a1->f0x8_64;
    v18 = *(uint8_t *)(*(uint64_u *)v17 + 48);
    local_110 = 0;
    *(ptr_u *)local_c8 = a1;
    *(ptr_u *)&local_c8[8] = &local_111;
    *(ptr_u *)&local_c8[16] = &local_10c;
    *(ptr_u *)&local_c8[24] = &local_110;
    *(v256_u *)&local_98[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_c8[32] = local_98;
    *(ptr_u *)&local_c8[40] = local_108;
    local_111 = v18 != 4;
    *(ptr_u *)local_e8 = local_c8;
    *(ptr_u *)&local_e8[8] = (void *)sub_142b9c1c0;
    *(ptr_u *)&local_e8[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    sub_14005aef0(v17, 255, local_e8);
    v19 = local_110;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            if (*(uint8_t *)(local_138 + v20 + 48) == 0) {
                sub_14518b7e0(*(uint32_u *)(local_138 + (v20 << 2) + 160), 0);
                v21 = local_110;
            }
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v22 = local_10c;
    a1->f0x1c7_8 = v22 < 255 ? v22 : 255;
    a1->f0x1f0_8 = a1->f0x1f0_8 | 1;
    a1->f0x1f3_8 = a1->f0x1f3_8 & 0xfe;
    return;
}
