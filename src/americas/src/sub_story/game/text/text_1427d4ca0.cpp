#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1427d4ca0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/system/system_1418af1f0.h"
#include "americas/src/sub_story/game/system/system_14193cf40.h"
#include "americas/src/sub_story/game/system/system_14193d060.h"
#include "americas/src/sub_story/game/network/network_141a5e300.h"
#include "americas/src/sub_story/game/system/system_141b50840.h"
#include "americas/src/sub_story/game/system/system_141b50880.h"
#include "americas/src/sub_story/game/system/system_141cf4ad0.h"
#include "americas/src/sub_story/game/text/text_14221f5b0.h"
#include "americas/src/sub_story/game/text/text_142234a40.h"
#include "americas/src/sub_story/game/text/text_1422eed90.h"
#include "americas/src/sub_story/game/audio/audio_1422f3250.h"
#include "americas/src/sub_story/game/control/control_1422f85a0.h"
#include "americas/src/sub_story/game/text/text_1422f8c70.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/network/network_142985e90.h"
#include "americas/src/sub_story/game/renderer/renderer_14375e810.h"
#include "americas/src/sub_story/game/renderer/renderer_14375e890.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_1441ccec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/frontend/frontend_145808f90.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"
#include "americas/src/sub_story/game/text/text_145a6e9f0.h"

int8_t class_1462f1ef0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d57f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f1ef0__vf2(uint64_t a1, void *a2)
{
    sub_1427d57f0(a2);
    return a2;
}

int32_t class_1462f1ef0__vf4(void)
{
    return 4392;
}

int32_t class_1462f1ef0::vf8()
{
    int32_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_48[48];

    if ((int32_t)this->f0x1034_32 <= -1) {
        this->f0x1034_32 = 0;
    }
    v1 = this->f0x1030_32;
    if (((v1 != 0) & (v1 < 513)) == 0) {
        this->f0x1030_32 = 512;
    }
    if (this->f0x103c_32 == -1) {
        this->f0x103c_32 = 4;
    }
    sub_1427d5560(this);
    sub_1427d5740(this);
    v2 = ((char *)((void *)this)) + 2089;
    *(ptr_u *)local_48 = (void *)&g_14678d1bb;
    sub_144dac8f0(v2, local_48, 2049);
    sub_1454f9210(v2);
    *(uint64_u *)&local_48[24] = 0;
    *(uint128_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[36] = 0xffffffffffffffff;
    *(uint32_u *)&local_48[44] = 2;
    *(uint32_u *)local_48 = this->f0x103c_32;
    *(uint32_u *)&local_48[4] = 0xffffffff;
    *(uint32_u *)&local_48[32] = this->f0x1030_32;
    v3 = this->f0x102c_32;
    if (v3 != 0) {
        sub_1418af1f0(&g_1478ada50, sub_1410fbf80(v3, 1), 512);
        *(ptr_u *)&local_48[8] = (void *)&g_1478ada50;
    }
    if (this->f0x1122_8 == 0) {
        if (this->f0x28_8 != 0) {
            sub_1418af1f0(&g_1478ade50, ((char *)((void *)this)) + 40, 512);
            *(ptr_u *)&local_48[24] = (void *)&g_1478ade50;
        }
    }
    if (this->f0x1121_8 == 1) {
        *(uint8_t *)&g_1498f8498 = 1;
    }
    v4 = sub_142234a40(local_48);
    this->f0x20_64 = 0;
    return v4;
}

uint64_t class_1462f1ef0::vf14()
{
    uint32_t v1;

    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        return sub_1427d5090(this);
    }
    if (v1 == 0) {
        return sub_1427d4e80(this);
    }
    return v1;
}

