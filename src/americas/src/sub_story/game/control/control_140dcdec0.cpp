#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_1408fcb10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96620.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/audio/audio_140be9070.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/camera/camera_140e9d410.h"
#include "americas/src/sub_story/game/camera/camera_140e9d580.h"
#include "americas/src/sub_story/game/scene/scene_140ecbd80.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140f2f4f0.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/audio/audio_1411dd010.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/network/network_1414e4180.h"
#include "americas/src/sub_story/game/animation/animation_14152dbd0.h"
#include "americas/src/sub_story/game/animation/animation_14160bb30.h"
#include "americas/src/sub_story/game/physics/physics_1416b7410.h"
#include "americas/src/sub_story/game/physics/physics_1416bb460.h"
#include "americas/src/sub_story/game/task/ai_14178f2f0.h"
#include "americas/src/sub_story/game/control/control_141975b40.h"
#include "americas/src/sub_story/game/animation/animation_141a85520.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d950.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7da10.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7da70.h"
#include "americas/src/sub_story/game/system/system_1424c7730.h"
#include "americas/src/sub_story/game/animation/animation_142b8e720.h"
#include "americas/src/sub_story/game/animation/animation_142b8e820.h"
#include "americas/src/sub_story/game/animation/animation_142b8f790.h"
#include "americas/src/sub_story/game/physics/physics_14300d330.h"
#include "americas/src/sub_story/game/camera/camera_143c850b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/control/control_145717bc0.h"
#include "americas/src/sub_story/game/control/control_145717c10.h"
#include "americas/src/sub_story/game/control/control_145717c50.h"
#include "americas/src/sub_story/game/control/control_145717cb0.h"
#include "americas/src/sub_story/game/control/control_145717d80.h"
#include "americas/src/sub_story/game/control/control_145718210.h"
#include "americas/src/sub_story/game/peds/peds_145985f80.h"

int32_t class_146337d60::vf27(uint32_t a2, uint32_t a3)
{
    struct s_140dcdfe0_1 *v1;

    if ((int32_t)a2 < 0) {
        if (__builtin_expect(!!((a3 & 0xfffffffd) == 0), 0)) {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
        }
    } else {
        v1 = (struct s_140dcdfe0_1 *)this->f0x10_64;
        if (__builtin_expect(!!(a2 != 1), 0)) {
            if (a2 > 4) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (__builtin_expect(!!(a3 == 0), 0)) {
                    sub_140dcf2e0(this, v1);
                } else if (a3 != 2) {
                    if (a3 == 1) {
                        sub_140dcf210(this);
                    }
                } else {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                }
                break;
            case 1:
                return 1;
            case 2:
                if (__builtin_expect(!!(a3 != 1), 0)) {
                    if (a3 != 2) {
                        if (a3 == 0) {
                            sub_145717d80(this, v1);
                        }
                    } else {
                        sub_145717bc0(this);
                    }
                } else {
                    sub_140dd04b0(this, v1);
                }
                break;
            case 3:
                if (a3 != 1) {
                    if (__builtin_expect(!!(a3 == 2), 0)) {
                        this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    } else if (a3 == 0) {
                        sub_145717c50(this);
                    }
                } else {
                    sub_145717cb0(this, v1);
                }
                break;
            case 4:
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                } else {
                    if (a3 == 1) {
                        return a3;
                    }
                    if (a3 == 0) {
                        sub_140dcf430(this, v1);
                    }
                }
                break;
            default:
                __unreachable();
            }
        } else if (a3 != 1) {
            if (a3 != 0) {
                if (a3 == 2) {
                    sub_140dce4e0(this);
                }
            } else {
                sub_140dcf4e0(this, v1);
            }
        } else {
            sub_140dcdfe0(this, v1);
        }
    }
    return 0;
}

void sub_140dcdfe0(struct class_146337d60 *a1, struct s_140dcdfe0_1 *a2)
{
    struct s_140dcdfe0_32 *v1;
    struct s_140dcdfe0_33 *v2;
    uint64_t v3;
    struct s_140dce1f0_1 *v4;
    uint16_t v5;
    uint32_t v6;
    float v7;
    uint128_t v8, v10;
    struct s_140dcdfe0_34 *v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140dce550(a1, ((struct s_1402018a0_1 *)(((char *)((void *)a1)) + 704)));
    v1 = (struct s_140dcdfe0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_140dcdfe0_33 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
        if (v2 == NULL) {
            v3 = 4;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
    } else {
        v4 = (struct s_140dce1f0_1 *)v1->f0x1d00_64;
        if (__builtin_expect(!!((uint8_t)sub_140dce1e0(a1, v4) != 0), 0)) {
            v3 = 0;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if ((uint8_t)sub_142b8e940(v4) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_140a69620((uint8_t)a1->f0x2ba_16) != 0), 0)) {
                    v3 = 4;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                    sub_144ecf9b0(); return;
                }
            }
        }
        v2 = (struct s_140dcdfe0_33 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
        if (v2 == NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140dce8f0(v1->f0x1d10_32) != 0), 0)) {
                sub_144ecf9b0(); return;
            }
            v3 = 4;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
    }
    v5 = v2->f0x8_16;
    if (((uint8_t)v5 & 1) != 0) {
        v3 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    if ((v5 >> 9) & 1) {
        v3 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    sub_140dce230(a1);
    sub_140dce2e0(a1);
    sub_140dce3d0(a1);
    if (__builtin_expect(!!((v2->f0x8_8 & 2) != 0), 0)) {
        v6 = v2->f0x68_32;
        a1->f0x55c_32 = v6;
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0xad2b14ce, v6);
    }
    v7 = v2->f0x6c_f32;
    if (__builtin_expect(!!(v7 >= 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_142b8f790)(a1,   &v8);
        if (as_f32((uint32_t)v8) >= 0.0f && v7 > as_f32((uint32_t)v8)) {
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0xd58d0663, v7);
        }
    }
    if (__builtin_expect(!!((a1->f0x2b8_8 & 4) == 0), 1)) {
        sub_144ecf9b0(); return;
    }
    v9 = (struct s_140dcdfe0_34 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
    if (v9 == NULL) {
        v10 = 0x3f000000;
    } else {
        v10 = v9->f0x84_32;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0xb50b5c9a, v10);
    sub_144ecf9b0(); return;
}

int32_t sub_140dce1e0(struct s_140dcedf0_0 *a1, struct s_140dce1f0_1 *a2)
{
    return sub_140dce1f0(a1, a2, 1);
}

int32_t sub_140dce1f0(struct s_140dcedf0_0 *a1, struct s_140dce1f0_1 *a2, uint8_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2->f0x5_8 & 8) != 0) {
        return v1;
    }
    v2 = ((uint64_t)(sub_140dcedf0(a1)));
    if (v2 != 0) {
        if (__builtin_expect(!!(v2 == a2->f0x20_64), 0)) {
            return v1;
        }
    } else if (a3 == 0) {
        return v1;
    }
    return 0;
}

void sub_140dce230(struct class_146337d60 *a1)
{
    struct s_140dce920_2 *v1;
    int32_t v2;
    uint8_t local_38[17];

    v1 = (struct s_140dce920_2 *)sub_1410faa20(((void *)(a1->f0x240_64)));
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_38 = 0;
    *(uint8_t *)&local_38[16] = 1;
    sub_140dcedd0(((struct s_140dce920_1 *)(local_38)));
    sub_140dce920(a1, ((struct s_140dce920_1 *)(local_38)), v1, 0);
    if (*(uint32_u *)&local_38[4] == a1->f0x54c_32) {
        v2 = *(uint32_u *)&local_38[8];
        if (v2 == a1->f0x550_32 && *(uint32_u *)&local_38[12] == a1->f0x554_32) {
            if (v2 != 0) {
                return;
            }
            if (((a1->f0x558_8 ^ *(uint8_t *)&local_38[16]) & 1) == 0) {
                return;
            }
        }
    }
    sub_140dd0010(a1, ((struct s_1402018a0_1 *)(((char *)((void *)a1)) + 704)), ((struct s_140dd0010_2 *)(local_38)), ((struct s_140dd01e0_0 *)(v1)), 1);
    return;
}

