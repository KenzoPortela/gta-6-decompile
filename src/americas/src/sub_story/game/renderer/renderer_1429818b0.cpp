#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429818b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144e6ff70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"

void class_146306520::vf20(uint32_t a2, struct s_140005030_32 *a3)
{
    struct s_1429818b0_32 *v1;
    uint32_t v2, v3, v4;
    struct s_1429818b0_35 *v5;
    uint8_t v6;
    uint32_t local_24;

    sub_144e6ff70(((struct class_1461ced80 *)(this)), a2, a3);
    v1 = (struct s_1429818b0_32 *)sub_144fb5500(this, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_32;
    if ((~v2 & 0x3fffff) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(((char *)(sub_144fb5500(this, v2))) + 8) + 48) == 0) {
            sub_144d9edb0(this->f0x8_32, &local_24, v2);
            v3 = a3->f0x4_32;
            if (v3 != a3->f0x0_32) {
                v4 = local_24;
                a3->f0x4_32 = v3 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v3 << 2) + 8) = v4;
            }
        }
    }
    v5 = (struct s_1429818b0_35 *)v1->f0x8_64;
    if (v5 != NULL) {
        v6 = v5->f0x30_8;
        sub_142981ad0(a3, ((struct s_140040120_33 *)(((char *)((void *)v5)) + 16)), ((struct s_140004ce0_1 *)(((char *)((void *)this)) + 224)), v6);
        sub_142981ad0(a3, ((struct s_140040120_33 *)(((char *)((void *)v5)) + 32)), ((struct s_140004ce0_1 *)(((char *)((void *)this)) + 248)), v6);
        sub_142981bb0(a3, ((struct s_140040120_33 *)(v5)), ((struct s_140004ce0_1 *)(((char *)((void *)this)) + 200)), v6); return;
    }
    return;
}

uint64_t class_146306520::vf29(uint32_t a2)
{
    struct s_142981990_33 *v1;
    uint16_t v2, v10;
    struct s_142981990_34 *v3;
    uint32_t v4, v7;
    int32_t v5, v8, v9, v11, v13, v15;
    void *v6;
    uint64_t v12, v14, v16, v17, v18;

    v1 = ((struct s_140fd44a0_32 *)(*(ptr_u *)(((char *)(sub_144da24a0(((struct class_1461ced80 *)(this)), a2))) + 8)));
    v2 = this->f0xc0_16;
    if (v2 != 0) {
        v3 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 176));
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(v3->f0x8_64 + ((uint64_t)v4 << 4) + 8) == (uint64_t)v1) break;
            v5 = v4 + 1;
            if (v5 < v3->f0x10_16) {
                v4 = v5;
            } else {
                v4 = 0;
                v3 = NULL;
            }
            if (((v3 != NULL) | (v4 != 0)) == 0) goto L_b13;
        }
        if (this->f0xb0_8 != 1) {
            v6 = (void *)this->f0xb8_64;
            v7 = (uint32_t)v2 - 1;
            this->f0xc0_16 = v7;
            *(uint128_u *)(((char *)(v6)) + ((v4 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v6)) + ((v7 & 0xffff) << 4));
        } else {
            v8 = (uint16_t)v4;
            v9 = (uint32_t)v2 - 1;
            if (v9 <= v8) {
                v10 = v9;
            } else {
                v11 = (uint16_t)v4;
                v12 = (uint64_t)(uint32_t)(v8 << 4) + 16;
                do {
                    v13 = v11 + 1;
                    v14 = this->f0xb8_64 + v12;
                    *(uint128_u *)(v14 - 16) = *(uint128_u *)v14;
                    v15 = (uint32_t)this->f0xc0_16 - 1;
                    v11 = v13;
                    v12 = v12 + 16;
                } while (v15 > v11);
                v10 = v15;
            }
            this->f0xc0_16 = v10;
        }
    }