uint64_t sub_1427d4e80(struct s_1427d4e80_0 *a1)
{
    uint64_t v1, v2, v6, v10, v11, v16, v18, v23;
    int32_t v3, v4, v5, v8, v15;
    void *v7, *v17;
    uint8_t v9;
    int32_t v12, v14, v20, v21, v24;
    struct s_1427d4e80_0 *v13, *v22;
    bool v19;
    uint8_t local_50[16];

    v1 = sub_1422364a0();
    if ((uint32_t)v1 == 3) {
        *(uint32_u *)local_50 = 0x44d74b75;
        v2 = (uint64_t)local_50;
    } else {
        if ((uint32_t)v1 != 2) {
            if ((uint32_t)v1 != 1) {
                return v1;
            }
            *(ptr_u *)&local_50[8] = a1;
            *(ptr_u *)local_50 = (void *)&g_147452810;
            sub_144dac8f0(((char *)((void *)a1)) + 2089, local_50, 2049);
            sub_1454f9210(((char *)((void *)a1)) + 2089);
            v3 = (uint32_t)sub_14100beb0(((char *)((void *)a1)) + 2089);
            v4 = 0;
            do {
                v5 = v3 - v4;
                if ((int32_t)v3 <= (int32_t)v4) break;
                v6 = (int32_t)v4;
                v7 = ((char *)((void *)a1)) + 2089 + v6;
                v8 = (uint32_t)sub_14375e810(v7);
                v9 = (uint8_t)sub_14375e890(v7);
                if (v9 == 0) {
                    if ((int32_t)v4 < 1) break;
                    if (v4 < v3) {
                        v10 = 0;
                        do {
                            v11 = v6 + 1;
                            *(uint8_t *)(((char *)((void *)a1)) + 2089 + v10) = *(uint8_t *)(((char *)((void *)a1)) + 2089 + v6);
                            v6 = v11;
                            v10 = v10 + 1;
                        } while (v6 < (uint64_t)(int32_t)v3);
                    }
                    if (v5 <= 2048) {
                        *(uint8_t *)(((char *)((void *)a1)) + 2089 + v5) = 0;
                    }
                } else {
                    v4 = v4 + v8;
                }
            } while (v9 != 0);
            if (v4 != v3) {
                sub_1454f9210(((char *)((void *)a1)) + 2089);
            } else {
                a1->f0x829_8 = 0;
            }
            v12 = (uint32_t)sub_14100beb0(((char *)((void *)a1)) + 2089);
            if (v12 < 1) {
                v13 = ((struct class_1462f1ef0 *)(*(ptr_u *)&local_50[8]));
                a1->f0x829_8 = 0;
                *(uint32_u *)local_50 = 0x219c62e5;
                a1 = v13;
                v2 = (uint64_t)local_50;
                ((uint64_t (*)(FD_ANYARGS))sub_1427d5100)(a1, v2,   &v1);
                return v1;
            }
            v14 = 0;
            v15 = 0xffffffff;
            v16 = 0;
            do {
                v17 = ((char *)((void *)a1)) + 2089 + v14;
                v18 = sub_14375e810(v17);
                v19 = (uint8_t)sub_14375e890(v17) == 0;
                v20 = v19 ? (uint32_t)v14 : v15;
                v16 = v19 ? (uint32_t)v18 : (uint32_t)v16;
                v21 = (uint32_t)v18 + v14;
                v14 = v21;
                v15 = v20;
            } while (v14 < v12);
            if (v20 < 0) {
                v22 = ((struct class_1462f1ef0 *)(*(ptr_u *)&local_50[8]));
                a1->f0x829_8 = 0;
            } else {
                v23 = v16 + (uint32_t)v20;
                if ((uint32_t)v23 <= 2048) {
                    *(uint8_t *)(((char *)((void *)a1)) + 2089 + v23) = 0;
                }
                sub_1454f9210(((char *)((void *)a1)) + 2089);
                v22 = ((struct class_1462f1ef0 *)(*(ptr_u *)&local_50[8]));
                if (a1->f0x829_8 != 0) {
                    v24 = v22->f0x1034_32;
                    if (v24 != 0) {
                        if ((uint32_t)sub_14221f5b0(((char *)((void *)a1)) + 2089) < (uint64_t)v24) {
                            *(uint32_u *)local_50 = 0x80eefce4;
                            a1 = v22;
                            v2 = (uint64_t)local_50;
                            ((uint64_t (*)(FD_ANYARGS))sub_1427d5100)(a1, v2,   &v1);
                            return v1;
                        }
                    }
                    if (v22->f0x28_8 != 0) {
                        if ((uint32_t)_stricmp(((char *)((void *)a1)) + 2089, ((char *)((void *)v22)) + 40) == 0) {
                            *(uint32_u *)local_50 = 0xf571e3ab;
                            a1 = v22;
                            v2 = (uint64_t)local_50;
                            ((uint64_t (*)(FD_ANYARGS))sub_1427d5100)(a1, v2,   &v1);
                            return v1;
                        }
                    }
                    return sub_1427d53c0(v22);
                }
            }
            *(uint32_u *)local_50 = 0x219c62e5;
            a1 = v22;
            v2 = (uint64_t)local_50;
            ((uint64_t (*)(FD_ANYARGS))sub_1427d5100)(a1, v2,   &v1);
            return v1;
        }
        *(uint32_u *)local_50 = 0x507f4eed;
        v2 = (uint64_t)local_50;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1427d5100)(a1, v2,   &v1);
    return v1;
}