void sub_140dce2e0(struct class_146337d60 *a1)
{
    struct s_140dce2e0_32 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4;
    bool v5;
    uint128_t v8;
    uint8_t local_38[16];

    v1 = (struct s_140dce2e0_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
    *(uint128_t *)local_38 = *(uint128_u *)(((char *)((void *)a1)) + 604);
    v2 = *(uint32_u *)local_38;
    v3 = *(uint32_u *)&local_38[4];
    v4 = sub_140bb6f70(v2, v3);
    v5 = v1 == NULL;
    if (v5 || (uint8_t)v4 != 0) {
        v6 = v2;
        v7 = v3;
    } else {
        *(uint128_t *)local_38 = *(uint128_u *)(((char *)((void *)v1)) + 88);
        v6 = *(uint32_u *)local_38;
        v7 = *(uint32_u *)&local_38[4];
    }
    if (__builtin_expect(!!((uint8_t)sub_140bb6f70(v6, v7) != 0), 1)) {
        sub_145718210(a1, ((struct s_1402018a0_1 *)(((char *)((void *)a1)) + 704)), ((struct s_140133020_3 *)(local_38)));
        sub_145717c10(a1); return;
    }
    if ((a1->f0x2b8_8 & 0x10) == 0) {
        return;
    }
    if ((a1->f0x2bb_8 & 8) != 0) {
        if (v5) {
            v8 = 0xbf800000;
        } else {
            v8 = v1->f0x44_32;
        }
        sub_142b8e960(a1, v8);
        a1->f0x2bb_8 = a1->f0x2bb_8 & 0xf7;
    } else if (!v5 && (v1->f0x8_8 & 4) != 0) {
        sub_142b8e960(a1, -1.0f); return;
    }
    return;
}

void sub_140dce3d0(struct class_146337d60 *a1)
{
    struct s_140dce3d0_32 *v1;
    struct s_140dce3d0_33 *v2;
    uint32_t v3, v5, v6, v9;
    struct s_140dce3d0_34 *v4;
    void *v7;
    struct s_140dce3d0_35 *v8;
    uint16_t v10;

    if ((a1->f0x2b9_8 & 0x10) != 0) {
        return;
    }
    v1 = (struct s_140dce3d0_32 *)sub_140dcedf0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140dce3d0_33 *)sub_140a09d30(((void *)(v1->f0x10_64)), v1->f0x18_16, 0);
        if (v2 != NULL) {
            v3 = v2->f0x15c_32;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v5 = v3 & 0x1ffff;
                v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
                if ((~v6 & v4->f0x30_32) == 0) {
                    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v8 = (struct s_140dce3d0_35 *)sub_144fa4e80(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
                            if (v8 != NULL) {
                                v9 = v8->f0x180_32 & 0x400000;
                                sub_14025cea0(((struct class_14633aab0 *)(a1->f0x310_64)), 0xe58705e5, (uint8_t)(v9 >> 22));
                                if (v9 != 0) {
                                    v10 = a1->f0x2b8_32 | 0x1000;
                                    a1->f0x2b8_16 = v10;
                                    return;
                                }
                                v10 = (uint32_t)a1->f0x2b8_16 & 0xefff;
                                a1->f0x2b8_16 = v10;
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x310_64)), 0xe58705e5, 0);
    v10 = (uint32_t)a1->f0x2b8_16 & 0xefff;
    a1->f0x2b8_16 = v10;
    return;
}

void sub_140dce4e0(struct class_146337d60 *a1)
{
    uint16_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x2b8_16;
    a1->f0x2b8_16 = v1 & 0xfffb;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) != 0), 0)) {
        sub_140dd0400(a1, 0);
        a1->f0x2b8_8 = a1->f0x2b8_8 & 0xbf;
    }
    sub_140dd0e50(a1);
    sub_140dce540(a1);
    sub_140dcf7c0(a1);
    sub_144ecf9b0(); return;
}

void sub_140dce540(void *a1)
{
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)(a1)) + 1880))); return;
}

void sub_140dce550(struct class_146337d60 *a1, struct s_140dce550_1 *a2)
{
    uint64_t rbp;
    struct s_140dce550_32 *v1;
    bool v2;
    struct s_140dce550_33 *v3;
    struct s_140dce550_34 *v4;
    uint32_t v5, v7, v8, v18, v21, v22;
    struct s_140dce550_35 *v6;
    void *v9, *v10;
    uint64_t v11, v16, v17, v26, v27;
    uint8_t v12, v23, v24;
    uint128_t v13, v25;
    struct s_140dce550_37 *v14;
    struct s_140dce550_38 *v15;
    struct s_140dcee80_0 *v19;
    struct s_140dce550_36 *v20;
    uint8_t local_49;

    v1 = (struct s_140dce550_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
    v2 = v1 == NULL;
    if (!v2) {
        sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0xfbefc387, (uint8_t)(((uint32_t)v1->f0x8_16 >> 10) & 1));
        sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0xaf7eb03d, (uint8_t)(((uint32_t)v1->f0x8_16 >> 11) & 1));
    }
    v3 = (struct s_140dce550_33 *)sub_140dcedf0(a1);
    if (v3 != NULL) {
        v4 = (struct s_140dce550_34 *)sub_140a09d30(((void *)(v3->f0x10_64)), v3->f0x18_16, 0);
        if (v4 != NULL) {
            v5 = v4->f0x15c_32;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) == 0) {
                    if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 != NULL) {
                            v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                            if (__builtin_expect(!!((*(uint8_t *)(((char *)(v10)) + 52) & 1) == 0), 0)) {
                                v11 = ((uint64_t)(sub_144de6230(*(uint32_u *)(((char *)(v10)) + 156))));
                                if (v11 != a1->f0x10_64) {
                                    v12 = 0;
                                    rbp = (rbp & 0xffffffffffffff00) | 1;
                                    v13 = 0;
                                    goto L_b21;
                                }
                            }
                        }
                    }
                }
            }
            if (__builtin_expect(!!((int8_t)a1->f0x2ba_8 <= -1), 1)) {
                v12 = 0;
                goto L_b10;
            }
            v12 = 0;
            v13 = 0;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            goto L_b21;
        }
    }
    v14 = (struct s_140dce550_37 *)sub_140dce8c0(((struct s_14006a130_0 *)(a1->f0x18_64)), (uint8_t)a1->f0x2b8_16);
    v12 = 1;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        v15 = (struct s_140dce550_38 *)v14->f0x238_64;
        if (v15 != NULL) {
            if ((v15->f0x34_8 & 1) != 0) {
                v16 = ((uint64_t)(sub_144de6230(v15->f0x9c_32)));
                if (v16 == a1->f0x10_64) {
                    v17 = sub_144f662d0(v15);
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    if (__builtin_expect(!!((uint8_t)v17 == 0), 1)) {
                        v4 = NULL;
                        goto L_b10;
                    }
                    v13 = 0;
                    v4 = NULL;
                    goto L_b21;
                }
            }
        }
    }
    v13 = 0;
    v4 = NULL;
    rbp = (rbp & 0xffffffffffffff00) | 1;
    goto L_b21;
L_b10:
    if (__builtin_expect(!!((a1->f0x235_8 & 0x10) != 0 && (a1->f0x2bb_8 & 0x10) == 0), 0)) {
        v13 = 0;
        rbp = (rbp & 0xffffffffffffff00) | 1;
    } else {
        local_49 = 0;
        if (v12 == 0) {
            v18 = v4->f0x15c_32;
            if (v18 == 0x1ffff) {
                v19 = NULL;
            } else {
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v21 = v18 & 0x1ffff;
                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                if ((~v22 & v20->f0x30_32) != 0) {
                    v19 = NULL;
                } else if ((v22 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_140dcee80_0 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140dcee80(v19, &local_49, 0, 0) != 0), 0)) {
                if (local_49 == 1) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    if (((uint32_t)a1->f0x2b8_16 & 0x120) == 0) {
                        v13 = *(uint32_u *)&g_1492de724;
                        goto L_b21;
                    }
                    v13 = *(uint32_u *)&g_1492de730;
                    goto L_b21;
                }
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)&g_1492de7ac != 1 || (a1->f0x2b8_8 & 0x20) == 0), 1)) {
            if (*(uint8_t *)&g_1492de7ad != 1 || (a1->f0x2b9_8 & 1) == 0) {
                rbp = 0;
                v13 = 0x3e800000;
                goto L_b21;
            }
        }
        v13 = *(uint32_u *)&g_1492de728;
        rbp = (rbp & 0xffffffffffffff00) | 1;
    }
L_b21:
    sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0xe686db0a, 0);
    sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0x6575534a, (uint8_t)rbp);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xa1a4d4b5, v13);
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v23 = 0;
        v24 = 0;
        v25 = 0x3e800000;
    } else if (((uint32_t)a1->f0x2b8_16 & 0x120) != 0) {
        v26 = sub_140a96620(((struct s_140551590_0 *)(v4)));
        v24 = v26;
        v23 = (uint8_t)v26 ^ 1;
        v25 = 0;
    } else if (v2) {
        v23 = 0;
        v24 = 0;
        v25 = 0x3e800000;
    } else if ((v1->f0x9_8 & 0x10) != 0) {
        v27 = sub_140a96620(((struct s_140551590_0 *)(v4)));
        v24 = v27;
        v23 = (uint8_t)v27 ^ 1;
        v25 = 0;
    } else {
        v23 = 0;
        v24 = 0;
        v25 = 0x3e800000;
    }
    sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0x411825b3, v23);
    sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0xe6288477, v24);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0x1530fe9b, v25); return;
}

