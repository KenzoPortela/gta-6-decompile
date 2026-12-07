#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa0760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140f2e680.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int8_t class_14631d820::vf4(struct s_140188290_32 *a2, struct s_142aa0760_2 *a3)
{
    uint32_t v1, v4, v5, v10;
    uint64_t v2, v6, v13;
    struct s_142aa0760_33 *v3;
    struct s_142aa0760_32 *v7;
    uint8_t v8, v14;
    struct s_142aa0760_34 *v9;
    uint16_t v11;
    void *v12;

    v1 = *(uint32_u *)(a3->f0x10_64 + 88);
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            if (v3->f0x0_64 != 0) {
                return 0;
            }
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if ((uint8_t)sub_142aa08e0(a2, v2) != 0) {
        return 0;
    }
    v6 = sub_140adbeb0(a2);
    v7 = (struct s_142aa0760_32 *)a3->f0x10_64;
    if ((uint8_t)v6 == 0) {
        v8 = 0;
    } else {
        v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(v9->f0x0_64 + (v7->f0x58_32 & 0x1ffff) * v9->f0x8_32 + 156)) == 0) {
            if (*(int32_u *)&g_14aaf3018 < 1) {
                v8 = 0;
                goto L_b16;
            }
        } else if (*(int32_u *)&g_14aaf301c > 0) {
            v8 = 0;
            goto L_b16;
        }
        v10 = a2->f0x1e4_32;
        v11 = a2->f0x30_16;
        v12 = (void *)a2->f0x28_64;
        v8 = 1;
        if (((v12 == NULL) | (v10 >= v11)) == 0) {
            v13 = (uint64_t)v12 + (uint64_t)v10 * 224 + 216;
            v14 = *(uint8_t *)v13;
            if ((v14 & 8) != 0) {
                v8 = 0;
            } else {
                *(uint8_t *)v13 = v14 | 8;
                v7 = (struct s_142aa0760_32 *)a3->f0x10_64;
            }
        }
    }
L_b16:
    this->f0x10_32 = 15;
    this->f0x1c_32 = 0x447a0000;
    this->f0x28_8 = 0;
    this->f0x29_8 = v8;
    this->f0x2a_8 = 0;
    this->f0x30_64 = (uint64_t)v7;
    v7->f0x80_32 = 0;
    return 1;
}

int8_t class_14631d820::vf8()
{
    uint8_t v1;

    v1 = (uint8_t)sub_140f2ea50(((struct s_140188290_32 *)(this->f0x8_64)), ((struct s_140f2ea50_1 *)(this->f0x30_64))) ^ 1;
    return v1;
}

int32_t sub_142aa08e0(struct s_142aa08e0_0 *a1, uint64_t a2)
{
    void *v1, *v4;
    uint16_t v2;
    uint64_t v3, v6, v9;
    struct s_142aa08e0_32 *v5;
    struct s_142aa08e0_33 *v7;
    struct s_142aa08e0_34 *v8;
    uint32_t v10, v11, v12;

    v1 = ((char *)((void *)a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x80_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x78_64;
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = 1;
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        for (;;) {
            v7 = ((struct s_142aa08e0_33 *)(*(ptr_u *)(((char *)(v4)) + (v6 << 3) - 8)));
            if (v7->f0x10_32 != 15) goto continue_142aa098d;
            v8 = (struct s_142aa08e0_34 *)v7->f0x30_64;
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v10 = v8->f0x58_32;
                if (v10 == 0x1ffff) {
                    v9 = 0;
                } else {
                    v11 = v10 & 0x1ffff;
                    v12 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v11 << 2));
                    if ((~v12 & v5->f0x30_32) != 0) {
                        v9 = 0;
                    } else if ((v12 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                        v9 = 0;
                    } else {
                        v9 = v11 * v5->f0x8_32 + v5->f0x0_64;
                    }
                }
            }
            if (v9 == a2) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        continue_142aa098d:
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v6 < v2);
            if (v6 != v2) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