uint64_t sub_1427d5090(struct class_1462f1ef0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (uint8_t)sub_1441cd550(a1->f0x20_32);
    if (v1 > 2) {
        if (v1 != 255 && v1 != 3) {
            return v1;
        }
        local_c = 0xa57dbbb7;
        v2 = (uint64_t)&local_c;
    } else if (v1 == 0) {
        local_14 = 0x1cb643e8;
        v2 = (uint64_t)&local_14;
    } else {
        if (v1 != 1) {
            return v1;
        }
        local_10 = 0xbc2bd523;
        v2 = (uint64_t)&local_10;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1427d5100)(a1, v2,   &v3);
    return v3;
}

uint64_t sub_1427d5100(struct s_1427d5100_0 *a1, void *a2)
{
    struct s_1427d5100_32 *v1;

    if (a1->f0x1038_8 == 1) {
        sub_144ec8b40();
        v1 = (struct s_1427d5100_32 *)sub_140539010();
        if ((v1->f0x1_8 & 4) != 0) {
            sub_141b50840(v1, 10);
        }
    }
    if (*(uint32_u *)a2 == 0x1cb643e8) {
        sub_1427d5180(((struct s_1427d5180_0 *)(a1)), ((char *)((void *)a1)) + 2089);
        sub_1427d5240(((struct s_140c97180_36 *)(a1)), ((char *)((void *)a1)) + 2089);
    }
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x829_8 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(a1, *(uint32_u *)a2)));
}

void sub_1427d5180(struct s_1427d5180_0 *a1, void *a2)
{
    struct s_1427d5180_32 *v1;
    struct s_1427d5180_33 *v2;
    struct s_1427d5180_34 *v3, *v5;
    uint32_t v4;
    uint8_t local_34[4];

    if (__builtin_expect(!!(a1->f0x111c_32 != 0), 0)) {
        v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14999ab90));
        sub_140004b40(v1);
        v2 = (struct s_1427d5180_33 *)sub_1458404d0(((struct s_141541500_0 *)(v1->f0x28_64)), v1->f0x30_16, 0xa9360976);
        sub_144d9dab0(v1);
        if (v2 != NULL) {
            v3 = (struct s_1427d5180_34 *)v2->f0x8_64;
            v4 = a1->f0x111c_32;
            sub_14193d060(local_34);
            v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v3->f0x18_64, 2))(((char *)((void *)v3)) + 24, local_34)   != 0 ? v3 : NULL;
            sub_1427d52d0(((struct s_141541500_0 *)(v5->f0x4b8_64)), v5->f0x4c0_16, v4, a2);
            sub_140004b40(v1);
            sub_144d9dab0(v1);
        }
    }
    return;
}

void sub_1427d5240(struct s_1427d5240_0 *a1, void *a2)
{
    struct s_1427d5240_32 *v1, *v3;
    uint32_t v2;
    uint32_t local_30;
    uint8_t local_2c[4];

    if (a1->f0x1048_64 != 0) {
        sub_14230d240(((struct s_14230d240_0 *)(*(uint64_u *)&g_149e24970)), &local_30, ((struct s_140045f20_0 *)(((char *)((void *)a1)) + 4160)));
        v1 = ((struct s_14193cf40_32 *)(*(ptr_u *)&g_149e24970));
        v2 = local_30;
        sub_14193d060(local_2c);
        v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_2c)   != 0 ? v1 : NULL;
        sub_1427d52d0(((struct s_141541500_0 *)(v3->f0x4b8_64)), v3->f0x4c0_16, v2, a2);
    }
    return;
}