void *sub_140dce8c0(struct s_140dce8c0_0 *a1, uint8_t a2)
{
    if (((a1 == NULL) | ((a2 & 8) == 0)) != 0 || (a1->f0xd0_32 & 0x7ff) != 299) {
        a1 = NULL;
    }
    return (void *)a1;
}

int8_t sub_140dce8f0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = sub_144e3f250(*(uint32_u *)&g_14abbef40, a1);
        v2 = 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_140dce920(struct class_146337d60 *a1, struct s_140dce920_1 *a2, struct s_140dce920_2 *a3, uint8_t a4)
{
    bool v1;
    struct s_140dce920_32 *v2;
    uint64_t v3, v19;
    uint32_t v4, v9, v12, v13, v18, v25, v27, v29, v32, v33;
    uint16_t v5, v14;
    struct s_140dce920_33 *v6;
    struct s_140dce920_34 *v7;
    uint8_t v8, v16, v17, v20, v21, v23, v24, v28, v30, v31;
    struct s_140dcee80_0 *v10;
    struct s_140dce920_35 *v11;
    struct s_140dce920_36 *v15;
    struct s_140dce920_37 *v22;
    struct s_140dce920_38 *v26;
    uint8_t local_59[17];
    uint32_t local_48;
    uint32_t local_44;

    sub_140dcedd0(a2);
    v1 = a4 != 0;
    if (v1) {
        a2->f0x0_32 = a1->f0x274_32;
        a2->f0x4_32 = 0x9746f072;
    } else {
        a2->f0x10_32 = a1->f0x558_32;
        *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)a1)) + 1352);
    }
    a2->f0xc_32 = a3->f0x26c_32;
    v2 = (struct s_140dce920_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = sub_144e6ea40(v2->f0x9c_32);
        if (v3 != 0) {
            sub_14013fb30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), &local_48, 0x18e33df38);
            v4 = local_48;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                if (((struct class_1464011d0 *)(*(uint64_u *)&g_14abc3ad0))->sub_140b24940(&local_48) != 0) {
                    a2->f0xc_32 = v4;
                }
            }
        }
    }
    *(uint8_t *)local_59 = 0;
    *(ptr_u *)&local_59[9] = a3;
    v5 = a1->f0x2b8_16;
    a1->f0x2b8_16 = v5 & 0xf9ff;
    v6 = (struct s_140dce920_33 *)sub_140dcedf0(a1);
    if (v6 == NULL) {
        v7 = NULL;
        v8 = 0;
    } else {
        v7 = (struct s_140dce920_34 *)sub_140a09d30(((void *)(v6->f0x10_64)), v6->f0x18_16, 0);
        if (v7 == NULL) {
            v8 = 0;
            v7 = NULL;
        } else {
            v9 = v7->f0x15c_32;
            if (v9 == 0x1ffff) {
                v10 = NULL;
            } else {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v12 = v9 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                    v10 = NULL;
                } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_140dcee80_0 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_140dcee80(v10, local_59, 0, 0) != 0), 0)) {
                a2->f0xc_32 = (uint8_t)sub_140a96620(((struct s_140551590_0 *)(v7))) != 0 ? (uint32_t)0x2ea06815 : 0x519dfe76;
                a2->f0x0_32 = *(uint32_u *)&g_1492de724;
                v14 = a1->f0x2b8_16;
                if (((uint32_t)v14 & 0x120) != 0) {
                    a2->f0x0_32 = *(uint32_u *)(g_1492de728 + ((uint64_t)*(uint8_t *)local_59 << 3));
                }
                a1->f0x2b8_16 = v14 | 0x200;
                v8 = 1;
            } else if ((v5 >> 9) & 1) {
                if ((a1->f0x2b8_8 & 0x20) == 0) {
                    v8 = 0;
                } else {
                    a2->f0x0_32 = *(uint32_u *)&g_1492de72c;
                    v8 = 0;
                }
            } else {
                v8 = 0;
            }
        }
    }
    v15 = (struct s_140dce920_36 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
    if (v1) {
        v16 = 1;
        v17 = 1;
    } else if (v15 == NULL) {
        v16 = 0;
        v17 = 0;
    } else {
        v18 = v15->f0x8_16;
        v16 = (v18 & 0x40) >> 6;
        v17 = (v18 & 0x20) >> 5;
    }
    if (__builtin_expect(!!(v8 != 0 && *(uint8_t *)local_59 == 1), 0)) {
        v19 = sub_140a96620(((struct s_140551590_0 *)(v7)));
        a2->f0x4_32 = (uint8_t)v19 != 0 ? (uint32_t)0x9c8116f2 : 0x8f9f0be6;
        a2->f0xc_32 = 0;
        a2->f0x0_32 = *(uint32_u *)&g_1492de724;
        a2->f0x10_8 = a2->f0x10_8 | 2;
        a1->f0x2b9_8 = a1->f0x2b9_8 | 6;
        v20 = a2->f0x10_8 & 2;
        v21 = v20 == 0;
        v17 = v17 | (v20 >> 1);
        v22 = ((struct s_140dce920_37 *)(*(ptr_u *)&local_59[9]));
    } else if (v16 != 0) {
        v23 = a2->f0x10_8;
        *(ptr_u *)&local_59[1] = v15;
        a2->f0x10_8 = v23 & 0xfd;
        local_44 = 0;
        v24 = *(uint8_t *)local_59;
        sub_140dcf1b0(v6, &local_44, v24);
        v25 = local_44;
        if (__builtin_expect(!!(v25 != 0), 0)) {
            if (a4 == 0) {
                v26 = ((struct s_140003a10_33 *)(*(ptr_u *)&local_59[1]));
                if ((int8_t)v26->f0x8_8 > -1) goto L_b36;
                a2->f0x0_32 = *(uint32_u *)(*(uint64_u *)&local_59[1] + 84);
            } else if ((a1->f0x234_8 & 8) == 0) {
                v26 = (struct s_140dce920_38 *)__clobbered_rcx;
                goto L_b36;
            }
            a2->f0x4_32 = v25;
            a2->f0x10_8 = a2->f0x10_8 | 2;
            v22 = ((struct s_140dce920_37 *)(*(ptr_u *)&local_59[9]));
            v27 = a1->f0x2b8_32;
            a1->f0x2b8_16 = v24 == 0 ? (v27 & 0xfffff9ff) | 0x200 : v27 | 0x600;
            v28 = 1;
            v21 = 0;
            v17 = v28 | (((v23 ^ a2->f0x10_8) & 2) >> 1);
            v15 = ((struct s_140dce920_36 *)(*(ptr_u *)&local_59[1]));
            goto L_b21;
        }
        v26 = (struct s_140dce920_38 *)__clobbered_rcx;
    L_b36:
        v22 = ((struct s_140dce920_37 *)(*(ptr_u *)&local_59[9]));
        v21 = 1;
        v29 = v22->f0x58_32;
        if (v29 == 0) {
            v17 = v17 | (((v23 ^ a2->f0x10_8) & 2) >> 1);
            v15 = ((struct s_140dce920_36 *)(*(ptr_u *)&local_59[1]));
        } else {
            a2->f0x4_32 = v29;
            v17 = v17 | (((v23 ^ a2->f0x10_8) & 2) >> 1);
            v15 = ((struct s_140dce920_36 *)(*(ptr_u *)&local_59[1]));
        }
    } else {
        if (a2->f0x4_32 == 0) {
            v21 = 1;
            v22 = ((struct s_140dce920_37 *)(*(ptr_u *)&local_59[9]));
            goto L_b22;
        }
        v30 = a2->f0x10_8 & 2;
        v21 = v30 == 0;
        v17 = v17 | (v30 >> 1);
        v22 = ((struct s_140dce920_37 *)(*(ptr_u *)&local_59[9]));
    }
L_b21:
    if (v21 == 0) {
        v31 = 0;
        goto L_b25;
    }
L_b22:
    if (__builtin_expect(!!(v1), 1)) {
        v32 = a1->f0x278_32;
    } else {
        if (__builtin_expect(!!((v17 & 1) == 0), 1)) {
            v17 = 0;
            v31 = 1;
            goto L_b25;
        }
        a2->f0x0_32 = v15->f0x54_32;
        v32 = v15->f0x50_32;
    }
    if (v32 != 0) {
        a2->f0x10_8 = a2->f0x10_8 & 0xfe;
        a2->f0x8_32 = v32;
        return;
    }
    v31 = 1;
L_b25:
    if (v21 != 0 && (v22->f0x278_8 & 4) != 0) {
        if ((v17 & 1) != 0) {
            a2->f0x10_8 = a2->f0x10_8 | 1;
            a2->f0x8_32 = 0;
        }
        return;
    }
    if (v31 == 0) {
        if ((v17 & 1) == 0) {
            return;
        }
        a2->f0x10_8 = a2->f0x10_8 & 0xfe;
        a2->f0x8_64 = 0;
        return;
    }
    a2->f0x10_8 = a2->f0x10_8 & 0xfe;
    if (a2->f0x8_32 != 0) {
        return;
    }
    v33 = *(uint32_u *)(*(uint64_u *)&local_59[9] + 76);
    if (v33 == 0) {
        return;
    }
    a2->f0x8_32 = v33;
    return;
}

