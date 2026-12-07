#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe2110.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_14079ddc0.h"
#include "americas/src/sub_story/game/scene/scene_141fe20c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

int8_t class_146387200::vf4()
{
    struct s_141fe2110_32 *v1;
    uint16_t v2, v6;
    void *v3, *v7, *v8, *v12, *v13, *v19, *v20, *v28;
    uint32_t v4, v9, v11, v16, v23, v24, v25, v26, v29;
    uint64_t v5, v14, v15, v21, v22, v27, v30, v31;
    struct s_141fe2110_33 *v10;
    struct s_141fe2110_34 *v17;
    int32_t v18;
    uint8_t local_40[16];

    v1 = (struct s_141fe2110_32 *)this->f0x10_64;
    v2 = v1->f0xc8_16;
    if (this->f0x28_32 < v2) {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = this->f0x2c_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(this->f0x30_64)), (uint64_t)v4 << 3);
        }
        v5 = this->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        this->f0x30_64 = (uint64_t)v3;
        this->f0x28_32 = v2;
        v1 = (struct s_141fe2110_32 *)this->f0x10_64;
        v6 = v1->f0xc8_16;
    } else {
        v6 = v2;
    }
    if (v6 != 0) {
        v7 = (void *)v1->f0xc0_64;
        v8 = ((char *)(v7)) + ((uint64_t)v6 << 2);
        for (;;) {
            v9 = *(uint32_u *)v7;
            if (v9 != 0) {
                v10 = ((struct s_140049890_33 *)(*(ptr_u *)&g_147c82050));
                if (v10 != NULL) {
                    if (v10->f0x20_8 != 1 || v10->f0x21_8 == 1) {
                        v11 = v10->f0x14_32;
                        if (v11 == 0) goto L_b25;
                        v12 = (void *)v10->f0x18_64;
                        v13 = *(ptr_u *)&g_14ab83ec0;
                        v14 = (uint64_t)v11 << 2;
                        v15 = 0;
                        for (;;) {
                            v16 = *(uint32_u *)(((char *)(v12)) + v15);
                            v17 = ((struct s_140049890_34 *)(((char *)(v13)) + v16));
                            if (*(uint32_u *)((v16 != 0 ? (uint64_t)v17 : (uint64_t)v16) + 32) == v9) break;
                            v15 = v15 + 4;
                            if (v14 == v15) goto L_b25;
                        }
                    } else {
                        v18 = v10->f0x14_32 - 1;
                        if (v18 < 0) goto L_b25;
                        v19 = (void *)v10->f0x18_64;
                        v20 = *(ptr_u *)&g_14ab83ec0;
                        v21 = 0;
                        v22 = (uint32_t)v18;
                        for (;;) {
                            v23 = (uint32_t)(v21 + v22) >> 1;
                            v24 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 2));
                            v17 = ((struct s_140049890_34 *)(((char *)(v20)) + v24));
                            v25 = *(uint32_u *)((v24 != 0 ? (uint64_t)v17 : (uint64_t)v24) + 32);
                            if (v25 == v9) break;
                            if (v25 > v9) {
                                v22 = v23 - 1;
                            } else {
                                v21 = v23 + 1;
                            }
                            if ((int32_t)v21 > (int32_t)v22) goto L_b25;
                        }
                    }
                    if (v17 != NULL && v17->f0x19_8 == 1) {
                        v26 = this->f0x2c_32;
                        if (v26 == this->f0x28_32) {
                            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 40)), (v26 < 2 ? 1 : v26 >> 1) + v26);
                            v27 = this->f0x2c_32;
                        } else {
                            v27 = v26;
                        }
                        v28 = (void *)this->f0x30_64;
                        this->f0x2c_32 = v27 + 1;
                        *(ptr_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 3)) = v17;
                    }
                }
            }
        L_b25:
            v7 = ((char *)(v7)) + 4;
            if (v7 == v8) break;
        }
        v1 = (struct s_141fe2110_32 *)this->f0x10_64;
    }
    this->f0x38_32 = 0;
    v29 = v1->f0x18_32;
    if (v29 != 0) {
        sub_1453c8340(((struct s_140008d40_0 *)(local_40)), ((void *)("Slider_%s")), sub_144da8040(1, v29));
        v30 = *(uint64_u *)local_40;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, *(int8_t *)&local_40[15] < 0 ? (uint64_t)local_40 : (v30 != 0 ? v30 : (uint64_t)&g_14678d1bb),   &v31);
        this->f0x38_32 = v31;
        sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
    }
    return 1;
}
