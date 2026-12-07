#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14436fab0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/frontend/frontend_14001c590.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/network/network_140092db0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_1408c64a0.h"
#include "americas/src/sub_story/game/audio/audio_144370000.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/audio/audio_144fc23a0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee050.h"

void *class_1465e85b0::vf4(void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    sub_14436fed0(a2, a3, ((struct s_1401ef860_0 *)(this->f0x10_64)), ((struct s_1401ef860_0 *)(this->f0x18_64)), a4, a5, 0);
    return a2;
}

void *class_1465e85b0::vf5(void *a2, uint32_t a3, uint32_t a4)
{
    struct s_14436faf0_32 *v1;
    struct s_14436faf0_33 *v2;
    void *v3, *v4, *v7, *v8, *v22;
    uint32_t v5, v6, v14, v18, v23;
    struct s_14436faf0_36 *v9;
    struct s_14436faf0_37 *v10;
    struct s_14436faf0_38 *v11;
    uint16_t v12, v13, v17;
    uint64_t v15, v25;
    struct s_14436faf0_39 *v16;
    struct s_14436faf0_40 *v19;
    int16_t v20;
    struct s_14436faf0_42 *v21;
    struct s_1401b5a00_0 *v24;
    uint8_t local_44[4];
    uint8_t local_40[16];
    uint32_t local_2c;

    *(uint32_u *)a2 = 0;
    local_2c = a3;
    v1 = (struct s_14436faf0_32 *)sub_14436fe90(&local_2c, ((struct s_1401ef860_0 *)(this->f0x10_64)), ((struct s_1401ef860_0 *)(this->f0x18_64)));
    if (v1 == NULL) {
        return a2;
    }
    v2 = (struct s_14436faf0_33 *)v1->f0x8_64;
    if ((uint32_t)sub_144db6ef0(v2->f0x20_32) != 0) {
        return a2;
    }
    v3 = (void *)v2->f0x18_64;
    v4 = (void *)VCALL(v3, 8)(v3);
    if (v4 == NULL) {
        VCALL(v3, 17)(v3, local_40, a4);
        v5 = *(uint32_u *)local_40;
        v6 = (uint16_t)v5;
        v7 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v8 = ((char *)(v7)) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(((char *)(v8)) + 8) != (uint16_t)(v5 >> 16)) {
            return a2;
        }
        v9 = ((struct s_14436faf0_36 *)(*(ptr_u *)v8));
        if (v9 == NULL) {
            return a2;
        }
        v10 = (struct s_14436faf0_37 *)v9->f0x8_64;
        v11 = (struct s_14436faf0_38 *)v10->f0x20_64;
        if (v11 == NULL) {
            return a2;
        }
        if (v11->f0x10_8 == 6) {
            v12 = *(uint16_u *)&local_40[4];
            if (v12 != 0xfffe) {
                v13 = (uint16_t)sub_1403dc2f0(v9, v12);
                if (v13 == 0xffff || v13 >= v11->f0x9a_16 || *(uint64_u *)(v11->f0x70_64 + ((uint64_t)v13 << 3)) == 0) {
                    return a2;
                }
                v14 = *(uint32_u *)local_40;
                v7 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v10 = (struct s_14436faf0_37 *)(uint64_t)((uint32_t)(uint16_t)v14 << 4);
                if (*(uint16_u *)(((char *)(v7)) + (uint64_t)v10 + 8) != (uint16_t)(v14 >> 16)) goto L_b21;
                v6 = (uint16_t)v14;
            } else {
                v10 = (struct s_14436faf0_37 *)(uint64_t)v12;
            }
        }
        v15 = v6 << 4;
        v16 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(v7)) + v15)));
        if (v16 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 22))(v16, v10, v15)   != 0) {
                v17 = (uint16_t)sub_140193d70(v16, *(uint64_u *)local_40, 1);
                if (v17 == 0xffff) {
                    v18 = 0;
                    *(uint32_u *)a2 = v18;
                    return a2;
                }
                v19 = (struct s_14436faf0_40 *)v16->f0x1a8_64;
                v20 = *(uint16_u *)(v19->f0x28_64 + ((uint32_t)((uint64_t)v17 * 5) << 4) + 72);
                if (v20 == -1) {
                    v18 = 0;
                    *(uint32_u *)a2 = v18;
                    return a2;
                }
                v18 = *(uint32_u *)(v19->f0x20_64 + (int64_t)v20 * 112 + 8);
                *(uint32_u *)a2 = v18;
                return a2;
            }
        }
    L_b21:
        v21 = (struct s_14436faf0_42 *)sub_1451ee050(*(uint64_u *)local_40);
        if (v21 != NULL) {
            v22 = (void *)VCALL(v3, 8)(v3);
            if (v22 != NULL) {
                v18 = *(uint32_u *)(((char *)(sub_144da1090(v22, (uint32_t)(int16_t)v21->f0x40_16, local_44))) + 28);
                *(uint32_u *)a2 = v18;
            }
        }
    } else {
        *(uint32_u *)local_40 = 0;
        *(uint64_u *)&local_40[8] = 0;
        sub_140092f40(((struct s_140092f40_0 *)(local_40)), a4, v3);
        v23 = *(uint32_u *)local_40;
        v24 = ((struct s_140005d90_0 *)(*(ptr_u *)&local_40[8]));
        if ((uint8_t)sub_14505bd10(v23, v24) != 0) {
            v25 = sub_1401b5910(v23, v24);
            if (__builtin_expect(!!((uint32_t)v25 != -1), 0)) {
                *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_144da1090(v4, (uint32_t)v25, local_44))) + 28);
            }
        }
    }
    return a2;
}

