#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdab70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/renderer/renderer_140676c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdacf0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t class_1462f8ca0::vf71()
{
    uint64_t rdi;
    struct s_140cdab70_32 *v1, *v14, *v15;
    void *v2, *v4, *v6;
    struct s_140cdab70_33 *v3;
    uint32_t v5, v7, v10, v11, v12, v16;
    uint64_t v8, v9, v13;
    struct s_140cdab70_34 *v17;
    struct s_140cdab70_35 *v18;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (struct s_140cdab70_32 *)this->f0x108_64;
    if (v1 != NULL) {
        v2 = (void *)sub_144f3a1d0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_140cdab70_33 *)sub_144f3a100(v2, 0, 0);
            if (v3 != NULL) {
                v4 = (void *)v3->f0x28_64;
                if (v4 != NULL) {
                    v5 = *(uint32_u *)&g_149fefaf8;
                    local_34 = 0xd809f78b;
                    if (v5 != 0) {
                        v6 = *(ptr_u *)&g_149fefb00;
                        v7 = v5 - 1;
                        v8 = v7 & 0xd809f78b;
                        for (;;) {
                            v9 = v8 << 3;
                            v10 = *(uint32_u *)(((char *)(v6)) + v9);
                            if (v10 == 0xd809f78b) {
                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
                                v11 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
                                if ((int32_t)v11 < 0) {
                                    rdi = (uint64_t)local_30;
                                    break;
                                }
                                if (!((*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v11 >> 5) << 2) + 24) >> (v11 & 0x1f)) & 1)) {
                                    rdi = (uint64_t)local_30;
                                    break;
                                }
                                v12 = *(uint32_u *)(((char *)(v4)) + 4);
                                if (v12 > 9) {
                                    rdi = (uint64_t)local_30;
                                    break;
                                }
                                rdi = ((uint64_t)local_30 & 0xffffffffffffff00) | 1;
                                if (((uint32_t)800 >> (v12 & 0x1f)) & 1) {
                                    return rdi;
                                }
                                break;
                            }
                            if (v10 == 0) break;
                            v8 = (uint32_t)((v9 + 8) >> 3) & v7;
                        }
                    }
                }
            }
        }
    }
    v13 = sub_1404eccb0(((struct s_1400016d0_33 *)(this->f0x108_64)), 0);
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v13 != 0 || (this->f0x5d9_8 & 0x10) != 0) {
        return rdi;
    }
    v14 = (struct s_140cdab70_32 *)this->f0x108_64;
    if (v14 == NULL) {
        rdi = 0;
        return rdi;
    }
    if ((uint8_t)sub_140cdacf0(v14) != 0) {
        return rdi;
    }
    v15 = (struct s_140cdab70_32 *)this->f0x108_64;
    if (v15 == NULL) {
        rdi = 0;
        return rdi;
    }
    v16 = v15->f0x9c_32;
    v17 = (struct s_140cdab70_34 *)sub_144da6540(v16);
    if (v17 == NULL) {
        rdi = 0;
        return rdi;
    }
    v18 = (struct s_140cdab70_35 *)v17->f0x10a8_64;
    if (v18 != NULL && (int8_t)v18->f0xcb2_8 < 0) {
        if ((uint8_t)sub_140676c50(v16, 0) != 0) {
            return rdi;
        }
    }
    rdi = 0;
    return rdi;
}
