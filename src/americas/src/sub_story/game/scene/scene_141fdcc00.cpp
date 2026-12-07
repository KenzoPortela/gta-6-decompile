#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdcc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411198a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14637d720::sub_141fdcc00()
{
    uint32_t v1;
    struct s_141fdcc00_37 *v2;
    struct s_141fdcc00_38 *v3;
    uint16_t v4, v7, v14;
    struct s_141fdcc00_39 *v5;
    uint64_t v6, v9, v10, v16;
    void *v8, *v12;
    struct s_141fdcc00_34 *v11;
    struct s_141fdcc00_35 *v13;
    struct s_141fdcc00_36 *v15;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint8_t local_2a0[20];
    uint128_t local_288;
    uint8_t local_278[104];

    v1 = this->f0x260_32;
    if (v1 != 0) {
        v2 = (struct s_141fdcc00_37 *)sub_144f1f810(v1);
        if (v2 != NULL) {
            v3 = (struct s_141fdcc00_38 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 120);
            if (v3 != NULL) {
                this->f0x468_32 = v3->f0x8_32;
                v4 = this->f0x20c_32;
                if (((uint8_t)v4 & 1) != 0 || (this->f0x210_8 & 1) != 0) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 0, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
                if (((uint8_t)v4 & 2) != 0 || (this->f0x210_8 & 2) != 0) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 1, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
                if (((uint8_t)v4 & 4) != 0 || (this->f0x210_8 & 4) != 0) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 2, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
                if (((uint8_t)v4 & 8) != 0 || (this->f0x210_8 & 8) != 0) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 3, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
                if (((uint8_t)v4 & 0x10) != 0 || (this->f0x210_8 & 0x10) != 0) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 4, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
                if (((uint8_t)v4 & 0x20) != 0 || (this->f0x210_8 & 0x20) != 0) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 5, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
                if (((uint8_t)v4 & 0x40) != 0 || (this->f0x210_8 & 0x40) != 0) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 6, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
                if ((int8_t)v4 < 0 || (int8_t)this->f0x210_8 <= -1) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 7, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
                if ((v4 >> 8) & 1 || (this->f0x211_8 & 1) != 0) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 8, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
                if ((v4 >> 9) & 1 || (this->f0x211_8 & 2) != 0) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 9, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
                if ((v4 >> 10) & 1 || (this->f0x211_8 & 4) != 0) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 10, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
                if ((v4 >> 11) & 1 || (this->f0x211_8 & 8) != 0) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 11, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
                if ((v4 >> 12) & 1 || (this->f0x211_8 & 0x10) != 0) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 12, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
                if ((v4 >> 13) & 1 || (this->f0x211_8 & 0x20) != 0) {
                    sub_140019da0(this->f0x2a4_32, &local_2a4);
                    v5 = (struct s_141fdcc00_39 *)sub_140113f50(((struct s_140113f50_0 *)(v3)), 13, local_2a4);
                    if (v5 != NULL) {
                        this->f0x46c_32 = v5->f0x1c_32;
                        return;
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_2a0[8] = 0;
    *(uint32_u *)&local_2a0[16] = 0;
    *(ptr_u *)local_2a0 = (void *)&g_1466630b0;
    *(uint128_t *)local_278 = *(uint128_t *)(((char *)((void *)this)) + 432);
    *(uint128_t *)&local_278[16] = *(uint128_t *)(((char *)((void *)this)) + 448);
    *(uint64_u *)&local_278[48] = 0x200000000;
    *(uint128_t *)&local_278[32] = 0;
    *(uint8_t *)&local_278[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)&g_14ab772e0;
    *(uint32_u *)&local_278[88] = 109;
    *(uint128_u *)&local_278[72] = 0;
    *(uint128_u *)&local_278[60] = 0;
    *(uint32_u *)&local_278[72] = 0x1000000;
    *(uint32_u *)&local_278[92] = 2;
    *(uint64_u *)&local_278[96] = v6;
    sub_145024b40(((struct s_140004850_16 *)(local_278)), local_2a0);
    v7 = *(uint16_u *)&local_2a0[16];
    if (v7 != 0) {
        v8 = *(ptr_u *)&local_2a0[8];
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        for (;;) {
            v11 = ((struct s_140613f30_0 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            v12 = (void *)v11->f0x18_64;
            if (v12 == NULL) {
                local_288 = 0;
            } else {
                VCALL(v12, 4)(v12, &local_288);
            }
            if ((uint8_t)sub_140fb21f0(((struct s_1401b13b0_0 *)(this)), &local_288) == 0) goto continue_b38;
            v13 = (struct s_141fdcc00_35 *)sub_144f93d60(v11->f0x24_32, ((void *)(v11->f0x28_64)), 120);
            if (v13 == NULL) goto continue_b38;
            if (this->f0x468_32 == 0) {
                this->f0x468_32 = v13->f0x8_32;
            }
            v14 = this->f0x20c_32;
            if (((uint8_t)v14 & 1) != 0 || (this->f0x210_8 & 1) != 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 0, local_2a8);
                if (v15 != NULL) break;
            }
            if (((uint8_t)v14 & 2) != 0 || (this->f0x210_8 & 2) != 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 1, local_2a8);
                if (v15 != NULL) break;
            }
            if (((uint8_t)v14 & 4) != 0 || (this->f0x210_8 & 4) != 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 2, local_2a8);
                if (v15 != NULL) break;
            }
            if (((uint8_t)v14 & 8) != 0 || (this->f0x210_8 & 8) != 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 3, local_2a8);
                if (v15 != NULL) break;
            }
            if (((uint8_t)v14 & 0x10) != 0 || (this->f0x210_8 & 0x10) != 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 4, local_2a8);
                if (v15 != NULL) break;
            }
            if (((uint8_t)v14 & 0x20) != 0 || (this->f0x210_8 & 0x20) != 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 5, local_2a8);
                if (v15 != NULL) break;
            }
            if (((uint8_t)v14 & 0x40) != 0 || (this->f0x210_8 & 0x40) != 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 6, local_2a8);
                if (v15 != NULL) break;
            }
            if ((int8_t)v14 < 0 || (int8_t)this->f0x210_8 < 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 7, local_2a8);
                if (v15 != NULL) break;
            }
            if ((v14 >> 8) & 1 || (this->f0x211_8 & 1) != 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 8, local_2a8);
                if (v15 != NULL) break;
            }
            if ((v14 >> 9) & 1 || (this->f0x211_8 & 2) != 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 9, local_2a8);
                if (v15 != NULL) break;
            }
            if ((v14 >> 10) & 1 || (this->f0x211_8 & 4) != 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 10, local_2a8);
                if (v15 != NULL) break;
            }
            if ((v14 >> 11) & 1 || (this->f0x211_8 & 8) != 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 11, local_2a8);
                if (v15 != NULL) break;
            }
            if ((v14 >> 12) & 1 || (this->f0x211_8 & 0x10) != 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 12, local_2a8);
                if (v15 != NULL) break;
            }
            if ((v14 >> 13) & 1 || (this->f0x211_8 & 0x20) != 0) {
                sub_140019da0(this->f0x2a4_32, &local_2a8);
                v15 = (struct s_141fdcc00_36 *)sub_140113f50(((struct s_140113f50_0 *)(v13)), 13, local_2a8);
                if (v15 != NULL) break;
            }
        continue_b38:
            v10 = v10 + 8;
            if (v9 == v10) goto L_b39;
        }
        this->f0x46c_32 = v15->f0x1c_32;
    }
L_b39:
    if (*(uint16_u *)&local_2a0[18] == 0) {
        return;
    }
    v16 = *(uint64_u *)&local_2a0[8];
    if (v16 == 0) {
        return;
    }
    sub_144d9c130(v16);
    return;
}