void sub_1427d52d0(struct s_141541500_0 *a1, uint16_t a2, uint32_t a3, void *a4)
{
    struct s_1427d52d0_32 *v1;
    uint64_t v2, v5, v6;
    void *v3;
    struct s_14127ac00_0 *v4;
    uint16_t v7;
    uint32_t v8;
    uint8_t local_50[6];
    uint8_t local_48[6];
    uint8_t local_40[6];

    v1 = (struct s_1427d52d0_32 *)sub_141541500(a1, a2, a3);
    if (v1 == NULL) {
        return;
    }
    if (a4 == NULL) {
        v2 = 0;
    } else {
        v2 = (int32_t)strlen(a4);
    }
    v3 = (void *)v1->f0x28_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14127ac00_0 *)VCALL(v3, 1)(v3);
    v5 = VCALL(v3, 2)(v3);
    v6 = VCALL(v3, 3)(v3);
    VCALL(v3, 4)(v3, local_50);
    if (v4 != NULL && v5 != 0 && (uint8_t)v6 != 255) {
        v7 = *(uint16_u *)&local_50[4];
        v8 = *(uint32_u *)local_50;
        *(uint32_u *)local_40 = 0;
        *(uint16_u *)&local_40[4] = 0xff01;
        *(uint32_u *)local_48 = v8;
        *(uint16_u *)&local_48[4] = v7;
        if ((uint32_t)sub_140592930(v4, v5, (uint32_t)v6, ((struct s_140063cc0_0 *)(local_48)), ((uint64_t)(a4)), v2, 11, ((uint64_t)(local_40))) == 2) {
            sub_141a5e300(((struct s_140014250_35 *)(v1)));
        }
    }
    return;
}

uint64_t sub_1427d53c0(struct s_1427d53c0_0 *a1)
{
    uint32_t v1, v2, v4, v5;
    uint8_t v3, v6;
    uint64_t v7;
    uint32_t local_1c;

    if ((a1->f0x1120_8 & 1) == 0) {
        v1 = 0xfffffffe;
    } else {
        v2 = (uint32_t)sub_1429867d0(((char *)((void *)a1)) + 2089);
        if (!(v2 != 0)) {
            local_1c = 0xa4924c30;
            sub_1427d5100(a1, &local_1c);
            v1 = 0;
        } else {
            v1 = v2;
        }
    }
    if ((uint8_t)sub_14402ed60(a1->f0x18_32) == 0 && (a1->f0x1120_8 & 4) != 0) {
        if ((uint32_t)sub_142986980(((char *)((void *)a1)) + 2089, 0) != 0) {
            v1 = 1;
        } else {
            local_1c = 0x7f93dd60;
            sub_1427d5100(a1, &local_1c);
            v1 = 0;
        }
    }
    if ((uint8_t)sub_14402ed60(a1->f0x18_32) == 0 && (a1->f0x1120_8 & 2) != 0) {
        if ((uint32_t)sub_142986960(((char *)((void *)a1)) + 2089) != 0) {
            v1 = 1;
        } else {
            local_1c = 0x7f93dd60;
            sub_1427d5100(a1, &local_1c);
            v1 = 0;
        }
    }
    v3 = a1->f0x1120_8;
    if ((uint8_t)sub_14402ed60(a1->f0x18_32) == 0) {
        if ((v3 & 8) != 0) {
            v4 = (uint32_t)sub_142986500(((char *)((void *)a1)) + 2089, 1, 0, 0);
            if (v4 != 0) {
                v1 = v4;
            } else {
                local_1c = 0xbc2bd523;
                sub_1427d5100(a1, &local_1c);
                v1 = 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14402ed60(a1->f0x18_32) == 0), 1)) {
        v5 = (uint32_t)v3 & 0x10;
        v6 = v1 != 1;
        if ((uint8_t)v5 != 0 || ((v3 >> 3) & v6) != 0) {
            sub_1441cd4d0(((char *)((void *)a1)) + 2089, v5 >> 4, ((char *)((void *)a1)) + 32);
            a1->f0x24_32 = 1;
            if (a1->f0x1038_8 == 1) {
                sub_144ec8b40();
                sub_141b50880(sub_140539010(), 10, 0.0);
            }
        }
    }
    v7 = sub_14402ed60(a1->f0x18_32);
    if ((uint8_t)v7 == 0 && a1->f0x24_32 != 1) {
        local_1c = 0x1cb643e8;
        ((uint64_t (*)(FD_ANYARGS))sub_1427d5100)(a1, &local_1c,   &v7);
    }
    return v7;
}

