#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/scene/scene_14042cc10.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14076f860.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/scene/scene_141f86ac0.h"
#include "americas/src/sub_story/game/scene/scene_142012e50.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/scene/scene_142524430.h"
#include "americas/src/sub_story/game/scene/scene_1425244a0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b430.h"
#include "americas/src/sub_story/game/scene/scene_14254b460.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1452f46d0.h"

void sub_14053aac0(struct s_14053aac0_0 *a1, struct s_14053aac0_1 *a2, uint32_t a3)
{
    struct s_14053aac0_32 *v1, *v3;
    struct s_14053aac0_1 *v2;
    struct s_14053aac0_33 *v4;
    uint32_t v5, v6, v8, v10;
    struct s_14053aac0_34 *v7;
    struct s_14053aac0_37 *v9;
    float v11, v16;
    void *v12, *v15;
    uint64_t v13, v14;
    int32_t v17, v18;

    v1 = (struct s_14053aac0_32 *)a1->f0x28_64;
    if (v1 == NULL || v1->f0x28_64 == 0) {
        return;
    }
    a1->f0x11ca_8 = a1->f0x11ca_8 & 0x3f;
    if (a2 == NULL || a2->f0x30_8 != 3) {
        v2 = NULL;
    } else {
        v2 = (uint8_t)sub_144e72530(a2->f0x9c_32) == 0 ? a2 : NULL;
    }
    sub_1452f46d0(a1, v2, a3);
    sub_14053b200(a1, v2);
    sub_14053b3e0(a1, v2, a3);
    sub_14053ac80(a1, *(uint32_u *)&g_14abbef4c);
    sub_14053acc0(a1);
    v3 = (struct s_14053aac0_32 *)a1->f0x28_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14053aac0_33 *)v3->f0x28_64;
    }
    v5 = a1->f0x14_32;
    if (v5 == -1) {
        v6 = *(uint32_u *)(v4->f0x10_64 + 40);
    } else if (v5 >= v4->f0x118_16) {
        v6 = *(uint32_u *)(v4->f0x10_64 + 40);
    } else {
        v7 = *(ptr_u *)(v4->f0x110_64 + ((uint64_t)v5 << 3));
        if (v7 == NULL) {
            v6 = *(uint32_u *)(v4->f0x10_64 + 40);
        } else {
            v8 = *(uint32_u *)(v7->f0x10_64 + 224);
            if (v8 != 0) {
                v6 = v8;
            } else {
                v6 = *(uint32_u *)(v4->f0x10_64 + 40);
            }
        }
    }
    if (v6 != 4) {
        return;
    }
    v9 = (struct s_14053aac0_37 *)sub_14042cc10(a1->f0x340_64);
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x4_32;
    if (v10 == 0) {
        return;
    }
    v11 = (float)(int32_t)a1->f0x11a0_32;
    v12 = (void *)v9->f0x8_64;
    v13 = ((uint64_t)v10 << 6) + ((uint64_t)v10 << 7);
    v14 = 0;
    do {
        v15 = v12 + v14;
        v16 = *(float_u *)(v15 + 164);
        if (!(*(float_u *)(v15 + 160) > v16)) goto continue_b24;
        if ((a1->f0x11cb_8 & 2) != 0) {
            v17 = *(uint32_u *)(a1->f0x328_64 + (uint64_t)a1->f0x338_32 * 20 + 16);
        } else {
            v17 = (int16_t)a1->f0x31a_16;
        }
        v18 = f32_to_i32_trunc(v16 * v11 / *(float_u *)(v15 + 168));
        if (v17 > v18) {
            sub_140dfb290(a1, (uint32_t)v18, 0xffffffff);
        }
    continue_b24:
        v14 = v14 + 192;
    } while (v13 != v14);
    return;
}

void sub_14053ac80(struct s_14053ad10_0 *a1, uint128_t a2)
{
    sub_14053b090(a1);
    sub_14053af40(a1, a2);
    sub_14053ad10(a1, a2); return;
}

void sub_14053acc0(struct s_14053acc0_0 *a1)
{
    uint8_t v1, v2;
    struct s_1404832b0_0 *v3;

    v1 = a1->f0x11cb_8;
    v2 = v1;
    if ((v1 & 0x10) == 0) {
        return;
    }
    if (a1->f0x10b8_32 != *(uint32_u *)&g_14abbef44) {
        v3 = (struct s_1404832b0_0 *)a1->f0x780_64;
        if (v3 != NULL) {
            sub_1404832b0(v3);
            v2 = a1->f0x11cb_8;
        }
        a1->f0x11cb_8 = v2 & 0xef;
    }
    return;
}