void sub_140dcedd0(struct s_140dcedd0_0 *a1)
{
    *(uint64_u *)a1 = 0x3e800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x10_8 = a1->f0x10_8 | 1;
    return;
}

void *sub_140dcedf0(struct s_140dcedf0_0 *a1)
{
    struct s_140dcedf0_32 *v1;
    void *v2;

    v1 = (struct s_140dcedf0_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x8_8 & 1) != 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)a1->f0x250_64;
    }
    return v2;
}

uint64_t sub_140dcee30(struct s_140dcee40_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        return ((uint64_t)(sub_140dcee40(a1, a2)));
    }
    return 0;
}

void *sub_140dcee40(struct s_140dcee40_0 *a1, uint32_t a2)
{
    struct s_140dcee40_32 *v1;
    void *v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_140dcee40_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1d08_64;
        if (v2 != NULL) {
            if (a2 == 0 || *(uint32_u *)v2 == a2) {
                return v2;
            }
        }
    }
    return NULL;
}

int32_t sub_140dcee80(struct s_140dcee80_0 *a1, void *a2, struct s_140dcee80_2 *a3, struct s_140dcee80_3 *a4)
{
    uint64_t r12;
    uint64_t v1, v5, v8;
    uint32_t v2, v7, v11;
    uint8_t v3, v4;
    struct s_140066b50_0 *v6;
    struct s_140dcee80_32 *v9;
    uint16_t v10;
    struct s_141220200_2 *v12;
    struct s_140dcee80_33 *v13;
    uint32_t local_44;

    *(uint8_t *)a2 = 0;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else {
        sub_140dcf0a0(&local_44, a1, a3);
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            a3 = (struct s_140dcee80_2 *)sub_144de6230(a1->f0x9c_32);
            r12 = (r12 & 0xffffffffffffff00) | 1;
            if (a3 != NULL) {
                v2 = a3->f0x30_32;
                if (((uint32_t)28 >> (v2 & 0x1f)) & 1) {
                    v3 = v2;
                    goto L_b6;
                }
            }
            v4 = 1;
            a3 = NULL;
            goto L_b31;
        }
        v3 = a3->f0x30_8;
    L_b6:
        r12 = (r12 & 0xffffffffffffff00) | 1;
        if (v3 == 3) {
            v5 = sub_144e6ea40(a3->f0x9c_32);
            if (v5 != 0) {
                v6 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v5)));
                v7 = local_44;
                if (__builtin_expect(!!(v7 != 0), 1)) {
                    if ((uint8_t)sub_140087aa0(v7) != 0) {
                        if ((uint8_t)sub_140dcf0f0(v7) != 0) {
                            v8 = 0x1c796c2f6;
                        } else {
                            v8 = 0x195006173;
                        }
                        if ((uint8_t)sub_140066b50(v6, v8) != 0) {
                            v1 = v7;
                            *(uint8_t *)a2 = 1;
                            return (v1 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
                v1 = (uint32_t)sub_140066b50(v6, 0x21caa9ee);
                r12 = 0;
                v4 = 0;
                goto L_b14;
            }
        }
        v4 = 0;
    L_b31:
        v1 = 0;
        v6 = NULL;
    L_b14:
        v9 = (struct s_140dcee80_32 *)sub_1450da490(a1->f0x9c_32);
        if (v9 != NULL) {
            v10 = v9->f0x58_32;
            if ((v10 >> 10) & 1) {
                *(uint8_t *)a2 = 1;
                return (v1 & 0xffffffffffffff00) | 1;
            }
            v1 = (v10 >> 9) & 1 ? 1 : (uint32_t)(uint8_t)v1;
        }
        if ((uint8_t)v1 != 0) {
            return v1;
        }
        v11 = local_44;
        if (v11 == 0) {
            return v1;
        }
        if ((uint8_t)sub_140087aa0(v11) == 0) {
            return v1;
        }
        if ((uint8_t)r12 == 0) {
            v1 = (uint8_t)sub_140066b50(v6, (uint8_t)sub_140dcf0f0(v11) != 0 ? (uint64_t)0x1f47eaf7f : 0x155e22c0d) == 0 ? (uint32_t)(uint8_t)v1 : 1;
        }
        if (v4 != 0 || a3->f0x30_8 != 3) {
            return v1;
        }
        if ((uint8_t)sub_140dcf140(a3->f0x9c_32) == 0) {
            return v1;
        }
        if (a4 == NULL) {
            v12 = (struct s_141220200_2 *)sub_141314150(a1);
            v13 = (struct s_140dcee80_33 *)sub_14038fb50(a1->f0x9c_32);
            a4 = (struct s_140dcee80_3 *)sub_1412201c0(((struct s_1412200e0_1 *)(sub_1408fe800(v13->f0x40_32, v13->f0x58_8))), v12, a1);
            if (a4 == NULL) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
        }
        if (__builtin_expect(!!((int8_t)a4->f0xc0_8 >= 0), 0)) {
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
    }
    return v1;
}

void sub_140dcf0a0(void *a1, void *a2, struct s_140dcf0a0_2 *a3)
{
    struct s_1452fbe00_1 *v1;

    if (a3 != NULL) {
        v1 = (struct s_1452fbe00_1 *)sub_144f3f020(a3->f0x9c_32);
        if (v1 != NULL) {
            sub_140c39280(((void *)(*(uint64_u *)sub_1452fb970(v1, a2))), a1); return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}

int8_t sub_140dcf0f0(uint32_t a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_20[12];

    sub_14300d3e0(((struct s_140004ce0_1 *)(local_20)));
    v1 = *(ptr_u *)local_20;
    v2 = *(uint32_u *)&local_20[8];
    v3 = (uint64_t)v2 << 2;
    v4 = ((char *)(v1)) + v3;
    if (v2 == 0) {
        return v1 != v4;
    }
    do {
        if (__builtin_expect(!!(*(uint32_u *)v1 == a1), 1)) {
            return v1 != v4;
        }
        v1 = ((char *)(v1)) + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    return v4 != v4;
}

int32_t sub_140dcf140(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_144eada80_0 *v3;

    v1 = sub_140dcf180(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v3 = (struct s_144eada80_0 *)sub_144d9f7c0(a1);
        if (v3 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144eada80(v3, 3) != 0), 1)) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_140dcf180(uint32_t a1)
{
    struct s_140dcf180_32 *v1;
    uint8_t v2;

    v1 = (struct s_140dcf180_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x234_8 & 0x40) >> 6;
    }
    return v2;
}

int32_t sub_140dcf1b0(struct s_140dcf1b0_0 *a1, void *a2, uint8_t a3)
{
    struct s_140a96670_0 *v1;
    uint32_t local_1c;

    if (a1 != NULL) {
        v1 = (struct s_140a96670_0 *)sub_140a09d30(((void *)(a1->f0x10_64)), a1->f0x18_16, 0);
        if (v1 != NULL) {
            sub_140a96670(v1, &local_1c);
            return sub_141c96790(a2, local_1c, a3);
        }
    }
    return 0;
}

void sub_140dcf210(struct class_146337d60 *a1)
{
    uint32_t v1;
    void *v2;
    struct class_14633aab0 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_142b8e940(((struct s_14004f730_32 *)(((char *)((void *)a1)) + 560))) == 0), 0)) {
        v1 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    v2 = ((char *)((void *)a1)) + 704;
    sub_1408e2260(v2, ((void *)(&g_1463c0910)));
    if ((uint8_t)sub_1402130b0(v2) == 0) {
        v1 = 2 - (uint32_t)((a1->f0x234_8 & 4) == 0);
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
        sub_144ecf9b0(); return;
    }
    v3 = (struct class_14633aab0 *)a1->f0x310_64;
    if (v3 == NULL) {
        sub_1402104d0(((struct class_146657060 *)(v2)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_1463c0910)), 0);
        v3 = (struct class_14633aab0 *)a1->f0x310_64;
        if (v3 == NULL) {
            if (3.0f > a1->f0xd4_f32) {
                sub_144ecf9b0(); return;
            }
            v1 = 4;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
    }
    if ((v3->f0x22c_8 & 2) == 0) {
        sub_140210500(((struct class_146657060 *)(v2)));
    }
    v1 = 2 - (uint32_t)((a1->f0x234_8 & 4) == 0);
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_140dcf2e0(struct class_146337d60 *a1, struct s_140dcf2e0_1 *a2)
{
    uint32_t v1, v5, v7;
    struct s_140dcf2e0_32 *v2;
    struct s_140dcf2e0_33 *v3;
    struct s_140dce1f0_1 *v4;
    struct s_140dcf2e0_34 *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (uint32_t)a1->f0x2b8_16 & 0xff7f;
    a1->f0x2b8_16 = v1;
    v2 = (struct s_140dcf2e0_32 *)a1->f0x18_64;
    if (v2 != NULL) {
        if ((v2->f0xd0_32 & 0x7ff) == 299) {
            a1->f0x2b8_16 = v1 | 8;
        }
    }
    v3 = (struct s_140dcf2e0_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v3 == NULL) {
        sub_144ecf9b0(); return;
    }
    v4 = (struct s_140dce1f0_1 *)v3->f0x1d00_64;
    if (v4 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_140dce1f0(a1, v4, 0) == 0) {
        sub_144ecf9b0(); return;
    }
    v5 = a1->f0x230_32;
    ((void (*)(FD_ANYARGS))sub_14160bb30)(a1, v4, 0);
    sub_14004f730(v3, 0);
    if ((a1->f0x235_8 & 2) != 0 && (a1->f0x2b8_8 & 1) != 0) {
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x310_64)), 0x62ac3dc7);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0x7e1f5dc3, a1->f0x274_32);
        a1->f0x2b8_8 = a1->f0x2b8_8 | 0x80;
    }
    v6 = (struct s_140dcf2e0_34 *)sub_14152dbd0(((struct s_14152dbd0_0 *)(v3)), a1->f0x230_32, v5);
    if (v6 != NULL) {
        v6->f0x10_64 = a1->f0x240_64;
        v7 = ((a1->f0x234_32 & 0x20) << 5) | ((uint32_t)v6->f0x8_16 & 0xfffffbff);
        v6->f0x8_16 = ((a1->f0x234_32 & 0x40) << 5) | (v7 & 0xfffff7ff);
        v6->f0x8_16 = v7;
    }
    sub_144ecf9b0(); return;
}