uint64_t class_1465e85b0::vf6(uint32_t a2)
{
    struct s_14436fd40_32 *v1;
    struct s_14436fd40_33 *v2;
    void *v3;
    uint32_t local_c;

    local_c = a2;
    v1 = (struct s_14436fd40_32 *)sub_14436fe90(&local_c, ((struct s_1401ef860_0 *)(this->f0x10_64)), ((struct s_1401ef860_0 *)(this->f0x18_64)));
    if (v1 != NULL) {
        v2 = (struct s_14436fd40_33 *)v1->f0x8_64;
        if (__builtin_expect(!!((uint32_t)sub_144db6ef0(v2->f0x20_32) == 0), 0)) {
            v3 = (void *)v2->f0x18_64;
            return VCALL(v3, 8)(v3);
        }
    }
    return 0;
}

int8_t class_1465e85b0::vf7(uint32_t a2)
{
    struct s_14436fd90_32 *v1;
    uint8_t v2, v6, v7, v10, v12, v13;
    struct s_14436fd90_33 *v3;
    uint64_t v4, v9, v11;
    void *v5;
    struct s_14436fd90_34 *v8;
    uint32_t local_14;

    local_14 = a2;
    v1 = (struct s_14436fd90_32 *)sub_14436fe90(&local_14, ((struct s_1401ef860_0 *)(this->f0x10_64)), ((struct s_1401ef860_0 *)(this->f0x18_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14436fd90_33 *)v1->f0x8_64;
        v4 = sub_144db6ef0(v3->f0x20_32);
        if ((uint32_t)v4 == 0) {
            v5 = (void *)v3->f0x18_64;
            v4 = VCALL(v5, 3)(v5);
            if (v4 == 0) {
                v6 = 0;
            } else {
                v7 = *(uint8_t *)(v4 + *(uint8_t *)&g_14a952378 + 192);
                if (v7 == 255) {
                    v6 = 0;
                } else {
                    v8 = ((struct s_140218410_32 *)(*(ptr_u *)(v4 + ((uint64_t)v7 << 3) + 16)));
                    if (v8 != NULL) {
                        v9 = sub_144efb7e0(((struct class_146696f80 *)(v8->f0x28_64)), 1);
                        v10 = 1;
                        if (v9 == 0) {
                            v11 = sub_144efb7e0(((struct class_146696f80 *)(v8->f0x28_64)), 6);
                            v12 = v11 != 0;
                            return v12 & v10;
                        }
                        v13 = 1;
                        return v13 & v10;
                    }
                    v6 = 0;
                }
            }
        } else {
            v6 = 0;
        }
        v2 = (uint8_t)v4 & v6;
    }
    return v2;
}

int32_t class_1465e85b0::vf8(uint32_t a2)
{
    struct s_14436fe40_32 *v1, *v3;
    uint64_t v2;
    uint32_t local_c;

    local_c = a2;
    v1 = (struct s_14436fe40_32 *)sub_14436fe90(&local_c, ((struct s_1401ef860_0 *)(this->f0x10_64)), ((struct s_1401ef860_0 *)(this->f0x18_64)));
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = v1;
    } else {
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v1->f0x8_64 + 80);
        v3 = (struct s_14436fe40_32 *)sub_144fc2800(v2);
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

void *sub_14436fe90(void *a1, struct s_1401ef860_0 *a2, struct s_1401ef860_0 *a3)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)sub_1401ef860(a2, a1);
        if (v1 != NULL) {
            return v1;
        }
    }
    return sub_1401ef860(a3, a1);
}