void sub_14053ad10(struct s_14053ad10_0 *a1, uint128_t a2)
{
    if ((a1->f0x11cb_8 & 8) != 0) {
        sub_140c920b0((void *)a1 + 4224, a2);
        if (0.001f > 0.8f - a1->f0x1080_f32) {
            a1->f0x11cb_8 = a1->f0x11cb_8 & 0xf7;
        }
    }
    return;
}

int32_t sub_14053ad60(struct s_14053ad60_0 *a1)
{
    void *v1;
    uint32_t v2, v4;
    struct s_14053ad60_32 *v3;

    v1 = (void *)a1->f0x348_64;
    if (v1 != NULL) {
        VCALL(v1, 11)(v1);
    }
    if ((a1->f0x11ca_8 & 1) == 0 || (int8_t)a1->f0x11c9_8 <= -1) {
        v2 = 0;
    } else {
        v3 = (struct s_14053ad60_32 *)a1->f0x28_64;
        if ((uint8_t)sub_1450e1330(v3, 130) == 0) {
            if ((uint8_t)sub_1450e1330(v3, 131) == 0) {
                v2 = 0;
            } else {
                v2 = 1;
            }
        } else {
            v2 = 1;
        }
    }
    if ((a1->f0x11c8_8 & 1) != 0) {
        v4 = a1->f0x30c_32;
        if (v4 >= a1->f0x310_32) {
            sub_140dfa900(a1, v4 + (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 16) + 372) * 1000.0f));
            v2 = 7;
        }
    }
    sub_14053ae30(a1);
    a1->f0x314_32 = a1->f0x30c_32;
    return v2;
}