void sub_140dcf430(struct class_146337d60 *a1, struct s_1414b6bb0_0 *a2)
{
    struct s_140dcf430_32 *v1;
    struct s_140dcf430_33 *v2;
    float v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140dcf430_32 *)sub_140dcf4b0(((struct s_140aefc80_33 *)(a1->f0x18_64)), (uint8_t)a1->f0x2b8_16);
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_140dcf430_33 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x70_f32;
        if (__builtin_expect(!!(!(v3 >= 0.0f)), 0)) {
            v3 = 0.55f;
        }
    } else {
        v3 = 0.55f;
    }
    v1->f0x878_f32 = v3;
    sub_1414b6bb0(a2);
    sub_144ecf9b0(); return;
}

void *sub_140dcf4b0(struct s_140dcf4b0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & 8) == 0 || a1 == NULL || (a1->f0xd0_32 & 0x7ff) != 299), 0)) {
        a1 = NULL;
    }
    return (void *)a1;
}

void sub_140dcf4e0(struct class_146337d60 *a1, struct s_140dcf4e0_1 *a2)
{
    struct s_140dce920_2 *v1;
    void *v2;
    uint64_t v3;
    struct s_144e4e3b0_3 *v4;
    struct s_144e4e3b0_3 *v5;
    struct s_144e4e3b0_3 *v6;
    struct s_144e4e3b0_3 *v7;
    struct s_140dcf4e0_32 *v8;
    uint32_t v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140dce920_2 *)sub_1410faa20(((void *)(a1->f0x240_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 4);
    } else {
        v2 = ((char *)((void *)a1)) + 704;
        sub_140dcfa40(a1, ((struct s_1402018a0_1 *)(v2)), v1);
        v3 = sub_140dcfce0(a1->f0xd0_32, ((void *)(a1->f0x240_64)));
        sub_140210930(((struct class_14633aab0 *)(a1->f0x310_64)), 0x204169a7, (uint8_t)v3);
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0xd58d0663, a1->f0x26c_32);
        if ((v_eq32x4(*(uint128_u *)(((char *)((void *)v1)) + 556), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if ((uint8_t)sub_140dcfa00(a2->f0x9c_32, ((struct s_1408fcb10_0 *)(v1))) != 0) {
                v4 = (struct s_144e4e3b0_3 *)sub_140dd0f40(a1);
                v5 = (struct s_144e4e3b0_3 *)sub_140dd1040(a1);
                v6 = (struct s_144e4e3b0_3 *)sub_140dd1140(a1);
                v7 = (struct s_144e4e3b0_3 *)sub_140dd1240(a1);
                if (v4 != NULL && v5 != NULL && v6 != NULL && v7 != NULL) {
                    a1->f0x2b8_8 = a1->f0x2b8_8 | 4;
                    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0x4ee20708, v4);
                    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0x2cb52478, v5);
                    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0x59f3b869, v6);
                    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0x4f99571f, v7);
                    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0xb50b5c9a, a1->f0x28c_32);
                    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x310_64)), 0x97ca22d8);
                }
            }
        }
        if (__builtin_expect(!!((a1->f0x2b8_8 & 4) == 0), 1)) {
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x310_64)), 0xf429468b);
        }
        sub_140dcf920(a1, ((struct s_1402018a0_1 *)(v2)), a2);
        sub_140dd05d0(a1, ((struct s_140213530_1 *)(v2)));
        sub_140dcf710(a1, a2);
        v8 = (struct s_140dcf4e0_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
        if (v8 != NULL) {
            a1->f0x2ba_16 = a1->f0x2ba_16 & 0xe880;
            v8->f0x4_16 = v8->f0x4_16 & 0xe880;
            v9 = a1->f0x26c_32;
            v8->f0x1c_32 = v9;
            v8->f0x20_32 = v9;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_140dcf710(struct class_146337d60 *a1, struct s_140dcf790_0 *a2)
{
    void *v1;
    struct s_1403dbfb0_0 *v2;
    struct s_1403dbfb0_0 *v3;

    sub_140dcf7c0(a1);
    v1 = (void *)sub_140dcf790(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1403dbfb0_0 *)sub_140dcf880(a1, 0);
    if (v2 != NULL) {
        sub_1403dbdb0(v1, v2, 0, 0);
    }
    v3 = (struct s_1403dbfb0_0 *)sub_140dcf880(a1, 2);
    if (v3 != NULL) {
        sub_1403dbdb0(v1, v3, 0, 2); return;
    }
    return;
}

uint64_t sub_140dcf790(struct s_140dcf790_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x30_8 == 4), 0)) {
        sub_1412160d0(a1, 1, 1);
    }
    return sub_144d9fa40(a1->f0x9c_32);
}

void sub_140dcf7c0(struct class_146337d60 *a1)
{
    uint64_t v1, v2;
    struct class_146187b70 *v3;
    struct class_146187b70 *v4;
    struct class_146187b70 *v5;

    v1 = a1->f0x568_64;
    v2 = a1->f0x560_64;
    v3 = (struct class_146187b70 *)sub_140dcf860(((struct class_146187b70 *)(v2)), ((struct class_146187b70 *)(v1)), 0);
    if (v3 != NULL) {
        sub_140993770(((struct class_1463b6720 *)(v3)));
        v2 = a1->f0x560_64;
        v1 = a1->f0x568_64;
    }
    v4 = (struct class_146187b70 *)sub_140dcf860(((struct class_146187b70 *)(v2)), ((struct class_146187b70 *)(v1)), 1);
    if (v4 != NULL) {
        sub_140993770(((struct class_1463b6720 *)(v4)));
        v2 = a1->f0x560_64;
        v1 = a1->f0x568_64;
    }
    v5 = (struct class_146187b70 *)sub_140dcf860(((struct class_146187b70 *)(v2)), ((struct class_146187b70 *)(v1)), 2);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_140993770(((struct class_1463b6720 *)(v5))); return;
    }
    return;
}

struct class_146187b70 *sub_140dcf860(struct class_146187b70 *a1, struct class_146187b70 *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 == 2), 1)) {
        return (struct class_146187b70 *)a2;
    }
    if (a3 != 0) {
        return NULL;
    }
    return a1;
}

