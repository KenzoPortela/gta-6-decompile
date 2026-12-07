#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007f80.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/audio/audio_140737990.h"
#include "americas/src/sub_story/game/audio/audio_140799480.h"
#include "americas/src/sub_story/game/weapons/weapons_1409f0fb0.h"
#include "americas/src/sub_story/game/control/control_1409f1cf0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/animation/animation_1420b9a00.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/audio/audio_143225300.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/audio/audio_145593570.h"

void class_1465bde70::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_140d9b760(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_140d9b360(struct s_140d9b360_0 *a1)
{
    struct s_140d9b480_1 *v1;
    void *v2;

    v1 = (struct s_140d9b480_1 *)sub_140d9b3b0(*(uint32_u *)(a1->f0x48_64 + 12));
    v2 = (void *)a1->f0x58_64;
    if (v2 != NULL && v2 != v1) {
        sub_141484dd0(a1);
    }
    sub_140d9b480(((struct s_140d9b480_0 *)(((char *)((void *)a1)) + 80)), v1); return;
}

void *sub_140d9b3b0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_143225300_0 *v3;
    struct s_140799480_0 *v4;

    if (a1 == 2) {
        return sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())));
    }
    v1 = a1 - 1;
    if (v1 > 4) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        return ((void * (*)(FD_ANYARGS))sub_140d9b720)(sub_145073c10(), 120);
    case 1:
        return NULL;
    case 2:
        v2 = (void *)((void * (*)(FD_ANYARGS))sub_140d9b720)(sub_145073c10(), 120);
        if (v2 == NULL) {
            return sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())));
        }
        return v2;
    case 3:
        v3 = (struct s_143225300_0 *)sub_144e6be00();
        if (v3 != NULL) {
            return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_143225300)(v3, 120)));
        }
        break;
    case 4:
        v4 = (struct s_140799480_0 *)sub_144e6be00();
        if (v4 != NULL) {
            return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_143223f00)(v4, 120)));
        }
        break;
    default:
        __unreachable();
    }
    return NULL;
}

void *sub_140d9b440(struct s_140d9b440_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x910_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa2e92989)   != 0) {
            return (void *)a1->f0x910_64;
        }
    }
    return NULL;
}

void sub_140d9b480(struct s_140d9b480_0 *a1, struct s_140d9b480_1 *a2)
{
    struct s_140d9b480_1 *v1;
    struct s_140d9b480_34 *v2;
    uint32_t v3, v4, v10, v12, v13, v17, v25, v32;
    void *v5, *v7, *v14, *v28, *v29;
    uint64_t v6, v16, v18, v21, v22, v23, v26, v31;
    uint16_t v8, v9, v11, v33, v34;
    uint8_t v15, v27;
    bool v19, v24;
    struct s_140d9b480_32 *v20;
    struct s_140d9b480_33 *v30;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_140d9b480_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (v8 == 0xffff) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = ((char *)(v5)) + (v13 >> 3);
        v15 = atomic_and8((uint64_t)v14, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7)));
        v16 = v2->f0x20_64;
        v17 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v16;
            v18 = atomic_cas64((uint64_t)&v2->f0x20_64, v16, (v16 & 0xffffffff00000000) + v13 + 0x100000000);
            v19 = v16 == v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == -2) break;
        v22 = *(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * (uint32_t)v21) | (v21 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v22);
        v24 = v21 == v23;
        if (v21 == v23) {
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v26 = v20->f0x28_64 + ((uint32_t)v21 >> 3);
            v27 = atomic_or8(v26, (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)));
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v20, v29, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v29)), ((char *)((void *)a1)) + 8, a2->f0x8_16);
            v30 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v31 = v30->f0x0_64;
            v32 = v30->f0x8_32;
            v33 = ((uint64_t)v29 - v31) / v32;
            v34 = a2->f0x8_16;
            if (v34 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v30->f0x28_64 + ((uint32_t)v34 >> 3)) >> ((uint32_t)v34 & 7)) & 1 ? v31 + v32 * v34 : 0) + 8) = v33;
            }
            a2->f0x8_16 = v33;
            a1->f0x0_16 = v33;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v21 = v24 ? v21 : v23;
    }
    __trap("bp");
}

void *sub_140d9b720(struct s_140d9b720_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x910_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   != 0) {
            return (void *)a1->f0x910_64;
        }
    }
    return NULL;
}

void sub_140d9b760(struct class_1465bde70 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        v1 = (void *)a1->f0x1c0_64;
    }
    if (v1 != NULL) {
        a1->f0x30_32 = 0;
        sub_140d9b8e0(a1, sub_140d9b7b0(a1, v1));
        a1->f0x1c8_8 = 1;
    }
    return;
}