void sub_14436fed0(void *a1, void *a2, struct s_1401ef860_0 *a3, struct s_1401ef860_0 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    struct s_14436fed0_32 *v1;
    struct s_14436fed0_33 *v2;
    uint32_t v3, v4, v7;
    void *v5;
    uint8_t v6;
    struct s_14001c590_0 *v8;
    uint8_t local_30[16];

    *(uint8_t *)a1 = 1;
    v1 = (struct s_14436fed0_32 *)sub_14436fe90(&a5, a3, a4);
    if (v1 == NULL) {
        *(uint8_t *)a1 = 0;
        return;
    }
    v2 = (struct s_14436fed0_33 *)v1->f0x8_64;
    v3 = (uint32_t)sub_144db6ef0(v2->f0x20_32);
    if (v3 > 10) {
        return;
    }
    v4 = a6;
    switch ((uint64_t)v3) {
    case 0:
        v5 = (void *)v2->f0x18_64;
        v6 = a7;
        *(uint32_u *)local_30 = 0;
        *(uint64_u *)&local_30[8] = 0;
        if (v6 == 0) {
            sub_144370000(((struct s_140092f40_0 *)(local_30)), v4, v2, 1);
        } else {
            sub_140092f40(((struct s_140092f40_0 *)(local_30)), v4, v5);
        }
        v7 = *(uint32_u *)local_30;
        v8 = ((struct s_140005d90_0 *)(*(ptr_u *)&local_30[8]));
        if ((uint8_t)sub_14505bd10(v7, v8) != 0) {
            *(uint32_u *)a2 = (uint32_t)sub_144e0b0e0(v7, v8);
            return;
        }
        break;
    case 1: case 10:
        break;
    case 2:
        if (v4 == 0) {
            *(uint32_u *)a2 = 1;
            return;
        }
        break;
    case 3:
        if (v4 == 0) {
            *(uint32_u *)a2 = 0;
            return;
        }
        break;
    case 4:
        if (v4 == 0) {
            *(uint32_u *)a2 = 2;
            return;
        }
        break;
    case 5:
        if (v4 == 0) {
            *(uint32_u *)a2 = 3;
            return;
        }
        break;
    case 6:
        if (v4 == 0) {
            *(uint32_u *)a2 = 9;
            return;
        }
        break;
    case 7:
        if (v4 == 0) {
            *(uint32_u *)a2 = 8;
            return;
        }
        break;
    case 8:
        if (v4 == 0) {
            *(uint32_u *)a2 = 5;
            return;
        }
        break;
    case 9:
        if (v4 == 0) {
            *(uint32_u *)a2 = 6;
            return;
        }
        break;
    default:
        __unreachable();
    }
    *(uint8_t *)a1 = 0;
    return;
}