void *sub_140dcf880(struct class_146337d60 *a1, uint32_t a2)
{
    struct class_146187b70 *v1;

    v1 = (struct class_146187b70 *)sub_140dcf860(((struct class_146187b70 *)(a1->f0x560_64)), ((struct class_146187b70 *)(a1->f0x568_64)), a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return (void *)v1;
    }
    if (a2 != 2) {
        if (a2 != 0) {
            v1 = NULL;
        } else {
            v1 = (struct class_146187b70 *)sub_144f97130(40);
            if (v1 != NULL) {
                ((struct class_146187b70 *)(v1))->ctor_14();
                *(ptr_u *)(((char *)((void *)v1)) + 32) = a1;
                v1->vt = ((struct class_146187b70_vtbl *)((void *)&g_1463382b8));
            }
            a1->f0x560_64 = (uint64_t)v1;
        }
    } else {
        v1 = (struct class_146187b70 *)sub_144f97130(40);
        if (v1 != NULL) {
            ((struct class_146187b70 *)(v1))->ctor_14();
            *(ptr_u *)(((char *)((void *)v1)) + 32) = a1;
            v1->vt = ((struct class_146187b70_vtbl *)((void *)&g_1463382c8));
        }
        a1->f0x568_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void sub_140dcf920(struct class_146337d60 *a1, struct s_140dcf920_1 *a2, struct s_1414e41b0_0 *a3)
{
    void *v1;
    struct s_1416bb460_2 *v2;
    uint64_t v3;
    struct s_140dcf920_32 *v4;
    uint8_t v5;
    float v6;
    bool v7;

    v1 = (void *)sub_142b8f350(a1);
    if (v1 == NULL) {
        return;
    }
    sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)v1)), ((struct class_14633aab0 *)(a2->f0x50_64)));
    v2 = (struct s_1416bb460_2 *)a1->f0x250_64;
    if (v2 != NULL) {
        v3 = sub_1416bb460(a3, v1, v2, !((a1->f0x234_32 >> 10) & 1));
        v4 = (struct s_140dcf920_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
        if (v4 != NULL) {
            v4->f0x90_8 = v3;
        }
    }
    v5 = a1->f0x578_8;
    sub_1411dd010(((struct s_1411dd010_0 *)(((char *)((void *)a1)) + 1400)), a1->f0x274_32);
    v6 = a1->f0xd4_f32;
    v7 = f32_unordered(v6, 0.0f);
    if (!f32_lessgreater(v6, 0.0f) && !v7 && v5 != 0) {
        sub_1424c7730(((struct s_1411dd010_0 *)(((char *)((void *)a1)) + 1400)));
    }
    sub_142b8f3d0(a1, v1);
    sub_1414e4180(a1, *(uint64_u *)v1, a3); return;
}

int32_t sub_140dcfa00(uint32_t a1, struct s_140dcfa00_1 *a2)
{
    uint64_t rsi;

    if (__builtin_expect(!!((a2->f0x278_8 & 0x10) != 0), 0)) {
        if ((uint8_t)sub_144da28f0(a1) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_145073ad0(1, 1, 0) != 0), 0)) {
                return 0;
            }
            rsi = 0;
        }
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

void sub_140dcfa40(struct class_146337d60 *a1, struct s_140dcfa40_1 *a2, struct s_140dce920_2 *a3)
{
    struct s_140dcfa40_32 *v1;
    uint32_t v2, v4, v8, v17;
    uint16_t v3;
    struct s_144e4e3b0_3 *v5;
    struct s_140dcfa40_33 *v6;
    uint64_t v7, v11, v12, v13, v14, v15;
    struct s_1453de340_3 *v9;
    struct s_140dcfa40_34 *v10;
    void *v16, *v18;
    uint8_t v19;
    uint8_t local_58[17];

    sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0x9f3fb14d, 0);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0x3c2efefb, a1->f0x274_32);
    sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0x22ff909, 0);
    v1 = (struct s_140dcfa40_32 *)sub_140dcfda0(a1);
    sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0x1ee0c89, v1);
    v2 = a1->f0x270_32;
    a1->f0x55c_32 = v2;
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xad2b14ce, v2);
    *(uint128_t *)local_58 = 0;
    *(uint8_t *)&local_58[16] = 1;
    sub_140dcedd0(((struct s_140dce920_1 *)(local_58)));
    sub_140dce920(a1, ((struct s_140dce920_1 *)(local_58)), a3, 1);
    sub_140dd0010(a1, a2, ((struct s_140dd0010_2 *)(local_58)), ((struct s_140dd01e0_0 *)(a3)), 0);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xbec1ccb4, a1->f0x274_32);
    v3 = a1->f0x2b8_16;
    if (((uint8_t)v3 & 1) == 0) {
        v4 = v3;
    } else {
        sub_1402f0750(((struct class_14633aab0 *)(a2->f0x50_64)), 0x71b01613);
        v4 = a1->f0x2b8_16;
    }
    a1->f0x2b8_16 = v4 | 1;
    sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0x93e79915, 0);
    v5 = (struct s_144e4e3b0_3 *)sub_140dcfd20(((struct s_140005030_32 *)(a1->f0x2b0_64)));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0x93e79915, 1);
        sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0x9c688f9b, v5);
        v6 = (struct s_140dcfa40_33 *)a1->f0x2b0_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = 0x9746f072;
        } else {
            v8 = v6->f0x8_32;
            v7 = v8 != 0 ? v8 : 0x9746f072;
        }
        v9 = (struct s_1453de340_3 *)sub_1402a23d0(v7, 0x6f0783f5);
        sub_140a0d870(((struct class_14633aab0 *)(a2->f0x50_64)), 0x75aba42a, v9);
    }
    if (v1 != NULL) {
        v10 = (struct s_140dcfa40_34 *)v1->f0x40_64;
        v11 = (uint64_t)v10->f0x1c_32 & 0x7fffffff;
        if (v11 != 0) {
            v12 = v10->f0x20_64;
            v14 = (v11 << 4) + (v11 << 6);
            v13 = v12 == 1 ? 0 : v12 + (uint64_t)v10 + 32;
            v15 = 0;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(v13 + v15 + 64) == 0xea1fa17c), 0)) {
                    sub_140dd0400(a1, 1);
                    a1->f0x2b8_8 = a1->f0x2b8_8 | 0x40;
                    break;
                }
                v15 = v15 + 80;
            } while (v14 != v15);
        }
    }
    v16 = ((char *)((void *)a1)) + 832;
    sub_140e9d580(((struct s_14093d2e0_0 *)(v16)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), a2, 4);
    sub_140e9d550(((struct s_14093d2e0_0 *)(v16)), 0);
    sub_140f2f4f0(((struct s_14093d2e0_0 *)(v16)), 1);
    v17 = a1->f0x270_32;
    v18 = ((char *)((void *)a1)) + 1000;
    v19 = (uint8_t)sub_140dcfce0(a1->f0xd0_32, ((void *)(a1->f0x240_64)));
    sub_140dcfed0(((struct s_140821290_33 *)(v18)), a2, v1, 0xad2b14ce, 0x919b3798, a1->f0x10_64, v19, 0, v17);
    return;
}

int8_t sub_140dcfce0(uint32_t a1, void *a2)
{
    uint8_t v1;
    struct s_140dcfce0_32 *v2;

    if (__builtin_expect(!!((a1 & 0x1fc0000) == 0x80000), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_140dcfce0_32 *)sub_1410faa20(a2);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = 0;
        } else {
            v1 = v2->f0x278_8 & 1;
        }
    }
    return v1;
}

uint64_t sub_140dcfd20(struct s_140dcfd20_0 *a1)
{
    uint32_t v1, v4;
    struct s_140dcfd20_32 *v2;
    void *v3;
    uint64_t v5;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v3 = (void *)v2->f0x28_64;
        v4 = (uint32_t)sub_141abd610(v2->f0x20_32, v3, v1);
        v5 = v4 != -1 ? ((v4 & 0xf) << 4) + ((uint64_t)(v4 >> 4) * 272 + (uint64_t)v3) + 16 : 0;
        if (v4 != -1) {
            if (a1->f0x4_32 != 0) {
                return ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v5 + 4)), ((char *)((void *)a1)) + 4)));
            }
        }
    }
    return 0;
}

void *sub_140dcfda0(struct class_146337d60 *a1)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v18, v22, v23, v24;
    struct s_140dcfda0_32 *v2;
    void *v4, *v9, *v12, *v19, *v20;
    uint128_t v6, v10;
    bool v16;
    uint64_t v17;
    struct s_140dcfda0_33 *v21;
    uint32_t local_1c;

    v1 = a1->f0x298_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_140dcfe20;
                v15 = (v8 << 4) | v14;
                v16 = v15 == -1;
                v17 = v16 ? 0 : ((v14 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 272) + 16;
                if (v16) {
                    return NULL;
                }
                v18 = a1->f0x27c_32;
                local_1c = v18;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    v19 = (void *)(v17 + 4);
                    v20 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(v19)), &local_1c);
                    return v20;
                }
                v21 = (struct s_140dcfda0_33 *)a1->f0x248_64;
                if (v21 == NULL) {
                    return NULL;
                }
                if (__builtin_expect(!!((a1->f0x234_8 & 2) != 0), 0)) {
                    v22 = v21->f0x18_32;
                    if (v22 != 0) {
                        local_1c = v22;
                        v19 = (void *)(v17 + 4);
                        v20 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(v19)), &local_1c);
                        return v20;
                    }
                }
                v23 = v21->f0x14_32;
                local_1c = v23;
                if (v23 == 0) {
                    return NULL;
                }
                v19 = (void *)(v17 + 4);
                v20 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(v19)), &local_1c);
                return v20;
            continue_140dcfe20:
                v24 = (v13 - 1) & v13;
                v13 = v24;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}