void *sub_140d9b7b0(struct class_1465bde70 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2, v5, v6, v9;
    uint64_t v3, v7;
    struct s_140d9b7b0_32 *v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)sub_1420b9a00(a1);
    if (v1 == NULL) {
        v1 = (void *)VCALL(a2, 1)(a2);
        VCALL(v1, 1)(v1);
        v2 = a1->f0x14_32;
        if (v2 != a1->f0x10_32) {
            v3 = v2;
            v4 = (void *)a1->f0x18_64;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = a1->f0x14_32;
            if (v6 != 0) {
                memcpy(v4, ((void *)(a1->f0x18_64)), (uint64_t)v6 << 3);
            }
            v7 = a1->f0x18_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x18_64 = (uint64_t)v4;
            a1->f0x10_32 = v5;
            v3 = a1->f0x14_32;
        }
        a1->f0x14_32 = v3 + 1;
        *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    }
    sub_145593570(((struct s_145593570_0 *)(a1->f0x58_64 + 488)), v1);
    VCALL(v1, 27)(v1, *(uint32_u *)(a1->f0x48_64 + 8));
    VCALL(v1, 2)(v1);
    v8 = (struct s_140d9b7b0_32 *)a1->f0x58_64;
    VCALL(v1, 23)(v1, &local_28, 1);
    v9 = local_28;
    sub_144215b80(v8->f0x208_32, ((void *)(v8->f0x210_64)), &local_24, v9);
    VCALL(v1, 24)(v1, local_24, &local_24, v9);
    return v1;
}

void sub_140d9b8e0(struct class_1465bde70 *a1, void *a2)
{
    uint64_t rsi;
    struct class_1466467e0 *v1;
    uint16_t v2;
    void *v3, *v4, *v5, *v7, *v8, *v9;
    uint64_t v6, v10;
    uint8_t v11, v12, v14;
    uint32_t v13, v16;
    struct s_140d9b8e0_32 *v15;
    struct s_140d9b8e0_33 *v17, *v18, *v19, *v20, *v21;

    v1 = (struct class_1466467e0 *)a1->f0x48_64;
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = ((char *)((void *)a1)) + 96;
    v5 = ((char *)((void *)a1)) + 144;
    v6 = (uint32_t)v2 << 3;
    v7 = ((char *)((void *)a1)) + 176;
    v8 = ((char *)((void *)a1)) + 208;
    v9 = ((char *)((void *)a1)) + 240;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    do {
        v15 = ((struct s_140d9b760_32 *)(*(ptr_u *)(((char *)(v3)) + v10)));
        v16 = v15->f0x8_32;
        if (v16 <= 11) {
            switch ((uint64_t)v16) {
            case 0: case 2:
                rsi = (rsi & 0xffffffffffffff00) | 1;
                if (((uint8_t)v13 & 1) != 0) goto continue_b11;
                v17 = (struct s_140d9b8e0_33 *)a1->f0x58_64;
                a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 40);
                a1->f0x150_32 = v15->f0x18_32;
                sub_140bd14b0(v17->f0x1dc_32, ((void *)(v17->f0x1e0_64)), 57, v4, ((uint64_t)(a2)));
                goto continue_b11;
            case 1: case 3:
                break;
            case 4: case 6:
                if ((v12 & 1) == 0) {
                    v18 = (struct s_140d9b8e0_33 *)a1->f0x58_64;
                    a1->f0x98_32 = *(uint32_u *)(a1->f0x48_64 + 40);
                    a1->f0x170_32 = v15->f0x18_32;
                    sub_140bd14b0(v18->f0x1dc_32, ((void *)(v18->f0x1e0_64)), 50, v5, ((uint64_t)(a2)));
                }
                v12 = 1;
                break;
            case 5: case 7:
                if ((v11 & 1) == 0) {
                    v19 = (struct s_140d9b8e0_33 *)a1->f0x58_64;
                    a1->f0xb8_32 = *(uint32_u *)(a1->f0x48_64 + 40);
                    a1->f0x188_32 = v15->f0x18_32;
                    sub_140bd14b0(v19->f0x1dc_32, ((void *)(v19->f0x1e0_64)), 52, v7, ((uint64_t)(a2)));
                }
                v11 = 1;
                break;
            case 8: case 11:
                if ((v14 & 1) == 0) {
                    v20 = (struct s_140d9b8e0_33 *)a1->f0x58_64;
                    a1->f0xd8_32 = *(uint32_u *)(a1->f0x48_64 + 40);
                    a1->f0x1a0_32 = v15->f0x18_32;
                    ((void (*)(FD_ANYARGS))sub_140bd14b0)(v20->f0x1dc_32, v20->f0x1e0_64, 43, v8, a2,   &v15);
                }
                v14 = 1;
                break;
            case 9: case 10:
                v21 = (struct s_140d9b8e0_33 *)a1->f0x58_64;
                a1->f0xf8_32 = *(uint32_u *)(a1->f0x48_64 + 40);
                a1->f0x1b8_32 = v15->f0x18_32;
                sub_140bd14b0(v21->f0x1dc_32, ((void *)(v21->f0x1e0_64)), 84, v9, ((uint64_t)(a2)));
                break;
            default:
                __unreachable();
            }
        }
        rsi = v13;
    continue_b11:
        v10 = v10 + 8;
        v13 = rsi;
    } while (v6 != v10);
    return;
}