void sub_14053ae30(struct s_14053ae30_0 *a1)
{
    uint8_t v1, v7, v8, v9, v10, v11, v12, v13;
    struct s_14053ae30_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v18;
    void *v6, *v17;
    struct s_14053ae30_33 *v14;
    struct s_14053ae30_34 *v15;
    struct s_14053ae30_35 *v16;
    bool v19;

    v1 = a1->f0x11c8_8;
    if ((v1 & 0xc0) != 64) {
        return;
    }
    v2 = (struct s_14053ae30_32 *)a1->f0x340_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v3) == 0) {
        return;
    }
    v4 = sub_144d9fa40(v3);
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v6 = (void *)(v4 + v5);
    v7 = *(uint8_t *)(v6 + 24);
    if (v7 != 30) {
        v8 = v7;
    } else {
        v9 = *(uint8_t *)(v6 + 25);
        if (v9 != 30) {
            v8 = v9;
        } else {
            v10 = *(uint8_t *)(v6 + 26);
            if (v10 != 30) {
                v8 = v10;
            } else {
                v11 = *(uint8_t *)(v6 + 27);
                if (v11 != 30) {
                    v8 = v11;
                } else {
                    v12 = *(uint8_t *)(v6 + 28);
                    if (v12 != 30) {
                        v8 = v12;
                    } else {
                        v13 = *(uint8_t *)(v6 + 29);
                        if (v13 == 30) {
                            return;
                        }
                        v8 = v13;
                    }
                }
            }
        }
    }
    v14 = *(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160);
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_14053ae30_34 *)v14->f0x18_64;
    v16 = (struct s_14053ae30_35 *)v15->f0x8_64;
    if (v16 != NULL) {
        v17 = (void *)v16->f0x0_64;
        v18 = sub_1401cfe60(v17, v16->f0x30_32, 0x98e1750c, 0x2d4d0034);
        if (v18 != 0) {
            v19 = *(uint32_u *)(v15->f0x0_64 + ((uint64_t)*(uint16_u *)(v17 + (uint64_t)((uint32_t)((v18 - (uint64_t)v17) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1;
            if (!v19) {
                a1->f0x11c8_8 = v1 | 0x80;
            }
        }
    }
    return;
}

void sub_14053af40(struct s_14053af40_0 *a1, uint128_t a2)
{
    float v1, v2, v4, v8;
    struct s_14053af40_33 *v3;
    struct s_14053af40_32 *v5;
    bool v6;
    struct s_14053af40_34 *v7;

    if ((a1->f0x11cb_8 & 4) == 0) {
        return;
    }
    sub_140c920b0((void *)a1 + 4248, a2);
    v1 = a1->f0x1098_f32;
    sub_140c920b0((void *)a1 + 4200, a2);
    v2 = a1->f0x1068_f32;
    v3 = (struct s_14053af40_33 *)sub_142527ea0(a1->f0x28_64, a1->f0x340_64);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x10b0_f32 - v2;
    v3->f0x2c_f32 = v4;
    v5 = (struct s_14053af40_32 *)a1->f0x340_64;
    v6 = v5 == NULL;
    if (!v6) {
        v7 = (struct s_14053af40_34 *)sub_144e8f970(v5->f0x9c_32);
        if (v7 != NULL) {
            v7->f0xc0_8 = f32_to_i32_trunc(v1 * 255.0f);
            v4 = v3->f0x2c_f32;
        }
    }
    v8 = a1->f0x10b0_f32;
    if (v8 * 0.055555556f > v4) {
        a1->f0x11cb_8 = a1->f0x11cb_8 | 8;
        a1->f0x1090_32 = 0x3f800000;
        a1->f0x1080_64 = 0;
        a1->f0x1070_64 = 0x3f8000003f800000;
        v3->f0x2c_f32 = v8;
        a1->f0x11cb_8 = a1->f0x11cb_8 & 0xfb;
        if (!v6) {
            sub_142526070(v5, 0);
            sub_142bf8d20(v5); return;
        }
    }
    return;
}

void sub_14053b090(struct s_14053b090_0 *a1)
{
    struct s_14053b090_32 *v1;
    uint32_t v2, v6, v7, v8;
    struct s_14053b090_33 *v3;
    struct s_14053b090_34 *v4;
    struct s_14053b090_37 *v5;
    struct s_14053b090_35 *v9;
    struct s_14053b090_36 *v10;
    uint64_t local_40;
    uint8_t local_38[32];

    if ((uint8_t)sub_1450e1330(a1->f0x28_64, 190) == 0) {
        return;
    }
    v1 = (struct s_14053b090_32 *)a1->f0x340_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14053b090_33 *)((void * (*)(FD_ANYARGS))sub_142524430)(v2, 190);
    if ((v3 != NULL && (v3->f0x10_8 & 2) != 0) || v1->f0x38_64 == 0) {
        return;
    }
    v4 = (struct s_14053b090_34 *)sub_144de6230(v2);
    if (v4 == NULL) {
        v5 = (struct s_14053b090_37 *)sub_144dd1230(v2);
        if (v5 != NULL) {
            if ((v5->f0x10_8 & 1) != 0) {
                sub_1425244a0(a1); return;
            }
            *(ptr_u *)local_38 = &local_40;
            *(ptr_u *)&local_38[8] = (void *)sub_14254b430;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            local_40 = (uint64_t)v1;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_38);
        }
        v6 = a1->f0x10b4_32;
        v7 = *(uint32_u *)&g_14abbef40;
        if (v6 != 0) {
            v8 = v6;
        } else {
            a1->f0x10b4_32 = v7;
            v8 = v7;
        }
        if (!((float)(int64_t)(uint64_t)v7 >= (float)(int64_t)(uint64_t)v8 + 1500.0f)) {
            return;
        }
        sub_14254b460(a1);
        return;
    }
    v9 = (struct s_14053b090_35 *)sub_144dd1230(v4->f0x9c_32);
    if (v9 == NULL) {
        return;
    }
    if ((v9->f0x10_8 & 1) == 0) {
        return;
    }
    v10 = (struct s_14053b090_36 *)sub_144dd1230(v2);
    if (v10 == NULL) {
        return;
    }
    if ((v10->f0x10_8 & 1) == 0) {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_14254b430;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        local_40 = (uint64_t)v1;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
        return;
    }
    sub_1425244a0(a1); return;
}

void sub_14053b200(struct s_14053b200_0 *a1, struct s_14053b200_1 *a2)
{
    float v1;
    struct s_14053b200_32 *v2;
    int64_t v3;
    uint32_t v4, v7, v8, v10;
    struct s_14053b200_33 *v5;
    struct s_14053b200_34 *v6;
    struct s_14053b200_35 *v9;
    uint8_t local_58[32];
    uint8_t local_38[16];

    sub_141f86ac0(a1, a2);
    if ((a1->f0x11c9_8 & 2) != 0) {
        *(uint32_u *)local_58 = 0xbf800000;
        if ((uint8_t)sub_140bcd000(a1->f0x340_64, 0xb9c0051, local_58) != 0) {
            v1 = *(float_u *)local_58;
            if (v1 == 0.0f || v1 > a1->f0x1064_f32) {
                a1->f0x11c9_8 = a1->f0x11c9_8 & 0xfd;
                v2 = (struct s_14053b200_32 *)sub_145050850(a1->f0x754_32, a1->f0x758_64, 0x2efdde96);
                if (v2 != NULL) {
                    sub_14101a360(v2->f0x8c_32, v2->f0x90_64);
                    if ((a1->f0x11cb_8 & 2) == 0) {
                        v3 = 0;
                    } else {
                        v4 = a1->f0x338_32;
                        v3 = *(uint32_u *)((v4 < a1->f0x330_16 ? (uint64_t)v4 * 20 + a1->f0x328_64 : 0) + 12);
                    }
                    sub_1411d3b70(v2, v3);
                }
            }
            a1->f0x1064_f32 = v1;
        }
    }
    if (a1->f0x340_64 == 0) {
        return;
    }
    v5 = (struct s_14053b200_33 *)a1->f0xbb8_64;
    if (v5 == NULL || v5->f0x50_64 == 0) {
        return;
    }
    if (a2 != NULL) {
        v6 = (struct s_14053b200_34 *)sub_144eda820(a2->f0x9c_32);
        if (v6 != NULL && (v6->f0x15_8 & 2) != 0) {
            sub_14254b9d0(a1, v5);
        }
        if ((a1->f0x11ce_8 & 4) != 0) {
            if (a1->f0x330_16 != 0) {
                v7 = 0;
                do {
                    sub_14076fbd0(a1);
                    v8 = v7 + 1;
                    v7 = v8;
                } while (v7 < a1->f0x330_16);
            }
        }
    }
    if (a1->f0xc10_64 != 0) {
        v9 = *(ptr_u *)&g_14abbe940;
        v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_38 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        *(ptr_u *)&local_38[8] = a2;
        *(ptr_u *)local_58 = local_38;
        *(ptr_u *)&local_58[8] = (void *)sub_14254ba60;
        *(ptr_u *)&local_58[16] = (void *)sub_142254ff0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_58);
    }
    return;
}

void sub_14053b3e0(struct s_14053b3e0_0 *a1, struct s_14053b3e0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v9, v15;
    struct s_14053b3e0_32 *v2;
    uint8_t v5, v6;
    struct s_14053b3e0_1 *v7;
    uint128_t v8, v13;
    struct s_14053b3e0_33 *v10;
    struct s_14053b3e0_34 *v11;
    uint64_t v12;
    struct s_14053b3e0_35 *v14;
    uint8_t local_68[16];
    uint8_t local_58[32];

    if (a2 == NULL) {
        v1 = a1->f0x1050_32;
        if (v1 == 0x1ffff) {
            return;
        }
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            return;
        }
        if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            return;
        }
        a2 = (struct s_14053b3e0_1 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
    }
    v5 = a1->f0x11c8_8;
    if (((a2 == NULL) | ((v5 & 2) == 0)) != 0) {
        return;
    }
    if ((v5 & 4) != 0) {
        a1->f0xc18_32 = a1->f0xc18_32 + *(uint32_u *)&g_14abbef50;
        if (a3 - a1->f0xc1c_32 < 5001) {
            return;
        }
        sub_14254b590(a1, a3); return;
    }
    a1->f0xc18_32 = a1->f0xc18_32 + (uint32_t)f32_to_i64_trunc((1.0f - a1->f0xc20_f32) * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50);
    v6 = a2->f0x30_8;
    v7 = v6 == 3 ? a2 : NULL;
    v8 = sub_14254b640(a1, v7, a3);
    if (a1->f0x340_64 == 0 || (a1->f0x11cb_8 & 2) == 0) {
        return;
    }
    v9 = a1->f0x338_32;
    if (*(int32_u *)((v9 < a1->f0x330_16 ? (uint64_t)v9 * 20 + a1->f0x328_64 : 0) + 12) < 1) {
        return;
    }
    v10 = (struct s_14053b3e0_33 *)a1->f0x28_64;
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_14053b3e0_34 *)v10->f0x28_64;
    if (v11 == NULL) {
        return;
    }
    if (v6 != 3) {
        v12 = 0;
    } else {
        v12 = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(sub_144e58980(a2->f0x9c_32) != 0);
    }
    ((uint128_t (*)(FD_ANYARGS))sub_142012e50)(v11->f0x110_64, v11->f0x118_16, v12, 0,   &v13);
    if (!(0.0f >= as_f32((uint32_t)v8)) || !(as_f32((uint32_t)v13) > 0.0f)) {
        return;
    }
    v14 = *(ptr_u *)&g_14abbe940;
    v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_68 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    *(ptr_u *)&local_68[8] = v7;
    *(ptr_u *)local_58 = local_68;
    *(ptr_u *)&local_58[8] = (void *)sub_14254b6c0;
    *(ptr_u *)&local_58[16] = (void *)sub_142254ff0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_58);
    return;
}