L_b13:
    if (v1 == NULL) {
        return sub_1423c9c90(((struct class_1461ced80 *)(this)), a2);
    }
    if (v1->f0x2a_16 != 0) {
        v16 = v1->f0x20_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (v1->f0x1a_16 != 0) {
        v17 = v1->f0x10_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (v1->f0xa_16 != 0) {
        v18 = v1->f0x0_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    return sub_1423c9c90(((struct class_1461ced80 *)(this)), a2);
}

void sub_142981ad0(struct s_142981ad0_0 *a1, struct s_142981ad0_1 *a2, struct s_142981ad0_2 *a3, uint8_t a4)
{
    uint16_t v1, v6, v15;
    uint32_t v2, v7, v11, v12, v16, v17, v18;
    uint64_t v3, v4, v8, v9, v13, v14;
    void *v5;
    struct s_142981ad0_32 *v10;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    if (a4 == 0) {
        v4 = 0;
        v5 = (void *)a2->f0x0_64;
        v6 = v1;
        for (;;) {
            v7 = a3->f0x8_32;
            v8 = v4 << 4;
            if (v7 != 0) {
                v9 = *(uint64_u *)(((char *)(v5)) + v8);
                v10 = ((struct s_142981ad0_32 *)(*(ptr_u *)(a3->f0x0_64 + ((v9 % v7) << 3))));
                for (; v10 != NULL; v10 = ((struct s_142981ad0_32 *)(v10->f0x10_64))) {
                    if (v9 == v10->f0x0_64) goto continue_b16;
                }
            }
            if ((uint32_t)v3 != v2) {
                v11 = *(uint32_u *)(((char *)(v5)) + v8 + 8);
                v12 = v3 + 1;
                a1->f0x4_32 = v12;
                *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 2) + 8) = v11;
                v6 = a2->f0x8_16;
                v5 = (void *)a2->f0x0_64;
                v3 = v12;
            } else {
                v3 = v2;
            }
        continue_b16:
            v4 = v4 + 1;
            if (v4 >= v6) {
                return;
            }
        }
    }
    v13 = 8;
    v14 = 0;
    v15 = v1;
    do {
        if ((uint32_t)v3 == v2) {
            v16 = v2;
        } else {
            v17 = *(uint32_u *)(a2->f0x0_64 + v13);
            v18 = v3 + 1;
            a1->f0x4_32 = v18;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 2) + 8) = v17;
            v15 = a2->f0x8_16;
            v16 = v18;
        }
        v14 = v14 + 1;
        v3 = v16;
        v13 = v13 + 16;
    } while (v14 < v15);
    return;
}

void sub_142981bb0(struct s_142981bb0_0 *a1, struct s_142981bb0_1 *a2, struct s_142981bb0_2 *a3, uint8_t a4)
{
    uint16_t v1, v6, v14;
    uint32_t v2, v7, v8, v10, v11, v15, v16, v17;
    uint64_t v3, v4, v12, v13;
    void *v5;
    struct s_142981bb0_32 *v9;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    if (a4 == 0) {
        v4 = 0;
        v5 = (void *)a2->f0x0_64;
        v6 = v1;
        for (;;) {
            v7 = a3->f0x8_32;
            if (v7 != 0) {
                v8 = *(uint32_u *)(((char *)(v5)) + v4 * 12);
                v9 = ((struct s_142981bb0_32 *)(*(ptr_u *)(a3->f0x0_64 + ((uint64_t)(v8 % v7) << 3))));
                for (; v9 != NULL; v9 = ((struct s_142981bb0_32 *)(v9->f0x8_64))) {
                    if (v8 == v9->f0x0_32) goto continue_b16;
                }
            }
            if ((uint32_t)v3 != v2) {
                v10 = *(uint32_u *)(((char *)(v5)) + v4 * 12 + 4);
                v11 = v3 + 1;
                a1->f0x4_32 = v11;
                *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 2) + 8) = v10;
                v6 = a2->f0x8_16;
                v5 = (void *)a2->f0x0_64;
                v3 = v11;
            } else {
                v3 = v2;
            }
        continue_b16:
            v4 = v4 + 1;
            if (v4 >= v6) {
                return;
            }
        }
    }
    v12 = 4;
    v13 = 0;
    v14 = v1;
    do {
        if ((uint32_t)v3 == v2) {
            v15 = v2;
        } else {
            v16 = *(uint32_u *)(a2->f0x0_64 + v12);
            v17 = v3 + 1;
            a1->f0x4_32 = v17;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v3 << 2) + 8) = v16;
            v14 = a2->f0x8_16;
            v15 = v17;
        }
        v13 = v13 + 1;
        v3 = v15;
        v12 = v12 + 12;
    } while (v13 < v14);
    return;
}
