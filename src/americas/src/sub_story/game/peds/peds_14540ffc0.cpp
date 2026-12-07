#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540ffc0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/camera/camera_1408cecd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426ae6f0.h"
#include "americas/src/sub_story/game/stats/stats_145eb9250.h"

void *class_1462b0430::vf1(struct s_1401b3190_35 *a2, uint8_t a3)
{
    int32_t v1, v4, v7, v11, v16, v19, v24, v25;
    void *v2, *v9, *v13;
    int64_t v3, v17;
    struct s_14540ffc0_32 *v5;
    uint64_t v6, v21;
    uint32_t v8, v10, v14, v18;
    struct s_14540ffc0_35 *v12;
    struct s_14540ffc0_33 *v15;
    struct s_14540ffc0_34 *v20;
    bool v22;
    uint16_t v23;
    uint32_t local_44;

    if ((a2->f0x20_8 & 8) == 0) {
        v1 = this->f0xa0c_32;
        if (v1 >= 1) {
            v2 = ((char *)((void *)this)) + 8;
            v3 = 0;
            v4 = v1;
            do {
                v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 2316) << 4) + 8)));
                if (v5 == NULL) goto continue_b7;
                v6 = *(uint64_u *)(v5->f0x0_64 + 16);
                if (v6 == (uint64_t)class_1462baca0__vf2) {
                    if (a2->f0x10_32 != v5->f0x10_32) goto continue_b7;
                    if (*(uint128_u *)(((char *)((void *)a2)) + 160) == *(uint128_u *)(((char *)((void *)v5)) + 160)) {
                        return (void *)v5;
                    }
                } else {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(v5, a2)   != 0) {
                        return (void *)v5;
                    }
                    v4 = this->f0xa0c_32;
                }
            continue_b7:
                v3 = v3 + 1;
            } while (v3 < v4);
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2)   != 0) {
        v7 = this->f0xa0c_32;
        if (v7 >= 1) {
            v8 = a2->f0x10_32;
            v9 = ((char *)((void *)this)) + 8;
            v10 = 0;
            v11 = v7;
            do {
                v12 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v9)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v10 << 1) + 2316) << 4) + 8)));
                if (v12 == NULL || v12->f0x10_32 != v8) {
                    v10 = v10 + 1;
                } else {
                    this->sub_1426aecd0(v10);
                    v11 = this->f0xa0c_32;
                }
            } while ((int32_t)v10 < v11);
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2)   != 0) {
        this->sub_1426aed60(a2);
    }
    if (this->f0xa0c_32 == 128) {
        v13 = ((char *)((void *)this)) + 8;
        v14 = 0;
        do {
            v15 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v13)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v14 << 1) + 2316) << 4) + 8)));
            if (v15 != NULL && (v15->f0x20_8 & 2) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 8))(v15)   != 0) {
                    this->sub_1426aecd0(v14);
                    goto continue_b27;
                }
            }
            v14 = v14 + 1;
        continue_b27:
            v16 = this->f0xa0c_32;
        } while ((int32_t)v14 < v16);
        if (v16 == 128) {
            local_44 = 0xffffffff;
            v17 = 0;
            v18 = 0xffffffff;
            v19 = 0xffffffff;
            do {
                v20 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v13)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v17 << 1) + 2316) << 4) + 8)));
                if (v20 == NULL) goto continue_b35;
                v21 = VCALL(v20, 3)(v20);
                if ((v18 == -1 || (int32_t)v21 <= v19) && (v20->f0x20_8 & 2) == 0) {
                    v22 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this)   != 0;
                    v19 = v22 ? (uint32_t)v21 : (uint32_t)v19;
                    local_44 = v19;
                    v18 = v22 ? (uint32_t)v17 : v18;
                }
            continue_b35:
                v17 = v17 + 1;
            } while (v17 < (int32_t)this->f0xa0c_32);
            if (v18 == -1) {
                this->vt->vf4(this, a2);
            } else if (v19 < ((int32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)) {
                this->sub_1426aecd0(v18);
            } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this, a2)   != 0) {
                this->sub_1426aecd0(v18);
            }
            if (this->f0xa0c_32 == 128) {
                return NULL;
            }
        }
    }
    if (a3 == 0) {
        a2 = (struct s_14540ffc0_1 *)VCALL(a2, 1)(a2);
        if (a2 == NULL) {
            return NULL;
        }
    }
    v23 = this->f0x808_16;
    if (v23 == 128) {
        v24 = 0xffffffff;
    } else {
        this->f0x808_16 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v23 << 1) + 2058);
        v24 = v23;
    }
    sub_1408cecd0(((struct s_1408cecd0_0 *)(((char *)((void *)this)) + ((int64_t)v24 << 4) + 8)), ((struct s_140032130_34 *)(a2)));
    v25 = this->f0xa0c_32;
    this->f0xa0c_32 = v25 + 1;
    *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v25 << 1) + 2316) = v24;
    return (void *)a2;
}
