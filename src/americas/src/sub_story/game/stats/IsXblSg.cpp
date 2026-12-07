#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/IsXblSg.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_141a4f610.h"
#include "americas/src/sub_story/game/network/network_141d275c0.h"
#include "americas/src/sub_story/game/stats/stats_14405d320.h"
#include "americas/src/sub_story/game/network/network_14405d370.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/stats/stats_145db21f0.h"

int8_t class_14654bc50::vf27(uint64_t a2, void *a3)
{
    struct s_143dc3e70_32 *v1, *v37;
    struct s_143dc3e70_33 *v2;
    struct s_14405d370_0 *v3;
    uint32_t v4, v8, v10, v11, v13, v14, v16, v21, v25, v35, v38;
    uint64_t v5, v6, v9, v17, v18, v19, v22, v23, v24, v26, v27, v28, v29, v31, v32, v34, v36, v39;
    struct s_14405d320_0 *v7;
    struct s_143dc3e70_34 *v12;
    struct s_141d275c0_0 *v15;
    void *v20;
    uint16_t v30;
    struct s_14405d320_0 *v33;
    uint8_t local_11f8[60];
    uint8_t local_11b0[8];
    uint8_t local_11a8[160];
    uint8_t local_1108[128];
    uint8_t local_1088[4168];

    __chkstk();
    v1 = (struct s_143dc3e70_32 *)this->f0x2778_64;
    v1->f0x0_8 = 0;
    memset(((char *)((void *)v1)) + 4, 0, 4164);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31c80)), 1, 75, 0x20574c26);
    } else {
        v2 = (struct s_143dc3e70_33 *)sub_14044fe00(a3, ((void *)("Result")), 0);
        if (v2 != NULL) {
            v3 = (struct s_14405d370_0 *)sub_14044fdf0(v2, ((void *)("Count")));
            if (v3 == NULL) {
                v4 = this->f0x110_32;
                v5 = this->vt->vf7(this);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 93, 0x80a9c95a, 51, (uint32_t)v5, v4);
                v6 = 0;
            } else {
                v6 = sub_14405d370(v3);
            }
            v7 = (struct s_14405d320_0 *)sub_14044fdf0(v2, ((void *)("IsSecure")));
            if (v7 == NULL) {
                v8 = this->f0x110_32;
                v9 = this->vt->vf7(this);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 102, 0xa4265b2d, 51, (uint32_t)v9, v8);
                v10 = 0;
            } else {
                v10 = (uint32_t)sub_14405d320(v7);
            }
            v11 = (uint32_t)v6 < 32 ? (uint32_t)v6 : 32;
            if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
                v12 = (struct s_143dc3e70_34 *)v2->f0x48_64;
                memset(local_1088, 0, 4160);
                if (v12 != NULL) {
                    *(uint32_u *)&local_11b0[4] = v10;
                    v13 = 0;
                    v14 = 1;
                    do {
                        v15 = (struct s_141d275c0_0 *)sub_14044fdf0(v12, ((void *)("Host")));
                        if (v15 == NULL) {
                            v16 = this->f0x110_32;
                            v17 = this->vt->vf7(this);
                            this->vt->vf8(this,   &v18);
                            *(uint32_u *)&local_11f8[56] = v16;
                            *(uint32_u *)&local_11f8[48] = v17;
                            *(uint32_u *)&local_11f8[40] = 51;
                            *(uint32_u *)&local_11f8[32] = 0xb5aee417;
                            v19 = 130;
                            sub_1402675a0(v18, 4, __noarg, v19, *(uint32_u *)&local_11f8[32], *(uint32_u *)&local_11f8[40]);
                        } else {
                            *(v256_u *)&local_11a8[128] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_11a8[96] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_11a8[64] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_11a8[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_11a8 = v256(0, 0, 0, 0);
                            sub_141d275c0(v15, local_11a8, 160, 1, 0);
                            v20 = (void *)strrchr(local_11a8, 58);
                            if (v20 == NULL) {
                                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31c80)), 1, 139, 0xf68b9798);
                                v21 = this->f0x110_32;
                                v22 = this->vt->vf7(this);
                                this->vt->vf8(this,   &v23);
                                *(uint32_u *)&local_11f8[56] = v21;
                                *(uint32_u *)&local_11f8[48] = v22;
                                *(uint32_u *)&local_11f8[40] = 51;
                                *(uint32_u *)&local_11f8[32] = 0xc0aaa989;
                                v24 = 141;
                                sub_1402675a0(v23, 4, __noarg, v24, *(uint32_u *)&local_11f8[32], *(uint32_u *)&local_11f8[40]);
                            } else {
                                *(uint32_u *)local_11b0 = 0;
                                if (__builtin_expect(!!((uint32_t)sub_1412da520(v20, ((void *)(":%u")), local_11b0)   != 1 || *(uint32_u *)local_11b0 > 0xffff), 0)) {
                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31c80)), 1, 146, 0x48f1f837);
                                    v25 = this->f0x110_32;
                                    v26 = this->vt->vf7(this);
                                    this->vt->vf8(this,   &v27);
                                    *(uint32_u *)&local_11f8[56] = v25;
                                    *(uint32_u *)&local_11f8[48] = v26;
                                    *(uint32_u *)&local_11f8[40] = 51;
                                    *(uint32_u *)&local_11f8[32] = 0xca5e75b;
                                    v28 = 148;
                                    sub_1402675a0(v27, 4, __noarg, v28, *(uint32_u *)&local_11f8[32], *(uint32_u *)&local_11f8[40]);
                                } else {
                                    *(uint8_t *)v20 = 0;
                                    *(v256_u *)&local_1108[96] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_1108[64] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_1108[32] = v256(0, 0, 0, 0);
                                    *(v256_u *)local_1108 = v256(0, 0, 0, 0);
                                    sub_143dc43a0(local_1108, local_11a8);
                                    v29 = v13;
                                    v30 = *(uint16_u *)local_11b0;
                                    v31 = (uint64_t)local_11f8 + ((v29 << 7) + (v29 << 1));
                                    v32 = v31 + 368;
                                    *(v256_u *)v32 = v256(0, 0, 0, 0);
                                    *(v256_u *)(v31 + 400) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v31 + 432) = v256(0, 0, 0, 0);
                                    *(v256_u *)(v31 + 464) = v256(0, 0, 0, 0);
                                    sub_141a4f610(((void *)(v32)), local_1108, 128);
                                    *(uint16_u *)(v31 + 496) = v30;
                                    v33 = (struct s_14405d320_0 *)sub_14044fdf0(v12, ((void *)("IsXblSg")));
                                    if (v33 == NULL) {
                                        v34 = 0;
                                    } else {
                                        v34 = sub_14405d320(v33);
                                    }
                                    v13 = v13 + ((uint8_t)v34 ^ 1);
                                }
                            }
                        }
                        if (v14 >= v11) break;
                        v12 = (struct s_143dc3e70_34 *)v12->f0x30_64;
                        v14 = v14 + 1;
                    } while (v12 != NULL);
                    v10 = *(uint32_u *)&local_11b0[4];
                    if (v13 != 0) {
                        sub_145db21f0(((struct s_1400feec0_32 *)(this->f0x2778_64)), (uint8_t)v10, local_1088, v13);
                        return 1;
                    }
                }
                v35 = this->f0x110_32;
                v36 = this->vt->vf7(this);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 174, 0x11abac5b, 51, (uint32_t)v36, v35);
                v13 = 0;
                sub_145db21f0(((struct s_1400feec0_32 *)(this->f0x2778_64)), (uint8_t)v10, local_1088, v13);
                return 1;
            }
            v37 = (struct s_143dc3e70_32 *)this->f0x2778_64;
            v37->f0x0_8 = 0;
            memset(((char *)((void *)v37)) + 4, 0, 4164);
            return 1;
        }
        v38 = this->f0x110_32;
        v39 = this->vt->vf7(this);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 79, 0x56d6c332, 51, (uint32_t)v39, v38);
    }
    return 0;
}

void *sub_143dc43a0(void *a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = 0;
    for (;;) {
        v2 = *(uint8_t *)(((char *)(a2)) + v1);
        if (v2 == 0) break;
        *(uint8_t *)(((char *)(a1)) + v1) = v2;
        v3 = v1 + 1;
        if (v1 == 126) {
            v1 = v3;
            break;
        }
        v1 = v3;
    }
    *(uint8_t *)(((char *)(a1)) + v1) = 0;
    return a1;
}
