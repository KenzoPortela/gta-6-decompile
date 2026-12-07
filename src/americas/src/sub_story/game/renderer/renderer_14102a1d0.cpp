#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14102a1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/task/ai_140624d20.h"
#include "americas/src/sub_story/game/audio/audio_1406768f0.h"
#include "americas/src/sub_story/game/camera/camera_1408cecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"

void *class_14651fbb0::vf1(struct class_14626b050 *a2, uint8_t a3)
{
    int32_t v1, v4, v6, v17, v31, v33, v39, v40;
    void *v2, *v5, *v8, *v15, *v18, *v24, *v27, *v28;
    int64_t v3, v32;
    uint32_t v7, v9, v19, v29, v34;
    uint64_t v10, v11, v14, v16, v20, v21, v22, v26, v36;
    struct s_14102a1d0_34 *v12;
    uint16_t v13, v23, v25, v38;
    struct s_14102a1d0_32 *v30;
    struct s_14102a1d0_33 *v35;
    bool v37;
    uint32_t local_44;

    if ((a2->f0x20_8 & 8) == 0) {
        v1 = this->f0x14c_32;
        if (v1 >= 1) {
            v2 = ((char *)((void *)this)) + 8;
            v3 = 0;
            v4 = v1;
            do {
                v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 300) << 4) + 8);
                if (v5 == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5)   != 0) {
                    return v5;
                }
                v4 = this->f0x14c_32;
            continue_b6:
                v3 = v3 + 1;
            } while (v3 < v4);
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2)   != 0), 0)) {
        v6 = this->f0x14c_32;
        if (v6 >= 1) {
            v7 = a2->f0x10_32;
            v8 = ((char *)((void *)this)) + 8;
            v9 = 0;
            v10 = (uint32_t)v6;
            for (;;) {
                v11 = (uint64_t)this + ((uint64_t)v9 << 1) + 300;
                v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v8)) + ((uint32_t)*(uint16_u *)v11 << 4) + 8)));
                if (__builtin_expect(!!(v12 == NULL || v12->f0x10_32 != v7), 1)) {
                    v9 = v9 + 1;
                } else {
                    VCALL(v12, 0)(v12, 1);
                    v13 = *(uint16_u *)v11;
                    v10 = (int64_t)(int32_t)this->f0x14c_32 - 1;
                    if ((int32_t)v10 > (int32_t)v9) {
                        v14 = (int32_t)v9;
                        do {
                            v15 = ((char *)((void *)this)) + (v14 << 1);
                            v14 = v14 + 1;
                            *(uint16_u *)(((char *)(v15)) + 300) = *(uint16_u *)(((char *)(v15)) + 302);
                        } while (v10 != v14);
                    }
                    this->f0x14c_32 = v10;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v13 << 1) + 266) = this->f0x108_16;
                    this->f0x108_16 = v13;
                }
                if ((int32_t)v9 >= (int32_t)v10) break;
            }
        }
    }
    v16 = VCALL(a2, 10)(a2);
    v17 = this->f0x14c_32;
    if ((uint8_t)v16 != 0) {
        if (v17 < 1) goto L_b10;
        v18 = ((char *)((void *)this)) + 8;
        v19 = 0;
        v20 = (uint32_t)v17;
        do {
            v21 = (uint64_t)this + ((uint64_t)v19 << 1) + 300;
            v22 = *(uint64_u *)(((char *)(v18)) + ((uint32_t)*(uint16_u *)v21 << 4) + 8);
            if (v22 != 0) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 11))(a2, v22)   != 0), 0)) {
                    v23 = *(uint16_u *)v21;
                    v24 = *(ptr_u *)(((char *)(v18)) + ((uint32_t)v23 << 4) + 8);
                    if (v24 == NULL) {
                        v25 = v23;
                    } else {
                        VCALL(v24, 0)(v24, 1);
                        v25 = *(uint16_u *)v21;
                    }
                    v20 = (int64_t)(int32_t)this->f0x14c_32 - 1;
                    if ((int32_t)v20 > (int32_t)v19) {
                        v26 = (int32_t)v19;
                        do {
                            v27 = ((char *)((void *)this)) + (v26 << 1);
                            v26 = v26 + 1;
                            *(uint16_u *)(((char *)(v27)) + 300) = *(uint16_u *)(((char *)(v27)) + 302);
                        } while (v20 != v26);
                    }
                    this->f0x14c_32 = v20;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v25 << 1) + 266) = this->f0x108_16;
                    this->f0x108_16 = v25;
                    continue;
                }
                v20 = this->f0x14c_32;
            }
            v19 = v19 + 1;
        } while ((int32_t)v19 < (int32_t)v20);
    } else {
        v20 = (uint32_t)v17;
    }
    if ((uint32_t)v20 == 16) {
        v28 = ((char *)((void *)this)) + 8;
        v29 = 0;
        do {
            v30 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v28)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v29 << 1) + 300) << 4) + 8)));
            if (v30 != NULL && (v30->f0x20_8 & 2) == 0) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v30, 8))(v30)   != 0), 0)) {
                    sub_14102a790(this, v29);
                    goto continue_b31;
                }
            }
            v29 = v29 + 1;
        continue_b31:
            v31 = this->f0x14c_32;
        } while ((int32_t)v29 < v31);
        if (v31 == 16) {
            local_44 = 0xffffffff;
            v32 = 0;
            v33 = 0xffffffff;
            v34 = 0xffffffff;
            do {
                v35 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v28)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v32 << 1) + 300) << 4) + 8)));
                if (v35 == NULL) goto continue_b39;
                v36 = VCALL(v35, 3)(v35);
                if ((v34 == -1 || (int32_t)v36 <= v33) && (v35->f0x20_8 & 2) == 0) {
                    v37 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this, v35)   != 0;
                    v34 = v37 ? (uint32_t)v32 : v34;
                    local_44 = v34;
                    v33 = v37 ? (uint32_t)v36 : (uint32_t)v33;
                }
            continue_b39:
                v32 = v32 + 1;
            } while (v32 < (int32_t)this->f0x14c_32);
            if (__builtin_expect(!!(v34 == -1), 0)) {
                this->vt->vf4(this, a2);
            } else if (v33 < ((int32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)) {
                sub_14102a790(this, v34);
            } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this, a2)   != 0) {
                sub_14102a790(this, v34);
            }
            if (this->f0x14c_32 == 16) {
                return NULL;
            }
        }
    }