void sub_140dcfed0(struct s_143c86eb0_0 *a1, void *a2, struct s_143c86eb0_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint32_t a9)
{
    struct s_140dcfed0_32 *v1;
    uint8_t v2, v5;
    uint32_t v3, v4, v9;
    uint64_t v6;
    void *v7;
    bool v8;
    uint8_t local_78[12];

    v1 = (struct s_140dcfed0_32 *)a6;
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        v2 = 0;
    } else {
        v2 = sub_1406becf0() != 0;
    }
    v3 = a9;
    v4 = a8;
    v5 = a7;
    v6 = sub_140394fa0(v1);
    v7 = (void *)sub_144d9c140(4, 64);
    if (v7 != NULL) {
        *(v256_u *)(((char *)(v7)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v7)) + 4) = v256(0, 0, 0, 0);
    }
    v8 = (uint8_t)v6 != 0;
    *(ptr_u *)local_78 = v7;
    *(uint32_u *)&local_78[8] = 0x100001;
    v9 = a5;
    *(uint32_u *)v7 = v2 != 0 ? (v8 ? (uint32_t)0xba65dc78 : 0xee38e8e0) : (v8 ? (uint32_t)0x2e74c622 : 0xe4df46d5);
    sub_143c86eb0(a1, ((uint64_t)(a2)), a3, a4, v9, ((uint64_t)(local_78)), v5, v4, v3);
    sub_144d9c130(((uint64_t)(v7)));
    return;
}

void sub_140dd0010(struct class_146337d60 *a1, struct s_140dd0010_1 *a2, struct s_140dd0010_2 *a3, struct s_140dd01e0_0 *a4, uint8_t a5)
{
    int8_t v1;
    struct s_1453de340_3 *v2;
    uint32_t v3;
    struct class_14633aab0 *v4;
    struct s_144e4e3b0_3 *v5;
    uint128_t v6, v7;

    v1 = a5;
    v2 = (struct s_1453de340_3 *)sub_1402a23d0(a3->f0x4_32, 0x6f0783f5);
    sub_140a0d870(((struct class_14633aab0 *)(a2->f0x50_64)), 0xbee60ea8, v2);
    v3 = a3->f0x8_32 == 0 ? ((a3->f0x10_8 & 1) == 0 ? (uint32_t)0 : 0x7242ca60) : 0xbee46552;
    v4 = (struct class_14633aab0 *)a2->f0x50_64;
    if (v3 == 0) {
        sub_14025cea0(v4, 0x2f1a3b47, 1);
    } else {
        sub_14025cea0(v4, 0x2f1a3b47, 0);
        sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), 0x75adb9c3, a3->f0x8_32);
        sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), 0xd4ece65e, a3->f0xc_32);
        sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), 0x4576a052, v3);
    }
    if (__builtin_expect(!!((uint16_t)((uint32_t)a1->f0x2b8_16 & 0x81) == 1), 0)) {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            if ((uint8_t)sub_142b8e720(a1->f0x550_32, a3->f0x8_32) == 0) goto L_b3;
        }
        sub_1402f0750(((struct class_14633aab0 *)(a2->f0x50_64)), 0xf1d6710f);
        sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xad65d158, f32_max_x86(a3->f0x0_f32, 0.0f));
    }
L_b3:
    sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0x5c848d0e, 0);
    v5 = (struct s_144e4e3b0_3 *)sub_140dd02a0(a1);
    if (v5 != NULL) {
        sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0x5c848d0e, 1);
        sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0xf5185f05, v5);
        ((void (*)(FD_ANYARGS))sub_140dd01e0)(a4,   &v6);
        sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0x1e42d265, v6);
        ((void (*)(FD_ANYARGS))sub_140dd0220)(a4,   &v7);
        sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0x595ee41a, v7);
        sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xc9a6b03a, 0.0);
    }
    a1->f0x558_32 = a3->f0x10_32;
    *(uint128_u *)(((char *)((void *)a1)) + 1352) = *(uint128_u *)a3;
    a1->f0x2b8_8 = a1->f0x2b8_8 & 0x7f;
    return;
}

void sub_140dd01e0(struct s_140dd01e0_0 *a1)
{
    sub_140dd0260(((void *)(a1->f0x1e8_64)), a1->f0x1f0_16);
    return;
}

void sub_140dd0220(struct s_140dd0220_0 *a1)
{
    sub_140dd0260(((void *)(a1->f0x1e8_64)), a1->f0x1f0_16);
    return;
}

void *sub_140dd0260(void *a1, uint16_t a2)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return NULL;
    }
    v1 = a1;
    v2 = (uint64_t)a2 * 176;
    while (*(uint64_u *)v1 != 0) {
        if (__builtin_expect(!!(v2 == 176), 1)) {
            return ((char *)(a1)) + (uint64_t)((uint32_t)a2 - 1) * 176 + 8;
        }
        v1 = ((char *)(v1)) + 176;
        v2 = v2 - 176;
    }
    return ((char *)(v1)) + 8;
}

void *sub_140dd02a0(struct class_146337d60 *a1)
{
    struct s_140dd03b0_1 *v1;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16, v18;
    struct s_140dd02a0_32 *v3;
    void *v5, *v10, *v13, *v17;
    uint128_t v7, v11;
    uint32_t local_14;

    v1 = (struct s_140dd03b0_1 *)sub_1410faa20(((void *)(a1->f0x240_64)));
    if (v1 == NULL) {
        return NULL;
    }
    sub_140dd03b0(&local_14, v1, ((struct s_140dcfda0_33 *)(a1->f0x248_64)));
    if (local_14 == 0) {
        return NULL;
    }
    v2 = a1->f0x2a0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return NULL;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = v4 - 1;
    v7 = (uint8_t)v2 & 0x7f;
    v8 = v2 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v2) goto continue_140dd035b;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return NULL;
                }
                v17 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20)), &local_14);
                return v17;
            continue_140dd035b:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}