void sub_1427d5560(struct class_1462f1ef0 *a1)
{
    struct s_1427d5560_32 *v1;
    struct s_1427d5560_33 *v2;
    struct s_1427d5560_34 *v3, *v6, *v11;
    uint32_t v4, v9, v10;
    uint8_t v5, v13;
    struct class_146625220 *v7;
    struct class_146625570 *v8;
    void *v12;
    uint32_t local_4c;
    uint8_t local_48[8];

    if (__builtin_expect(!!(a1->f0x1118_32 == 0), 1)) {
        return;
    }
    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&g_14999ab90));
    sub_140004b40(v1);
    v2 = (struct s_1427d5560_33 *)sub_1458404d0(((struct s_141541500_0 *)(v1->f0x28_64)), v1->f0x30_16, 0xa9360976);
    sub_144d9dab0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1427d5560_34 *)v2->f0x8_64;
    v4 = a1->f0x1118_32;
    sub_14193d060(local_48);
    v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v3->f0x18_64, 2))(((char *)((void *)v3)) + 24, local_48);
    local_4c = 0;
    v6 = v5 == 0 ? NULL : v3;
    v7 = (struct class_146625220 *)sub_144f97130(64);
    if (v7 != NULL) {
        *(v256_u *)&v7->f0x8_32 = v256(0, 0, 0, 0);
        v7->f0x8_32 = 1;
        v7->f0x28_64 = 0;
        *(uint128_u *)(((char *)((void *)v7)) + 16) = 0;
        v7->vt = ((struct class_146625220_vtbl *)((void *)&g_146625220));
        v7->f0x30_64 = (uint64_t)&g_146625250;
        v7->f0x38_32 = v4;
        v8 = (struct class_146625570 *)sub_144f97130(32);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            *(v256_u *)v8 = v256(0, 0, 0, 0);
            ((struct class_146625570 *)(v8))->ctor();
            v7->f0x28_64 = (uint64_t)v8;
        } else {
            v7->f0x28_64 = 0;
            v9 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
            if (v9 == 1) {
                ((struct class_146625220 *)(v7))->deleting_dtor(1);
            }
            v7 = NULL;
        }
    }
    *(ptr_u *)local_48 = v7;
    sub_141cf4ad0(((struct s_141cf4ad0_0 *)(v6)), &local_4c, ((struct s_141cf4ad0_2 *)(v6->f0x4c8_64)), local_48);
    v10 = local_4c;
    a1->f0x111c_32 = v10;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = (struct s_1427d5560_34 *)v2->f0x8_64;
        v12 = ((char *)((void *)a1)) + 40;
        sub_14193d060(local_48);
        v13 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v11->f0x18_64, 2))(((char *)((void *)v11)) + 24, local_48);
        *(uint32_u *)local_48 = 2;
        *(uint16_u *)&local_48[4] = 0xff01;
        sub_145808f90(((struct class_1461aae90 *)(v13 != 0 ? (uint64_t)v11 : 0)), v10, v12, 2049, 11, ((uint64_t)(local_48)));
    }
    sub_140004b40(v1);
    sub_144d9dab0(v1);
    return;
}

void sub_1427d5740(struct class_1462f1ef0 *a1)
{
    struct s_1427d5740_32 *v1;
    uint32_t v2;
    void *v3;
    uint8_t v4;
    uint8_t local_30[6];

    if (__builtin_expect(!!(a1->f0x1048_64 != 0), 0)) {
        sub_14230d240(((struct s_14230d240_0 *)(*(uint64_u *)&g_149e24970)), local_30, ((struct s_140045f20_0 *)(((char *)((void *)a1)) + 4160)));
        v1 = ((struct s_14001a900_38 *)(*(ptr_u *)&g_149e24970));
        v2 = *(uint32_u *)local_30;
        v3 = ((char *)((void *)a1)) + 40;
        sub_14193d060(local_30);
        v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_30);
        *(uint32_u *)local_30 = 2;
        *(uint16_u *)&local_30[4] = 0xff01;
        sub_145808f90(((struct class_1461aae90 *)(v4 != 0 ? (uint64_t)v1 : 0)), v2, v3, 2049, 11, ((uint64_t)(local_30)));
    }
    return;
}

void sub_1427d57f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a650;
    return;
}