L_b10:
    if (__builtin_expect(!!(a3 == 0), 0)) {
        a2 = (struct s_14102a1d0_1 *)VCALL(a2, 1)(a2);
        if (a2 == NULL) {
            return NULL;
        }
    }
    v38 = this->f0x108_16;
    if (v38 == 16) {
        v39 = 0xffffffff;
    } else {
        this->f0x108_16 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v38 << 1) + 266);
        v39 = v38;
    }
    sub_1408cecd0(((struct s_1408cecd0_0 *)(((char *)((void *)this)) + ((int64_t)v39 << 4) + 8)), ((struct s_140032130_34 *)(a2)));
    v40 = this->f0x14c_32;
    this->f0x14c_32 = v40 + 1;
    *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v40 << 1) + 300) = v39;
    return (void *)a2;
}

int8_t class_146219fc0::vf2(struct s_14102a5b0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v10;
    struct s_14102a5b0_32 *v4;
    void *v6, *v9;
    uint64_t v11, v13;
    struct s_14102a5b0_33 *v12;

    v1 = a2->f0x10_32;
    if (v1 != this->f0x10_32) {
        return 0;
    }
    v2 = a2->f0xb8_32;
    v3 = this->f0xb8_32;
    if (v2 == v3) {
        if (__builtin_expect(!!(a2->f0xbc_32 == this->f0xbc_32), 0)) {
            return 1;
        }
    }
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = (void *)v4->f0x28_64;
    v5 = v3 & 0x1ffff;
    v7 = v4->f0x30_32;
    v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v5 << 2));
    if ((~v8 & v7) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((v8 & 0x7fe0000) != (v3 & 0xfffe0000)), 1)) {
        return 0;
    }
    if (v2 == 0x1ffff) {
        return 0;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v10 & v7) == 0) {
        if ((v10 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v11 = sub_144ef6160(((struct s_1400016d0_33 *)(((char *)(v9)) + v5 * v4->f0x8_32)));
            v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v13 = sub_144ef6160(((struct s_1400016d0_33 *)((a2->f0xb8_32 & 0x1ffff) * v12->f0x8_32 + v12->f0x0_64)));
            return (a2->f0xbc_32 == this->f0xbc_32) & (uint8_t)v11 & (uint8_t)v13;
        }
    }
    return 0;
}

int8_t class_146209560::vf3(struct s_140003340_34 *a2)
{
    struct s_14102a6c0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14102a6c0_32 *)this->f0x170_64;
    if (v1 == NULL) {
        v2 = a2->f0x10_32;
    } else {
        v1 = (struct s_14102a6c0_32 *)sub_1452cbad0(v1->f0x9c_32);
        v3 = a2->f0x10_32;
        if (((uint8_t)(uint64_t)v1 & (v3 == 9)) != 0) {
            return 0;
        }
        v2 = v3;
    }
    return v2 != 125;
}

int8_t class_14621da60::vf11(struct s_14102a710_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == 10), 0)) {
        return a2->f0x1e4_8 == this->f0x1e4_8;
    }
    return 0;
}

int32_t sub_14102a730(void)
{
    return 261;
}

int32_t class_146209560::vf4(struct s_140003340_34 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_14102a740_32 *v3;

    v1 = a2->f0x10_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 125) {
        v3 = (struct s_14102a740_32 *)this->f0x170_64;
        if (v3 != NULL) {
            if (__builtin_expect(!!(((uint8_t)sub_1452cbad0(v3->f0x9c_32) & (v1 == 9)) != 0), 1)) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t class_146217c00__vf3(void)
{
    return 417;
}

void sub_14102a790(struct s_14102a790_0 *a1, int32_t a2)
{
    uint64_t v1, v5, v6;
    uint16_t v2, v4;
    void *v3, *v7;

    v1 = (uint64_t)a1 + ((uint64_t)(uint32_t)a2 << 1) + 300;
    v2 = *(uint16_u *)v1;
    v3 = *(ptr_u *)(((char *)((void *)a1)) + ((uint32_t)v2 << 4) + 16);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        VCALL(v3, 0)(v3, 1);
        v4 = *(uint16_u *)v1;
    }
    v5 = (int64_t)(int32_t)a1->f0x14c_32 - 1;
    if ((int32_t)v5 > a2) {
        v6 = a2;
        do {
            v7 = ((char *)((void *)a1)) + (v6 << 1);
            v6 = v6 + 1;
            *(uint16_u *)(((char *)(v7)) + 300) = *(uint16_u *)(((char *)(v7)) + 302);
        } while (v5 != v6);
    }
    a1->f0x14c_32 = v5;
    *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 1) + 266) = a1->f0x108_16;
    a1->f0x108_16 = v4;
    return;
}
