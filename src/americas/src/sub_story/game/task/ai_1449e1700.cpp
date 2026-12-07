#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e1700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/control/control_141393340.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/text/text_1413dfb10.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f100.h"
#include "americas/src/sub_story/game/peds/peds_1424db240.h"
#include "americas/src/sub_story/game/task/ai_144995ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/network/network_145a529a0.h"

void class_1466a9750::vf95()
{
    uint32_t v1, v2, v4, v5, v11, v12, v14, v15, v16, v18, v19, v22, v24, v25, v26, v27, v30, v32, v33,
        v35, v36;
    struct s_1449e1700_37 *v3;
    struct s_1450caf90_0 *v6;
    struct s_1450caf90_0 *v7;
    struct s_1413b00a0_0 *v8;
    struct s_1424db240_0 *v9;
    struct s_1449e1700_34 *v10;
    struct s_1449e1700_35 *v13;
    struct s_1449e1700_36 *v17;
    uint64_t v20, v23, v29;
    struct s_1449e1700_32 *v21;
    void *v28;
    struct s_1449e1700_33 *v31;
    struct s_1449e1700_38 *v34;
    uint64_t local_70;
    uint16_t local_68;
    uint8_t local_60[18];
    uint8_t local_48[24];
    uint8_t local_30[16];

    v1 = this->f0x2b8_32;
    if (v1 == 0) {
        if (this->f0x2d0_32 != 0) {
            v2 = this->f0x268_32;
            if (v2 != 0x1ffff) {
                v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a02ceb0));
                v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
                if ((v2 ^ v4) <= 0x1ffff && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                    if (v3->f0x0_64 != 0) goto L_b34;
                }
            }
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
            *(ptr_u *)local_60 = v6;
            if (v6 != NULL) {
                local_68 = (uint16_t)sub_1450caf90(v6, local_60);
            }
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
            *(uint64_u *)&local_60[8] = *(uint64_u *)&g_14a0206e8;
            *(ptr_u *)local_48 = v7;
            if (v7 != NULL) {
                *(uint16_u *)&local_60[16] = (uint16_t)sub_1450caf90(v7, local_48);
            }
            *(uint128_u *)&local_48[8] = *(uint128_u *)&g_14a020700;
            sub_141f7f100(((struct s_14012fcd0_2 *)(local_30)), ((struct s_1400016d0_33 *)(this->f0x10_64)));
            sub_14012f050(((struct s_1400554e0_0 *)(&local_70)), this->f0x2d0_32);
            v8 = (struct s_1413b00a0_0 *)sub_141393340(local_70, ((struct s_14012fcd0_2 *)(local_30)), ((struct s_141393340_2 *)(&local_68)));
            if (v8 == NULL) {
                this->f0x268_32 = 0x1ffff;
                v9 = ((struct s_140dff7a0_0 *)(((char *)((void *)this)) + 624));
                v8 = NULL;
            } else {
                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb0));
                v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                this->f0x268_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                v9 = ((struct s_140dff7a0_0 *)(((char *)((void *)this)) + 624));
            }
            sub_1424db240(v9, v8);
            this->f0x26c_32 = 0x1ffff;
        }
    } else {
        v12 = this->f0x26c_32;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9ec8f0));
            v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
            if ((v12 ^ v14) <= 0x1ffff) {
                v15 = v13->f0x30_32;
                if ((v14 & v15) == v15) {
                    if (v13->f0x0_64 != 0) {
                        v16 = this->f0x268_32;
                        if (v16 != 0x1ffff) {
                            v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a02ceb0));
                            v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2));
                            if ((v16 ^ v18) <= 0x1ffff) {
                                v19 = v17->f0x30_32;
                                if ((v18 & v19) == v19) {
                                    if (v17->f0x0_64 != 0) goto L_b34;
                                }
                            }
                        }
                    }
                }
            }
        }
        v20 = sub_141110fb0(v1);
        if (v20 == 0) {
            this->f0x26c_32 = 0x1ffff;
        } else {
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
            v22 = (uint32_t)((v20 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
            v23 = (uint64_t)v22 << 2;
            v24 = *(uint32_u *)(v21->f0x28_64 + v23);
            v25 = (v24 & 0xfffe0000) | v22;
            this->f0x26c_32 = v25;
            if (v25 != 0x1ffff) {
                v26 = *(uint32_u *)(v21->f0x28_64 + v23);
                if ((v24 ^ v26) <= 0x1ffff) {
                    v27 = v21->f0x30_32;
                    if ((v26 & v27) == v27) {
                        v28 = (void *)v21->f0x0_64;
                        if (v28 != NULL) {
                            v29 = *(uint64_u *)(((char *)(v28)) + v22 * v21->f0x8_32 + 40);
                            if (v29 == 0) {
                                v30 = 0x1ffff;
                            } else {
                                v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb0));
                                v32 = (uint32_t)((v29 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                                v30 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
                            }
                            this->f0x268_32 = v30;
                            sub_1424db240(((struct s_140dff7a0_0 *)(((char *)((void *)this)) + 624)), ((void *)(v29)));
                        }
                    }
                }
            }
        }
    }
L_b34:
    v33 = this->f0x268_32;
    if (v33 == 0x1ffff) {
        return;
    }
    v34 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a02ceb0));
    v35 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)(v33 & 0x1ffff) << 2));
    if ((v35 ^ v33) <= 0x1ffff) {
        v36 = v34->f0x30_32;
        if ((v35 & v36) == v36 && v34->f0x0_64 != 0) {
            sub_1449e1b10(v33, this->f0x2e8_32);
            sub_1449e1b30(this->f0x268_32, this->f0x300_32);
        }
    }
    return;
}

uint64_t class_1466a9750::vf126()
{
    uint64_t rdx;
    uint32_t v1, v3, v5;
    struct s_1449e1a80_34 *v2;
    uint64_t v4;
    struct s_1449e1a80_32 *v6;

    sub_144995ef0(((struct class_1466c1a00 *)(this)), rdx);
    v1 = this->f0x268_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a02ceb0));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v3 ^ v1) > 0x1ffff) {
            this->vf95();
            v4 = this->f0x268_32;
        } else {
            v5 = v2->f0x30_32;
            if ((v3 & v5) != v5) {
                this->vf95();
                v4 = this->f0x268_32;
            } else if (v2->f0x0_64 != 0) {
                v4 = v1;
            } else {
                this->vf95();
                v4 = this->f0x268_32;
            }
        }
    } else {
        this->vf95();
        v4 = this->f0x268_32;
    }
    v6 = (struct s_1449e1a80_32 *)sub_140dffb70(v4);
    if (v6 != NULL) {
        v6 = (struct s_1449e1a80_32 *)v6->f0x48_64;
        if (v6 == NULL || *(uint64_u *)(((char *)((void *)v6)) + 24) == 0) {
            this->f0x2a0_32 = 0;
        }
    }
    return (uint64_t)v6;
}

void sub_1449e1b10(uint32_t a1, uint32_t a2)
{
    sub_14012e7f0(((struct class_1461f6560 *)(sub_145a529a0(a1))), a2); return;
}

void sub_1449e1b30(uint32_t a1, uint32_t a2)
{
    struct s_1449e1b30_32 *v1;

    v1 = (struct s_1449e1b30_32 *)sub_145a529a0(a1);
    if (v1->f0x14_32 != a2) {
        sub_1413dfb10(v1, a2); return;
    }
    return;
}
