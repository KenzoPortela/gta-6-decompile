#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a41a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_142bdbc50.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"

int32_t sub_1402a41a0(struct s_1402a41a0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_1402a41a0_32 *v1;
    uint32_t v2, v15;
    uint64_t v3, v4, v5;
    void *v6;
    uint8_t v7, v8, v9, v10, v11, v12, v13, v16;
    struct s_1402a41a0_33 *v14;

    v1 = (struct s_1402a41a0_32 *)sub_14504c1b0();
    if (v1->f0x298_32 == 0) {
        *(uint8_t *)a2 = 1;
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        *(uint8_t *)a3 = 1;
        v3 = sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        v4 = (v3 & 0xffffffffffffff00) | 1;
        if (v3 != 0) {
            v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
            v6 = (void *)(v3 + v5);
            v7 = *(uint8_t *)(v6 + 24);
            if (v7 != 30) {
                v8 = v7;
            } else {
                v9 = *(uint8_t *)(v6 + 25);
                if (v9 != 30) {
                    v8 = v9;
                } else {
                    v10 = *(uint8_t *)(v6 + 26);
                    if (v10 != 30) {
                        v8 = v10;
                    } else {
                        v11 = *(uint8_t *)(v6 + 27);
                        if (v11 != 30) {
                            v8 = v11;
                        } else {
                            v12 = *(uint8_t *)(v6 + 28);
                            if (v12 != 30) {
                                v8 = v12;
                            } else {
                                v13 = *(uint8_t *)(v6 + 29);
                                if (v13 == 30) goto L_b10;
                                v8 = v13;
                            }
                        }
                    }
                }
            }
            v14 = *(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160);
            if (v14 != NULL) {
                v4 = sub_142bdbc50(v14->f0x8_64, a4);
                *(uint8_t *)a3 = v4;
            }
        }
    L_b10:
        v15 = (a1->f0x14_32 >> 24) & 1 ? 1 : (uint32_t)(uint8_t)v4;
        *(uint8_t *)a2 = v15;
        v16 = *(uint8_t *)a3;
        v2 = (uint8_t)v15 <= v16 ? (uint32_t)v16 : v15;
    }
    *(uint8_t *)a3 = v2;
    return v2;
}