void sub_140dd03b0(void *a1, struct s_140dd03b0_1 *a2, struct s_140dd03b0_2 *a3)
{
    uint32_t v1, v2;
    struct s_140dd03b0_32 *v3;

    if (a3 != NULL) {
        v1 = a3->f0x7c_32;
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v3 = (struct s_140dd03b0_32 *)sub_140dd0260(((void *)(a2->f0x1e8_64)), a2->f0x1f0_16);
    if (v3 == NULL) {
        v2 = a2->f0x260_32;
        *(uint32_u *)a1 = v2;
        return;
    }
    v2 = v3->f0x7c_32;
    *(uint32_u *)a1 = v2;
    return;
}

void sub_140dd0400(struct class_146337d60 *a1, uint8_t a2)
{
    struct s_140dd0400_32 *v1;
    struct s_140dd0400_33 *v2;
    uint64_t v3;
    struct s_140dd0400_34 *v4;
    uint8_t local_48[44];

    v1 = (struct s_140dd0400_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140dd0400_33 *)sub_144da10f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else if (v2->f0xdb1_8 != 0) {
        v3 = 0;
    } else {
        v4 = (struct s_140dd0400_34 *)sub_140dcedf0(a1);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = sub_140a09d30(((void *)(v4->f0x10_64)), v4->f0x18_16, 0);
        }
    }
    *(uint128_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[32] = 0xffffffff00000000;
    *(uint32_u *)&local_48[40] = 0;
    *(uint32_u *)&local_48[16] = a1->f0x258_32;
    *(uint64_u *)&local_48[8] = a1->f0x240_64;
    *(uint64_u *)local_48 = v3;
    sub_1416b7410(v1, (uint32_t)a2 ^ 7, ((struct s_1416b7410_2 *)(local_48)));
    return;
}

void sub_140dd04b0(struct class_146337d60 *a1, struct s_140dd04b0_1 *a2)
{
    struct s_140dd04b0_32 *v1;
    struct s_140dd04b0_33 *v2;
    uint64_t v3;
    struct s_140dce1f0_1 *v4;
    uint16_t v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140dce550(a1, ((struct s_1402018a0_1 *)(((char *)((void *)a1)) + 704)));
    v1 = (struct s_140dd04b0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_140dd04b0_33 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
        if (v2 == NULL) {
            v3 = 4;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
    } else {
        v4 = (struct s_140dce1f0_1 *)v1->f0x1d00_64;
        if (__builtin_expect(!!((uint8_t)sub_140dce1e0(a1, v4) != 0), 0)) {
            v3 = 0;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if ((uint8_t)sub_142b8e940(v4) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_140a69620((uint8_t)a1->f0x2ba_16) != 0), 0)) {
                    v3 = 4;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
                    sub_144ecf9b0(); return;
                }
            }
        }
        v2 = (struct s_140dd04b0_33 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
        if (v2 == NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140dce8f0(v1->f0x1d10_32) != 0), 0)) {
                sub_144ecf9b0(); return;
            }
            v3 = 4;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
    }
    v5 = v2->f0x8_16;
    if (__builtin_expect(!!(((uint8_t)v5 & 1) != 0), 1)) {
        v3 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    if ((v5 >> 9) & 1) {
        v3 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    sub_140dce230(a1);
    sub_140dce2e0(a1);
    sub_140dce3d0(a1);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_144ecf9b0(); return;
}

void sub_140dd05d0(struct class_146337d60 *a1, struct s_140dd05d0_1 *a2)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38;
    uint64_t local_2d0;
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    sub_140dd0e50(a1);
    local_2d0 = (uint64_t)sub_141975b40;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    v1 = *(uint128_u *)local_2c8;
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v2 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_68[24] = v2;
    *(uint128_u *)local_68 = v1;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1448)), 0x39958261, local_68, 0, 1);
    local_2d0 = (uint64_t)sub_14178f2f0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v3 = *(uint128_u *)local_2c8;
    v4 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_88[24] = v4;
    *(uint128_u *)local_88 = v3;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1472)), 0xb26fe576, local_88, 0, 1);
    local_2d0 = (uint64_t)sub_140ecbd80;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v5 = *(uint128_u *)local_2c8;
    v6 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_a8[24] = v6;
    *(uint128_u *)local_a8 = v5;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1496)), 0x1465fb01, local_a8, 1, 1);
    local_2d0 = (uint64_t)sub_142b8ea20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v7 = *(uint128_u *)local_2c8;
    v8 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_c8[24] = v8;
    *(uint128_u *)local_c8 = v7;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1520)), 0x9dabd1e7, local_c8, 0, 1);
    local_2d0 = (uint64_t)sub_1403b6c00;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v9 = *(uint128_u *)local_2c8;
    v10 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_e8[24] = v10;
    *(uint128_u *)local_e8 = v9;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1544)), 0xe8703510, local_e8, 1, 0);
    local_2d0 = (uint64_t)sub_142b8ea40;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v11 = *(uint128_u *)local_2c8;
    v12 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_108[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_108[24] = v12;
    *(uint128_u *)local_108 = v11;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1808)), 0xe218498a, local_108, 1, 1);
    local_2d0 = (uint64_t)sub_142b8ea50;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v13 = *(uint128_u *)local_2c8;
    v14 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_128[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_128[24] = v14;
    *(uint128_u *)local_128 = v13;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1568)), 0x219926c6, local_128, 1, 0);
    local_2d0 = (uint64_t)sub_145985f80;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v15 = *(uint128_u *)local_2c8;
    v16 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_148[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_148[24] = v16;
    *(uint128_u *)local_148 = v15;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1592)), 0x16ec8ad0, local_148, 0, 1);
    local_2d0 = (uint64_t)sub_142b8ea60;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v17 = *(uint128_u *)local_2c8;
    v18 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_168[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_168[24] = v18;
    *(uint128_u *)local_168 = v17;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1616)), 0x8dd67383, local_168, 1, 1);
    local_2d0 = (uint64_t)sub_142b8ea70;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v19 = *(uint128_u *)local_2c8;
    v20 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_188[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_188[24] = v20;
    *(uint128_u *)local_188 = v19;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1640)), 0x8b92f510, local_188, 1, 1);
    local_2d0 = (uint64_t)sub_142b8ea90;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v21 = *(uint128_u *)local_2c8;
    v22 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_1a8[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_1a8[24] = v22;
    *(uint128_u *)local_1a8 = v21;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1664)), 0x9d39f598, local_1a8, 1, 1);
    local_2d0 = (uint64_t)sub_1403b4f40;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v23 = *(uint128_u *)local_2c8;
    v24 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_1c8[24] = v24;
    *(uint128_u *)local_1c8 = v23;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1688)), 0xe1459946, local_1c8, 1, 1);
    local_2d0 = (uint64_t)sub_142b8eaa0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v25 = *(uint128_u *)local_2c8;
    v26 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_1e8[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_1e8[24] = v26;
    *(uint128_u *)local_1e8 = v25;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1712)), 0xcd0331a1, local_1e8, 1, 1);
    local_2d0 = (uint64_t)sub_141a85520;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v27 = *(uint128_u *)local_2c8;
    v28 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_208[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_208[24] = v28;
    *(uint128_u *)local_208 = v27;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1736)), 0xea1fa17c, local_208, 1, 1);
    local_2d0 = (uint64_t)sub_142b8ea70;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v29 = *(uint128_u *)local_2c8;
    v30 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_228[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_228[24] = v30;
    *(uint128_u *)local_228 = v29;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1760)), 0x8c90d6c2, local_228, 0, 1);
    local_2d0 = (uint64_t)sub_142b8ea70;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v31 = *(uint128_u *)local_2c8;
    v32 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_248[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_248[24] = v32;
    *(uint128_u *)local_248 = v31;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1784)), 0xdd4b0972, local_248, 0, 1);
    local_2d0 = (uint64_t)sub_1403b66b0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v33 = *(uint128_u *)local_2c8;
    v34 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_268[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_268[24] = v34;
    *(uint128_u *)local_268 = v33;
    sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1832)), 0xeea25b57, local_268, 0, 1);
    local_2d0 = (uint64_t)sub_1403bdf20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v35 = *(uint128_u *)local_2c8;
    v36 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_288[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_288[24] = v36;
    *(uint128_u *)local_288 = v35;
    sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1856)), 0x3b0abd82, local_288, 1);
    local_2d0 = (uint64_t)sub_1403b66c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2c8)), a1, 0, &local_2d0, 8);
    *(ptr_u *)&local_2c8[24] = (void *)sub_1403b4dc0;
    v37 = *(uint128_u *)local_2c8;
    v38 = *(uint64_u *)&local_2c8[24];
    *(uint64_u *)&local_2a8[16] = *(uint64_u *)&local_2c8[16];
    *(uint64_u *)&local_2a8[24] = v38;
    *(uint128_u *)local_2a8 = v37;
    sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1904)), 0x961f6ea6, local_2a8, 1);
    return;
}

void sub_140dd0e50(struct class_146337d60 *a1)
{
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1448)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1472)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1496)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1520)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1544)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1808)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1568)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1592)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1616)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1640)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1664)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1688)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1712)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1736)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1760)));
    sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1784)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1856)));
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1904))); return;
}

void *sub_140dd0f40(struct class_146337d60 *a1)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v18;
    struct s_140dd0f40_32 *v2;
    void *v4, *v9, *v12, *v17;
    uint128_t v6, v10;
    struct s_141f7d950_0 *v16;

    v1 = a1->f0x298_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_140dd0fc1;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                v16 = (struct s_141f7d950_0 *)a1->f0x248_64;
                v17 = (void *)sub_141f7d950(v16, ((struct s_140018d40_32 *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20)), (uint8_t)(((uint32_t)a1->f0x234_16 & 2) >> 1));
                if (v17 != NULL) {
                    return v17;
                }
                return sub_140dcfda0(a1);
            continue_140dd0fc1:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}

void *sub_140dd1040(struct class_146337d60 *a1)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v18;
    struct s_140dd1040_32 *v2;
    void *v4, *v9, *v12, *v17;
    uint128_t v6, v10;
    struct s_141f7d9b0_0 *v16;

    v1 = a1->f0x298_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_140dd10c1;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                v16 = (struct s_141f7d9b0_0 *)a1->f0x248_64;
                v17 = (void *)sub_141f7d9b0(v16, ((struct s_140018d40_32 *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20)), (uint8_t)(((uint32_t)a1->f0x234_16 & 2) >> 1));
                if (v17 != NULL) {
                    return v17;
                }
                return sub_140dcfda0(a1);
            continue_140dd10c1:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}

void *sub_140dd1140(struct class_146337d60 *a1)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v18;
    struct s_140dd1140_32 *v2;
    void *v4, *v9, *v12, *v17;
    uint128_t v6, v10;
    struct s_141f7da10_0 *v16;

    v1 = a1->f0x298_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_140dd11c1;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                v16 = (struct s_141f7da10_0 *)a1->f0x248_64;
                v17 = (void *)sub_141f7da10(v16, ((struct s_140018d40_32 *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20)), (uint8_t)(((uint32_t)a1->f0x234_16 & 2) >> 1));
                if (v17 != NULL) {
                    return v17;
                }
                return sub_140dcfda0(a1);
            continue_140dd11c1:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}

void *sub_140dd1240(struct class_146337d60 *a1)
{
    int32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v18;
    struct s_140dd1240_32 *v2;
    void *v4, *v9, *v12, *v17;
    uint128_t v6, v10;
    struct s_141f7da70_0 *v16;

    v1 = a1->f0x298_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_140dd12c1;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                v16 = (struct s_141f7da70_0 *)a1->f0x248_64;
                v17 = (void *)sub_141f7da70(v16, ((struct s_140018d40_32 *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20)), (uint8_t)(((uint32_t)a1->f0x234_16 & 2) >> 1));
                if (v17 != NULL) {
                    return v17;
                }
                return sub_140dcfda0(a1);
            continue_140dd12c1:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}
