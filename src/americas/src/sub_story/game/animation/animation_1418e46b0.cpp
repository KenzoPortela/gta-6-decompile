#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e46b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/scene/scene_1413325a0.h"
#include "americas/src/sub_story/game/peds/peds_141436af0.h"
#include "americas/src/sub_story/game/animation/animation_1426abb30.h"
#include "americas/src/sub_story/game/animation/animation_145eb8f10.h"
#include "americas/src/sub_story/game/animation/animation_145eb8fa0.h"

void *class_1462b04e0::vf1(struct s_1401b3190_35 *a2, uint8_t a3)
{
    int32_t v1, v4, v6, v10, v15, v20, v21;
    void *v2, *v5, *v8, *v12;
    int64_t v3, v13;
    uint32_t v7, v9, v14;
    struct s_1418e46b0_32 *v11;
    struct s_1418e46b0_33 *v16;
    uint64_t v17;
    bool v18;
    uint16_t v19;
    uint64_t local_48;

    if ((a2->f0x20_8 & 8) == 0) {
        v1 = this->f0xa0c_32;
        if (v1 > 0) {
            v2 = ((char *)((void *)this)) + 8;
            v3 = 0;
            v4 = v1;
            for (;;) {
                v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 2316) << 4) + 8);
                if (v5 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5)   != 0) {
                        a2 = (struct s_1418e46b0_1 *)v5;
                        return (void *)a2;
                    }
                    v4 = this->f0xa0c_32;
                }
                v3 = v3 + 1;
                if (v3 >= v4) break;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2)   != 0) {
        v6 = this->f0xa0c_32;
        if (v6 >= 1) {
            v7 = a2->f0x10_32;
            v8 = ((char *)((void *)this)) + 8;
            v9 = 0;
            v10 = v6;
            do {
                v11 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v8)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 2316) << 4) + 8)));
                if (v11 == NULL || v11->f0x10_32 != v7) {
                    v9 = v9 + 1;
                } else {
                    this->sub_145eb8f10(v9);
                    v10 = this->f0xa0c_32;
                }
            } while ((int32_t)v9 < v10);
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2)   != 0) {
        this->sub_1426abec0(a2);
    }
    if (this->f0xa0c_32 == 128) {
        this->sub_145eb8fa0();
        if (this->f0xa0c_32 == 128) {
            v12 = ((char *)((void *)this)) + 8;
            local_48 = (uint64_t)v12;
            v13 = 0;
            v14 = 0xffffffff;
            v15 = 0xffffffff;
            do {
                v16 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v13 << 1) + 2316) << 4) + 8)));
                if (v16 == NULL) goto continue_b34;
                v17 = VCALL(v16, 3)(v16);
                if ((v14 == -1 || (int32_t)v17 <= v15) && (v16->f0x20_8 & 2) == 0) {
                    v18 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this)   != 0;
                    v14 = v18 ? (uint32_t)v13 : v14;
                    v15 = v18 ? (uint32_t)v17 : (uint32_t)v15;
                }
            continue_b34:
                v13 = v13 + 1;
            } while (v13 < (int32_t)this->f0xa0c_32);
            if (v14 == -1) {
                this->vt->vf4(this, a2);
            } else if (v15 < ((int32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)) {
                this->sub_145eb8f10(v14);
            } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this, a2)   != 0) {
                this->sub_145eb8f10(v14);
            }
            if (this->f0xa0c_32 == 128) {
                a2 = NULL;
                return (void *)a2;
            }
        }
    }
    if (a3 == 0) {
        a2 = (struct s_1418e46b0_1 *)VCALL(a2, 1)(a2);
        if (a2 == NULL) {
            return (void *)a2;
        }
    }
    v19 = this->f0x808_16;
    if (v19 == 128) {
        v20 = 0xffffffff;
    } else {
        this->f0x808_16 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v19 << 1) + 2058);
        v20 = v19;
    }
    sub_141436af0(((struct s_141436af0_0 *)(((char *)((void *)this)) + ((int64_t)v20 << 4) + 8)), ((struct s_140032130_34 *)(a2)));
    v21 = this->f0xa0c_32;
    this->f0xa0c_32 = v21 + 1;
    *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v21 << 1) + 2316) = v20;
    return (void *)a2;
}
