#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c8b0.h"
#include "americas/src/sub_story/game/scene/scene_14095c8c0.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1409ef2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef500.h"
#include "americas/src/sub_story/game/physics/physics_1409ef5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef630.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9b8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9b9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9bb40.h"
#include "americas/src/sub_story/game/control/control_140bb7880.h"
#include "americas/src/sub_story/game/control/control_140bb7980.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdf980.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410c5de0.h"
#include "americas/src/sub_story/game/peds/peds_1410c5ee0.h"
#include "americas/src/sub_story/game/physics/physics_1410c5fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410c6100.h"
#include "americas/src/sub_story/game/streaming/streaming_141112df0.h"
#include "americas/src/sub_story/game/animation/animation_14134bc10.h"
#include "americas/src/sub_story/game/streaming/streaming_14144b7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141450350.h"
#include "americas/src/sub_story/game/streaming/streaming_141477250.h"
#include "americas/src/sub_story/game/streaming/streaming_141477510.h"
#include "americas/src/sub_story/game/streaming/streaming_1414d4de0.h"
#include "americas/src/sub_story/game/physics/physics_1415a5040.h"
#include "americas/src/sub_story/game/streaming/streaming_141791cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/network/network_141a48170.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_141fe4e70.h"
#include "americas/src/sub_story/game/scene/scene_141fe5170.h"
#include "americas/src/sub_story/game/scene/scene_141fe5200.h"
#include "americas/src/sub_story/game/scene/scene_141fe5240.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14263ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_142992f20.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5410.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1433368b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143336a30.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a220.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a630.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9df0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/camera/camera_14527ef80.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/streaming/streaming_1454165d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f0a0.h"
#include "americas/src/sub_story/game/control/control_14548a480.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b8b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145877110.h"
#include "americas/src/sub_story/game/peds/peds_145ab1200.h"
#include "americas/src/sub_story/game/streaming/streaming_145d17ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ecec40.h"
#include "americas/src/sub_story/game/streaming/streaming_145ececb0.h"

uint64_t sub_142eb5c70(struct s_142eb5c70_0 *a1, struct s_142eb5c00_0 *a2)
{
    uint32_t v1;
    struct s_142eba280_1 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)sub_142eb5e80(a1);
    if (v1 == 0) {
        v2 = (struct s_142eba280_1 *)sub_1433397f0(((struct s_140067900_33 *)(*(uint64_u *)&g_14abb9aa8)), a1->f0x30_32);
        if (v2 != NULL) {
            return sub_142eba280(((uint64_t)(a1)), v2, a1->f0x18_64, a2);
        }
        v3 = 0x1ae73071;
    } else {
        v3 = v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142eb5c00)(a2, v3)));
}

__regs_t sub_142eb5cd0(struct s_142eb5cd0_0 *a1, struct s_142eb5cd0_1 *a2)
{
    uint32_t v1, v5, v12;
    struct s_142eb5cd0_32 *v2;
    uint16_t v3;
    uint64_t v4, v7, v8, v10, v13, v14;
    void *v6, *v11;
    uint128_t v9;
    uint8_t local_9d8[16];
    uint8_t local_9c8[1968];
    uint8_t local_218[512];

    v1 = *(uint32_u *)sub_142eb5e80(a1);
    if (v1 == 0) {
        v2 = (struct s_142eb5cd0_32 *)sub_1433397f0(((struct s_140067900_33 *)(*(uint64_u *)&g_14abb9aa8)), a1->f0x30_32);
        if (v2 != NULL) {
            if ((a1->f0x154_32 | a1->f0x64_32) == 0) {
                v3 = v2->f0x30_16;
                if (v3 == 0) {
                    v4 = 0x2459b2de;
                    return __tailcall(sub_142eb5c00(a2, v4));
                }
                v6 = (void *)v2->f0x28_64;
                v5 = a1->f0x58_32;
                v7 = (uint32_t)v3 << 2;
                v8 = 0;
                while (*(uint32_u *)(((char *)(v6)) + v8) != v5) {
                    v8 = v8 + 4;
                    if (v7 == v8) {
                        v4 = 0x2459b2de;
                        return __tailcall(sub_142eb5c00(a2, v4));
                    }
                }
            }
            sub_142eb8970(((struct s_142eb8970_0 *)(local_9d8)), ((struct s_14066b4e0_32 *)(v2)), ((struct s_140073f60_0 *)(a1)), a1->f0x18_64, a1->f0x10_32, ((uint64_t)(a2)));
            sub_141fe5170(((struct s_140072420_39 *)(local_9d8)), a2);
            sub_142eb8af0(((struct s_1409ef5e0_1 *)(((char *)((void *)a1)) + 448)), *(uint32_u *)&local_9c8[1956], ((void *)(*(uint64_u *)&local_9c8[1960])), a1->f0x10_32, a2->f0xc_32, ((uint64_t)(a2)));
            ((void (*)(FD_ANYARGS))sub_1408f8460)(a2, 0, 0,   &v9);
            if (a2->f0x4_32 != 0) {
                ((int32_t (*)(FD_ANYARGS))sub_145ececb0)(a2,   &v9);
            }
            *(uint32_u *)&local_9c8[1956] = 0;
            v10 = *(uint64_u *)&local_9c8[1960];
            if ((uint64_t)local_218 != v10 && v10 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10,   &v9);
            }
            *(uint32_u *)&local_9c8[1952] = 16;
            *(uint64_u *)&local_9c8[1960] = 0;
            v11 = *(ptr_u *)&local_9d8[8];
            v12 = *(uint32_u *)&local_9d8[4];
            if (v12 != 0) {
                v13 = (uint64_t)v12 * 488;
                do {
                    VCALL(v11, 0)(v11, 0,   &v9);
                    v11 = ((char *)(v11)) + 488;
                    v13 = v13 - 488;
                } while (v13 != 0);
                v11 = *(ptr_u *)&local_9d8[8];
            }
            *(uint32_u *)&local_9d8[4] = 0;
            if ((void *)local_9c8 != v11 && v11 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11,   &v9,   &v14);
            } else {
                v14 = (uint64_t)local_9c8;
            }
            return __regs(  v14,   v9);
        }
        v4 = 0x1ae73071;
    } else {
        v4 = v1;
    }
    return __tailcall(sub_142eb5c00(a2, v4));
}

uint64_t sub_142eb5e80(struct s_142eb5e80_0 *a1)
{
    bool v1;
    struct s_142eb5e80_33 *v2;
    struct s_142eb5e80_32 *v3, *v5;
    void *v4;

    if (__builtin_expect(!!(a1->f0x30_32 == 0), 0)) {
        return (uint64_t)&g_1463948bc;
    }
    if (__builtin_expect(!!((int64_t)a1->f0x18_64 < 1), 0)) {
        return (uint64_t)&g_1463948c8;
    }
    if (__builtin_expect(!!(a1->f0x1e6_8 != 0), 0)) {
        return (uint64_t)&g_14655cfec;
    }
    v1 = a1->f0x64_32 == 0;
    if (v1) {
        v2 = (struct s_142eb5e80_33 *)&g_14abb6900;
    } else {
        v3 = (struct s_142eb5e80_32 *)a1->f0x68_64;
        if (v3->f0x14_32 == 0) {
            v2 = (struct s_142eb5e80_33 *)&g_14abb6900;
        } else {
            v2 = (struct s_142eb5e80_33 *)v3->f0x18_64;
        }
    }
    if (__builtin_expect(!!((v2->f0x0_64 == 0 || v2->f0x8_64 == 0) && a1->f0x1e5_8 != 1), 0)) {
        return (uint64_t)&g_1463948c4;
    }
    if (v1) {
        v4 = (void *)&g_14671a200;
    } else {
        v5 = (struct s_142eb5e80_32 *)a1->f0x68_64;
        if (v5->f0x14_32 == 0) {
            v4 = (void *)&g_14671a200;
        } else {
            v4 = (void *)(v5->f0x18_64 + 16);
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)v4 == 0xa1212100 && a1->f0x1e5_8 != 1), 0)) {
        return (uint64_t)&g_1463948cc;
    }
    return (uint64_t)&g_14655cfec;
}

int8_t sub_142eb5f20(uint8_t a1, int32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return 0;
    }
    v1 = 1;
    if (__builtin_expect(!!(a2 < 49535750), 1)) {
        if (__builtin_expect(!!(a2 > -1016286026), 0)) {
            if (__builtin_expect(!!(a2 > -660671375), 0)) {
                if (a2 > -392774877) {
                    if (a2 == -392774876) {
                        return v1;
                    }
                    if (a2 == 0) {
                        return v1;
                    }
                } else {
                    if (a2 == -660671374) {
                        return v1;
                    }
                    if (a2 == -596896843) {
                        return v1;
                    }
                }
            } else {
                if (a2 == -1016286025 || a2 == -709046282) {
                    return v1;
                }
                if (a2 == -692169562) {
                    return v1;
                }
            }
        } else if (a2 > -1651436980) {
            if (a2 > -1524270786) {
                if (a2 == -1524270785) {
                    return v1;
                }
                if (a2 == -1037234585) {
                    return v1;
                }
            } else {
                if (a2 == -1651436979) {
                    return v1;
                }
                if (a2 == -1624428307) {
                    return v1;
                }
            }
        } else {
            if (a2 == -2068204689 || a2 == -1937076882) {
                return v1;
            }
            if (a2 == -1815687557) {
                return v1;
            }
        }
    } else if (a2 > 323853626) {
        if (__builtin_expect(!!(a2 > 1499046784), 0)) {
            if (a2 > 1726710361) {
                if (a2 == 1726710362 || a2 == 1986373954) {
                    return v1;
                }
                if (a2 == 2015263281) {
                    return v1;
                }
            } else {
                if (a2 == 1499046785 || a2 == 1629197908) {
                    return v1;
                }
                if (a2 == 1633266393) {
                    return v1;
                }
            }
        } else if (a2 > 391984249) {
            if (a2 == 391984250 || a2 == 653728282) {
                return v1;
            }
            if (a2 == 1166407337) {
                return v1;
            }
        } else {
            if (a2 == 323853627) {
                return v1;
            }
            if (a2 == 363572661) {
                return v1;
            }
        }
    } else if (a2 == 49535750) {
        return v1;
    }
    return 0;
}

int32_t sub_142eb60d0(uint32_t a1, void *a2, struct s_142eb5c00_0 *a3)
{
    uint64_t rdi;
    struct s_142eb60d0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_142eb60d0_32 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a1);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        if ((uint8_t)sub_1408f9e50(v1->f0x10_32) != 0) {
            v3 = VCALL(a2, 2)(a2);
            if ((uint32_t)v3 == v1->f0x10_32) {
                return v2;
            }
        }
        sub_142eb5c00(a3, 0x4b8ea2f6);
        v2 = 0;
    }
    return v2;
}

void sub_142eb6130(struct s_142eb6130_0 *a1, struct s_142eb6130_1 *a2, struct s_142eb65c0_1 *a3, struct s_142eb6130_3 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_142eb6130_32 *v4;
    uint8_t local_30[16];

    a1->f0x20_64 = a1->f0x20_64 + a2->f0x18_64;
    sub_14095c8b0(((struct s_1400fb5b0_33 *)(local_30)), a2->f0x10_32, a2->f0x1d0_8, 0);
    sub_14095c8c0(a1, ((struct s_14095c8c0_1 *)(local_30)));
    if ((uint8_t)sub_142eb65c0(a1, a3, a4) == 0) {
        return;
    }
    v1 = (void *)a5;
    v2 = sub_140b9bb40(a1, a4, 0);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        if ((*(uint8_t *)v1 & 2) == 0 || a4->f0x4_32 != 0x18f226cb) {
            return;
        }
        sub_14044a690(((struct s_14000d780_1 *)(a4)));
    }
    if (__builtin_expect(!!((uint8_t)sub_140b9b8a0(a1, a4, 0) != 0), 0)) {
        v3 = v2;
    } else {
        if ((*(uint8_t *)v1 & 2) == 0 || a4->f0x4_32 != 0x59cd03f1) {
            return;
        }
        sub_14044a690(((struct s_14000d780_1 *)(a4)));
        v3 = 0;
    }
    if ((uint8_t)sub_140b9b9f0(a1, a4, 0) == 0) {
        return;
    }
    v4 = (struct s_142eb6130_32 *)a1->f0x50_64;
    if (v4 == NULL) {
        if (v3 == 0) {
            return;
        }
    } else if ((v3 & (uint8_t)sub_142eb66d0(a1, v4->f0x10_64, a4)) == 0) {
        return;
    }
    sub_1408f9d20(a4, ((struct s_14006a130_0 *)(a1)));
    return;
}

int32_t sub_142eb6230(struct s_142eb6230_0 *a1, struct s_142eb6230_1 *a2)
{
    uint32_t v1, v2;
    struct s_142eb6230_32 *v3;
    uint32_t local_174;
    uint8_t local_170[16];
    uint8_t local_160[104];
    uint8_t local_f8[216];

    if (a2->f0x38_32 != *(uint32_u *)&g_1498f78f0 || a2->f0x18_64 != *(uint64_u *)&g_1498f78d0 || a2->f0x10_64 != *(uint64_u *)&g_1498f78c8) {
        if (a2->f0x20_64 == 0) {
            return 1;
        }
        v1 = a2->f0x3c_32;
    } else {
        v2 = a2->f0x3c_32;
        if (v2 == *(uint32_u *)&g_1498f78f4) {
            return 1;
        }
        if (a2->f0x20_64 == 0) {
            return 1;
        }
        v1 = v2;
    }
    v3 = (struct s_142eb6230_32 *)a1->f0x0_64;
    if (v1 != v3->f0x3c_32) {
        return 1;
    }
    if (*(uint128_u *)(((char *)((void *)v3)) + 16) != *(uint128_u *)&a2->f0x10_64) {
        return 1;
    }
    if ((a2->f0x8_64 != v3->f0x8_64 || a2->f0x0_64 != v3->f0x0_64) && (a2->f0x45_8 & 1) != 0) {
        local_174 = *(uint32_u *)a1->f0x8_64;
        sub_1408fa080(((struct s_14006a130_0 *)(local_f8)), &local_174, 2);
        sub_140ce0d30(((struct s_1408f87b0_35 *)(local_f8)), a2, 0);
        sub_14095c8b0(((struct s_1400fb5b0_33 *)(local_170)), *(uint32_u *)(a1->f0x0_64 + 52), 0, 0);
        ((struct s_1454165d0_0 * (*)(FD_ANYARGS))sub_1454165d0)(local_160, local_f8, 0, 0);
        sub_14095c8c0(((struct s_1408f87b0_35 *)(local_160)), ((struct s_14095c8c0_1 *)(local_170)));
        sub_140ce0d70(((struct s_1408f87b0_35 *)(local_f8)), ((struct s_1408f87b0_35 *)(local_160)));
        sub_1408f9d20(((struct s_140609c80_0 *)(a1->f0x8_64)), ((struct s_14006a130_0 *)(local_f8)));
        sub_144fa9910(((struct s_1408fa190_0 *)(local_160)));
        sub_144fa98f0(((struct s_1408fa190_0 *)(local_f8)));
    }
    return 1;
}

int32_t sub_142eb6380(struct s_142eb6380_0 *a1, struct s_142eb6380_1 *a2)
{
    struct s_142eb6380_32 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    if (a2 != NULL) {
        if ((uint8_t)sub_1455b8b20(((struct s_1455b8b20_0 *)(a2))) != 0) {
            local_1c = a2->f0x8_32;
            v1 = (struct s_142eb6380_32 *)a1->f0x0_64;
            local_20 = v1->f0x0_32;
            if ((uint8_t)sub_14527ef80(((struct s_14037e570_0 *)(&local_1c)), ((struct s_14037e570_0 *)(&local_20))) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_144fa9b80(((struct s_140609c80_0 *)(((char *)((void *)a2)) + 8)), v1, ((struct s_14005bce0_47 *)(a1->f0x8_64)), a1->f0x10_8) == 0), 1)) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

void sub_142eb63f0(struct s_142eb63f0_0 *a1, void *a2, struct s_142eb63f0_2 *a3, void *a4)
{
    uint64_t v1, v3, v5, v20, v21;
    bool v2, v22;
    uint32_t v4, v8, v10, v11, v14, v16, v17, v18, v19;
    uint128_t v6, v9, v13;
    void *v7, *v12, *v15;
    uint8_t local_48[16];

    *(uint64_u *)a4 = 0x3afff4417f;
    v1 = a3->f0x10_64;
    v2 = v1 == 0;
    if (v2 || v1 == 0x3afff4417f || v1 == 0x7fffffff) {
        v3 = a3->f0x18_64;
        if (v3 == 0 || v3 == 0x7fffffff || v3 == 0x3afff4417f) {
            return;
        }
    }
    v4 = a1->f0x10_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        *(uint128_t *)local_48 = *(uint128_u *)a2;
        v5 = sub_144dd1900(local_48, 16, 0);
        v6 = *(uint128_u *)a2;
        v7 = (void *)a1->f0x18_64;
        v8 = v4 - 1;
        v9 = (uint8_t)v5 & 0x7f;
        v10 = (uint32_t)v5 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = ((char *)(v7)) + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (v6 != *(uint128_u *)(((char *)(v15)) + (uint64_t)v17 * 24)) goto continue_142eb6569;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto break_b7;
                    v1 = *(uint64_u *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 32);
                    *(uint64_u *)a4 = v1;
                    return;
                continue_142eb6569:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b7:
    if (v2 || v1 == 0x7fffffff || v1 == 0x3afff4417f) {
        v1 = 0;
    }
    v20 = a3->f0x18_64;
    if (v20 == 0 || v20 == 0x7fffffff || v20 == 0x3afff4417f) {
        v21 = 0;
    } else {
        sub_145206a00(local_48, 0);
        v21 = *(uint64_u *)local_48 + a3->f0x18_64;
    }
    v22 = v1 == 0;
    if (!v22 && v1 != 0x3afff4417f) {
        if (v21 == 0 || v21 == 0x3afff4417f) {
            *(uint64_u *)a4 = v1;
            return;
        }
        if (__builtin_expect(!!(v1 != 0x3afff4417f && !v22), 0)) {
            v1 = v21 < v1 ? v21 : v1;
            *(uint64_u *)a4 = v1;
            return;
        }
    }
    if (v21 == 0x3afff4417f || v21 == 0) {
        v1 = v21 < v1 ? v21 : v1;
        *(uint64_u *)a4 = v1;
        return;
    }
    v1 = v21;
    *(uint64_u *)a4 = v1;
    return;
}

int8_t sub_142eb65c0(struct s_142eb65c0_0 *a1, struct s_142eb65c0_1 *a2, struct s_142eb65c0_2 *a3)
{
    uint64_t v1, v7, v8, v10;
    void *v2;
    struct s_142eb65c0_33 *v3;
    struct s_142eb65c0_34 *v4;
    uint32_t v5, v6;
    struct s_142eb65c0_35 *v9;
    uint8_t v11;

    if (a1->f0x10_64 != 0 && a1->f0x18_64 != 0) {
        v1 = sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a3->f0x48_64 + 16))), ((struct s_1401eb240_34 *)(((char *)((void *)a1)) + 16)));
        if (v1 != 0) {
            v2 = (void *)(v1 + 56);
            goto L_b9;
        }
    }
    v3 = (struct s_142eb65c0_33 *)sub_1408f8440(((char *)((void *)a1)) + 16, a3);
    if (v3->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v3->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v3->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v3->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
        v2 = ((char *)((void *)v3)) + 96;
    L_b9:
        v4 = ((struct s_142eb65c0_34 *)(*(ptr_u *)v2));
        if (v4 != NULL) {
            v5 = a1->f0x3c_32;
            if ((uint8_t)sub_14333a2b0(((struct s_140500000_0 *)(&g_14abb6920)), v4->f0x8_32, v5, v4) != 0) {
                v6 = v5;
                goto L_b11;
            }
            v7 = 0xe944c133;
            sub_142eb5c00(a3, v7);
            return 0;
        }
    }
    v8 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a2->f0x8_32)));
    if (v8 == 0) {
        v7 = 0x2d22f797;
        sub_142eb5c00(a3, v7);
        return 0;
    }
    v9 = ((struct s_1400682f0_32 *)(*(ptr_u *)v8));
    if (v9 == NULL || v9->f0x30_16 != 0) {
        v7 = 0x2d22f797;
        sub_142eb5c00(a3, v7);
        return 0;
    }
    v6 = a1->f0x3c_32;
L_b11:
    v10 = sub_14333a220(((struct s_140500000_0 *)(&g_14abb6920)), a1->f0x38_32, v6, a2);
    v11 = 1;
    if ((uint8_t)v10 == 0) {
        v7 = 0xe944c133;
        sub_142eb5c00(a3, v7);
        return 0;
    }
    return v11;
}

int32_t sub_142eb66d0(struct s_142eb66d0_0 *a1, uint64_t a2, struct s_142eb66d0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142eb66d0_32 *v2;
    uint64_t local_30;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x20_64 == 0 && a1->f0x34_32 == 0x553e3deb), 0)) {
        return v1;
    }
    if (a2 != 0 && a2 != 0x7fffffff && a2 != 0x3afff4417f) {
        sub_145206a00(&local_30, 0);
        if (local_30 >= a2) {
            sub_142eb5c00(a3, 0xbfd2a2ba);
            return 0;
        }
    }
    if (a1->f0x0_64 != 0 && a1->f0x8_64 != 0) {
        v2 = (struct s_142eb66d0_32 *)a3->f0x48_64;
        if ((uint8_t)sub_1410a1ad0(v2->f0x148_32, ((void *)(v2->f0x150_64)), a1) != 0) {
            sub_142eb5c00(a3, 0xbfd2a2ba);
            v1 = 0;
        }
    }
    return v1;
}

uint64_t sub_142eb6790(struct s_142eb6790_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_142eb6790_32 *v1;
    struct s_142eb65c0_1 *v2;
    int64_t v3;
    struct s_142eb6790_33 *v4;
    uint64_t v5, v9, v10;
    struct s_142eb6790_34 *v6;
    uint32_t v7;
    void *v8;
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[104];

    v1 = (struct s_142eb6790_32 *)a6;
    v2 = (struct s_142eb65c0_1 *)a5;
    local_12c = v1->f0x0_32;
    sub_1408fa080(((struct s_14006a130_0 *)(local_118)), &local_12c, 1);
    if (a1->f0x38_64 == 0 || a1->f0x40_64 == 0) {
        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_128)), 1);
    } else {
        local_128 = *(uint128_u *)&a1->f0x38_64;
    }
    *(uint128_t *)local_118 = local_128;
    *(uint128_t *)&local_118[16] = *(uint128_u *)a2;
    v3 = a1->f0x8_64;
    *(uint64_u *)&local_118[32] = v3 > 1 ? v3 : 1;
    *(uint32_u *)&local_118[52] = a4;
    *(uint64_u *)&local_118[56] = a1->f0x0_64;
    *(uint32_u *)&local_118[64] = a3;
    *(uint8_t *)&local_118[69] = (*(uint8_t *)&local_118[69] & 0xfe) | a1->f0x28_8;
    sub_14095c970(((struct s_1408f87b0_35 *)(local_118)));
    v4 = ((struct s_1402ca680_32 *)(*(ptr_u *)&g_14abb75a0));
    *(ptr_u *)&local_118[96] = v2;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = ((uint64_t)(sub_1408fa4d0(((void *)(v4->f0x80_64)), v4->f0x88_16, *(uint32_u *)&local_118[56])));
    }
    *(uint64_u *)&local_118[80] = v5;
    if ((uint8_t)sub_142eb65c0(((struct s_1408f87b0_35 *)(local_118)), v2, v1) == 0) {
        return sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
    }
    if ((uint8_t)sub_140b9bb40(((struct s_1408f87b0_35 *)(local_118)), v1, 0) == 0) {
        return sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
    }
    if ((uint8_t)sub_140b9b8a0(((struct s_1408f87b0_35 *)(local_118)), v1, 0) == 0) {
        return sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
    }
    if ((uint8_t)sub_140b9b9f0(((struct s_1408f87b0_35 *)(local_118)), v1, 0) == 0) {
        return sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
    }
    v6 = ((struct s_140001830_35 *)(*(ptr_u *)&local_118[80]));
    if (v6 != NULL) {
        if ((uint8_t)sub_142eb66d0(((struct s_1408f87b0_35 *)(local_118)), v6->f0x10_64, v1) == 0) {
            return sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
        }
    }
    sub_1408f9d20(v1, ((struct s_14006a130_0 *)(local_118)));
    v7 = a1->f0x4c_32;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        return sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
    }
    if (v1->f0x4_32 != 0) {
        return sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
    }
    v8 = (void *)a1->f0x50_64;
    v9 = (uint64_t)v7 * 88 - 88;
    for (;;) {
        v10 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), *(uint32_u *)v8)));
        if (v10 == 0) break;
        sub_142eb6790(((struct s_142eb6790_0 *)(v8)), local_118, *(uint32_u *)&local_118[64], a4, v10, ((uint64_t)(v1)));
        if (v9 == 0) {
            return sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
        }
        if (v1->f0x4_32 != 0) {
            return sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
        }
        v8 = ((char *)(v8)) + 88;
        v9 = v9 - 88;
    }
    sub_142eb5c00(v1, 0x18f08a3f);
    return sub_144fa98f0(((struct s_1408fa190_0 *)(local_118)));
}

int32_t sub_142eb69c0(struct s_142eb69c0_0 *a1, struct s_145ab1200_0 *a2, void *a3)
{
    struct s_142eb69c0_32 *v1;
    uint32_t v2, v3, v8;
    uint64_t v4;
    uint8_t v5;
    struct s_14544f0a0_0 *v6;
    void *v7;
    uint32_t local_2c;

    v1 = (struct s_142eb69c0_32 *)a1->f0x10_64;
    v2 = *(uint32_u *)a3;
    if ((v1->f0x58_8 & 0x40) != 0) {
        v3 = v1->f0x0_32;
        v4 = sub_144fa9750(v3);
        if ((uint8_t)v4 == 0) {
            v5 = ((v3 & 0xff00) != 0) & ~(uint8_t)sub_144fc2ca0(v3);
        } else {
            v5 = v4;
        }
        if (__builtin_expect(!!((v5 & (v3 == v2)) != 0), 0)) {
            return 1;
        }
    }
    v6 = ((struct s_1404dd080_0 *)(*(ptr_u *)(v1->f0x48_64 + 16)));
    local_2c = v2;
    v7 = (void *)sub_14544f0a0(v6, &local_2c);
    if (v7 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 18))(v7, 0x8acfdfca)   != 0) {
            return 1;
        }
    }
    v8 = (uint8_t)sub_145ab1200(a2, ((struct s_142ebb990_32 *)(a1->f0x8_64)), ((void *)(a1->f0x0_64)), ((struct s_140bb7880_0 *)(a1->f0x18_64)));
    return v8;
}

void sub_142eb6a70(struct s_142eb6a70_0 *a1, struct s_142eb6a70_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v6, v7, v11, v12, v15;
    uint32_t v4, v10, v16;
    void *v5, *v8, *v9, *v13, *v17;
    uint128_t v14;

    v1 = a2->f0x20_64;
    if (v1 == 0) {
        return;
    }
    if (a2->f0x38_32 == *(uint32_u *)&g_1498f78f0 && a2->f0x18_64 == *(uint64_u *)&g_1498f78d0 && a2->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
        if (a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            return;
        }
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (__builtin_expect(!!(((v3 != 0) & (v2 != 0)) != 1), 0)) {
        return;
    }
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = (uint64_t)v4 << 5;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if (*(uint64_u *)(((char *)(v8)) + 8) == v3 && *(uint64_u *)v8 == v2) {
                sub_140bb7980(a1, a2, 0, a3); return;
            }
            v7 = v7 + 32;
        } while (v6 != v7);
    }
    v9 = (void *)a1->f0x18_64;
    v10 = a1->f0x14_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 5;
        v12 = 0;
        do {
            v13 = ((char *)(v9)) + v12;
            if (*(uint64_u *)(((char *)(v13)) + 8) == v3 && *(uint64_u *)v13 == v2) {
                return;
            }
            v12 = v12 + 32;
        } while (v11 != v12);
    }
    v14 = *(uint128_u *)a2;
    if (v10 != a1->f0x10_32) {
        v15 = v10;
    } else {
        v16 = v10 >> 1;
        ((void (*)(FD_ANYARGS))sub_145877110)(((char *)((void *)a1)) + 16, (v10 > 1 ? v16 : 1) + v10, (uint8_t)v16);
        v15 = a1->f0x14_32;
        v9 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = (uint32_t)v15 + 1;
    v17 = ((char *)(v9)) + (v15 << 5);
    *(uint128_u *)v17 = v14;
    *(uint64_u *)(((char *)(v17)) + 16) = v1;
    *(uint8_t *)(((char *)(v17)) + 24) = 0;
    return;
}

uint64_t sub_142eb6bb0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint128_t v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v8;
    struct s_142eb6bb0_32 *v5;
    int16_t v6;
    struct s_142eb6bb0_33 *v7;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a4;
    v2 = a5;
    if (v2 == 0xd7e2d44a) {
        v3 = 0xd7e2d44a;
    } else {
        if ((uint8_t)sub_14333a220(((struct s_140500000_0 *)(&g_14abb6920)), a3, v2, 0) == 0) {
            return 0;
        }
        v3 = v2;
    }
    local_58 = v1;
    if ((uint8_t)sub_142eb6dd0(a1, a2, a3, &local_58, v3) != 0) {
        local_68 = v1;
        v4 = sub_142eb6eb0(a1, a2, a3, &local_68, v3);
        return v4;
    }
    v5 = (struct s_142eb6bb0_32 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x48_16;
    if (v6 == 0) {
        return 0;
    }
    v7 = (struct s_142eb6bb0_33 *)v5->f0x40_64;
    v8 = v6;
    v4 = 0;
    do {
        v9 = v7->f0x8_32;
        if (v9 == 0xd7e2d44a) {
            v4 = v7->f0x0_64;
        }
        if (v9 == v2) {
            return v7->f0x0_64;
        }
        v7 = ((struct s_14001b020_1 *)(((char *)((void *)v7)) + 16));
        v8 = v8 - 1;
    } while (v8 != 0);
    return v4;
}

void *sub_142eb6ca0(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5;
    struct s_142eb6ca0_32 *v3;
    void *v4, *v6;

    if (a2 == 0) {
        return NULL;
    }
    v1 = (uint32_t)a2 << 3;
    if (a4 == 0xa1212100) {
        v2 = 0;
        for (;;) {
            v3 = ((struct s_140096f50_41 *)(*(ptr_u *)(((char *)(a1)) + v2)));
            v4 = (void *)v3->f0x38_64;
            if (*(uint32_u *)(v4 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v4 + 8) == a3) {
                return (void *)v3;
            }
            v2 = v2 + 8;
            if (v1 == v2) {
                return NULL;
            }
        }
    }
    v5 = 0;
    do {
        v3 = ((struct s_140096f50_41 *)(*(ptr_u *)(((char *)(a1)) + v5)));
        v6 = (void *)v3->f0x38_64;
        if (*(uint32_u *)(v6 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v6 + 8) == a3 && *(uint32_u *)(((char *)((void *)v3)) + 64) == a4) {
            return (void *)v3;
        }
        v5 = v5 + 8;
    } while (v1 != v5);
    return NULL;
}

int32_t sub_142eb6d20(struct s_142eb6d20_0 *a1, struct s_14548a480_0 *a2, void *a3)
{
    struct s_142eb6d20_32 *v1;
    uint32_t v2, v3, v8;
    uint64_t v4;
    uint8_t v5;
    struct s_14544f0a0_0 *v6;
    void *v7;
    uint32_t local_2c;

    v1 = (struct s_142eb6d20_32 *)a1->f0x10_64;
    v2 = *(uint32_u *)a3;
    if (__builtin_expect(!!((v1->f0x58_8 & 0x40) != 0), 1)) {
        v3 = v1->f0x0_32;
        v4 = sub_144fa9750(v3);
        if ((uint8_t)v4 == 0) {
            v5 = ((v3 & 0xff00) != 0) & ~(uint8_t)sub_144fc2ca0(v3);
        } else {
            v5 = v4;
        }
        if (__builtin_expect(!!((v5 & (v3 == v2)) != 0), 0)) {
            return 1;
        }
    }
    v6 = ((struct s_1404dd080_0 *)(*(ptr_u *)(v1->f0x48_64 + 16)));
    local_2c = v2;
    v7 = (void *)sub_14544f0a0(v6, &local_2c);
    if (v7 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 18))(v7, 0x8acfdfca)   != 0) {
            return 1;
        }
    }
    v8 = (uint8_t)sub_14548a480(a2, ((struct s_1407e6d50_0 *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)), ((struct s_140bb7880_0 *)(a1->f0x18_64)));
    return v8;
}

int8_t sub_142eb6dd0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v20;
    uint128_t v2, v4, v8;
    void *v7, *v10, *v16, *v19;
    uint64_t v14, v17, v18;
    uint16_t v15;

    v1 = a5;
    if (a1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a4;
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(a2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a3) goto continue_142eb6e34;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = (uint64_t)a2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint16_u *)(v14 + 32);
                if (v15 == 0) {
                    return 0;
                }
                v16 = *(ptr_u *)(v14 + 24);
                v17 = (uint32_t)v15 << 5;
                v18 = 0;
                for (;;) {
                    v19 = ((char *)(v16)) + v18;
                    if (v2 == *(uint128_u *)v19 && *(uint32_u *)(((char *)(v19)) + 16) == v1) break;
                    v18 = v18 + 32;
                    if (v17 == v18) {
                        return 0;
                    }
                }
                return 1;
            continue_142eb6e34:
                v20 = (v11 - 1) & v11;
                v11 = v20;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

uint64_t sub_142eb6eb0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v18;
    uint128_t v2, v4, v8;
    void *v7, *v10;
    uint64_t v14, v17;
    uint16_t v15;
    struct s_142eb6eb0_32 *v16;

    v1 = a5;
    if (a1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a4;
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(a2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a3) goto continue_142eb6f12;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = (uint64_t)a2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint16_u *)(v14 + 32);
                if (v15 == 0) {
                    return 0;
                }
                v16 = ((struct s_14098c0e0_32 *)(*(ptr_u *)(v14 + 24)));
                v17 = (uint32_t)v15 << 5;
                do {
                    if (v2 == *(uint128_u *)v16 && v16->f0x10_32 == v1) {
                        return v16->f0x18_64;
                    }
                    v16 = ((struct s_14098c0e0_32 *)(((char *)((void *)v16)) + 32));
                    v17 = v17 - 32;
                } while (v17 != 0);
                return 0;
            continue_142eb6f12:
                v18 = (v11 - 1) & v11;
                v11 = v18;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return 0;
        }
        v5 = v6 + 1;
    }
}

int32_t sub_142eb6f90(struct s_142eb6f90_0 *a1, struct s_1414d4de0_0 *a2, void *a3)
{
    struct s_142eb6f90_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4;
    uint8_t v5;
    struct s_1414d4de0_3 *v6;
    struct s_1414d4de0_1 *v7;
    void *v8;
    uint128_t local_38;

    v1 = (struct s_142eb6f90_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((v1->f0x58_8 & 0x40) != 0), 1)) {
        v2 = v1->f0x0_32;
        v3 = *(uint32_u *)a3;
        v4 = sub_144fa9750(v2);
        if ((uint8_t)v4 == 0) {
            v5 = ((v2 & 0xff00) != 0) & ~(uint8_t)sub_144fc2ca0(v2);
        } else {
            v5 = v4;
        }
        if (__builtin_expect(!!((v5 & (v2 == v3)) != 0), 0)) {
            return 1;
        }
    }
    v6 = (struct s_1414d4de0_3 *)a1->f0x18_64;
    v7 = (struct s_1414d4de0_1 *)a1->f0x0_64;
    v8 = (void *)a1->f0x8_64;
    local_38 = *(uint128_u *)(((char *)((void *)a1)) + 32);
    v9 = (uint8_t)sub_1414d4de0(a2, v7, v8, v6, __unset(stack_28), __unset(stack_30));
    return v9;
}

void sub_142eb7010(struct s_142eb7010_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v5;
    void *v2, *v3;
    uint64_t v4;

    if (__builtin_expect(!!(((a3 != 0) & (a2 != 0)) != 1), 0)) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    v4 = 0;
    while (*(uint64_u *)(((char *)(v3)) + 8) != a3 || *(uint64_u *)v3 != a2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
        v3 = ((char *)(v3)) + 16;
    }
    v5 = v1 - 1;
    if (v5 != (uint32_t)v4) {
        *(uint128_u *)v3 = *(uint128_u *)(((char *)(v2)) + ((uint64_t)v5 << 4));
        v4 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v4;
    return;
}

void sub_142eb7080(struct s_142eb7080_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v5;
    void *v2, *v3;
    uint64_t v4;

    if (__builtin_expect(!!(((a3 != 0) & (a2 != 0)) != 1), 0)) {
        return;
    }
    v1 = a1->f0x94_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x98_64;
    v3 = v2;
    v4 = 0;
    while (*(uint64_u *)(((char *)(v3)) + 8) != a3 || *(uint64_u *)v3 != a2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
        v3 = ((char *)(v3)) + 16;
    }
    v5 = v1 - 1;
    if (v5 != (uint32_t)v4) {
        *(uint128_u *)v3 = *(uint128_u *)(((char *)(v2)) + ((uint64_t)v5 << 4));
        v4 = a1->f0x94_32 - 1;
    }
    a1->f0x94_32 = v4;
    return;
}

void sub_142eb70f0(struct s_142eb70f0_0 *a1, struct s_142eb70f0_1 *a2)
{
    uint64_t v1, v2, v5, v6, v8;
    void *v3, *v7;
    int32_t v4, v9;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) != 1), 0)) {
        return;
    }
    v3 = (void *)a1->f0x98_64;
    v4 = a1->f0x94_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 4;
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            if (*(uint64_u *)(((char *)(v7)) + 8) == v2 && *(uint64_u *)v7 == v1) {
                return;
            }
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    if (v4 != a1->f0x90_32) {
        v8 = v4;
    } else {
        v9 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        sub_145ecec40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 144)), v9);
        v8 = a1->f0x94_32;
        v3 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = (uint32_t)v8 + 1;
    *(uint128_u *)(((char *)(v3)) + (v8 << 4)) = *(uint128_u *)a2;
    return;
}

int32_t sub_142eb71c0(struct s_142eb71c0_0 *a1, struct s_142eb71c0_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)a3;
    if (a2->f0x38_32 == *(uint32_u *)&g_1498f78f0 && a2->f0x18_64 == *(uint64_u *)&g_1498f78d0 && a2->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
        if (a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            return 1;
        }
    }
    if (*(uint128_u *)a2 != *(uint128_u *)a1->f0x8_64) {
        return 1;
    }
    *(ptr_u *)a1->f0x0_64 = a2;
    v2 = *(ptr_u *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    *(uint32_u *)v2 = v1;
    return 0;
}

int32_t sub_142eb7230(struct s_142eb7230_0 *a1, struct s_142eb7230_1 *a2)
{
    struct s_142eb7230_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142eb7230_33 *v3;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_79[89];

    if (a2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1455b8b20(((struct s_1455b8b20_0 *)(a2))) == 0) {
        return 1;
    }
    local_88 = a2->f0x8_32;
    v1 = (struct s_142eb7230_32 *)a1->f0x8_64;
    local_8c = v1->f0x0_32;
    if ((uint8_t)sub_14527ef80(((struct s_14037e570_0 *)(&local_88)), ((struct s_14037e570_0 *)(&local_8c))) == 0) {
        return 1;
    }
    v2 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v2 != 0) {
        v3 = (struct s_142eb7230_33 *)a1->f0x0_64;
        *(uint64_u *)(v2 + 16) = v3->f0x10_64;
        v1 = (struct s_142eb7230_32 *)a1->f0x8_64;
        *(uint128_u *)v2 = *(uint128_u *)v3;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_142eb71c0;
    *(ptr_u *)&local_79[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    v4 = sub_144fa9b80(((struct s_140609c80_0 *)(((char *)((void *)a2)) + 8)), v1, ((struct s_14005bce0_47 *)(&local_88)), 0);
    v5 = *(uint64_u *)&local_79[81];
    if (v5 != 0) {
        ((fn_t)v5)(v2);
    }
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    return 1;
}

int8_t sub_142eb7310(struct s_142eb7310_0 *a1, struct s_142eb7310_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x8_32;
    if (v1 == a3 || v1 == 0 || v1 == 0xa1212100) {
        v2 = ((uint64_t)(sub_142eb6ca0(((void *)(a2->f0x8_64)), a2->f0x10_16, a1->f0xc_32, a3)));
        *(uint64_u *)a1->f0x0_64 = v2;
    }
    return *(uint64_u *)a1->f0x0_64 == 0;
}

void sub_142eb7360(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t local_ec;
    uint8_t local_e8[96];
    uint8_t local_88[15];
    uint8_t local_79[89];

    local_ec = *(uint32_u *)&g_1498f70b0;
    sub_144fa9690(((struct s_141fe5280_0 *)(local_e8)), ((struct s_1405334e0_37 *)(a1)), &local_ec, 0);
    v1 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a1;
        *(uint64_u *)(v1 + 8) = a3;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_142eb7640;
    *(ptr_u *)&local_79[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_142eb7690(((struct s_140609c80_0 *)(local_e8)), ((struct s_1400682f0_33 *)(a2)), ((uint64_t)(local_88)));
    v2 = *(uint64_u *)&local_79[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    sub_144fa9760(((struct s_140609c80_0 *)(local_e8)));
    return;
}

uint64_t sub_142eb7410(struct s_142eb75f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_142eb7410_32 *v1;
    uint32_t v2, v4, v5, v6, v13, v16;
    void *v3, *v12, *v15;
    uint64_t v7, v8, v9, v10;
    struct s_142eb7410_33 *v11;
    bool v14, v17;

    v1 = (struct s_142eb7410_32 *)sub_142eb75f0(a1, a2);
    v2 = v1->f0x0_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x8_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return 0;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    if (((a4 != 0) & (a4 != 0xa1212100)) == 0) {
        for (;;) {
            v11 = ((struct s_140c16380_38 *)(*(ptr_u *)(((char *)(v3)) + v10 + 16)));
            if (v11 != NULL && (v12 = ((void *)(v11->f0x38_64)), *(uint32_u *)(v12 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v12 + 8) == a3)) {
                return (uint64_t)v11;
            }
            if (__builtin_expect(!!(v5 == v4), 1)) {
                v13 = v4;
                goto continue_b32;
            }
            v13 = v5 + 1;
            for (;;) {
                v14 = v13 == v4;
                if (v13 >= v4) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto continue_b32;
                v13 = v13 + 1;
            }
            v13 = v4;
        continue_b32:
            v10 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24 + 16;
            if (v10 == v9) {
                return 0;
            }
            v5 = v13;
        }
    }
    do {
        v11 = ((struct s_140c16380_38 *)(*(ptr_u *)(((char *)(v3)) + v10 + 16)));
        if (v11 != NULL && (v15 = ((void *)(v11->f0x38_64)), *(uint32_u *)(v15 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v15 + 8) == a3) && v11->f0x40_32 == a4) {
            return (uint64_t)v11;
        }
        if (v5 == v4) {
            v16 = v4;
            goto continue_b20;
        }
        v16 = v5 + 1;
        for (;;) {
            v17 = v16 == v4;
            if (v16 >= v4) {
                if (v17) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) goto continue_b20;
            v16 = v16 + 1;
        }
        v16 = v4;
    continue_b20:
        v10 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24 + 16;
        v5 = v16;
    } while (v10 != v9);
    return 0;
}

void *sub_142eb75f0(struct s_142eb75f0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    if ((a1->f0x88_8 & (a2 != 0xa1212100)) == 0) {
        v1 = ((char *)((void *)a1)) + 96;
    } else {
        v2 = ((uint64_t)(sub_141791cb0(a1->f0x54_32, ((void *)(a1->f0x58_64)), a2)));
        v1 = (void *)(*(uint32_u *)v2 != 0xa1212100 ? v2 + 8 : (uint64_t)a1 + 96);
    }
    return v1;
}

uint64_t sub_142eb7640(struct s_142eb7640_0 *a1, struct s_145416470_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_142eb7640_33 *v2;

    v1 = sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a1->f0x0_64 + 16))), a2);
    if (v1 == 0) {
        return 1;
    }
    v2 = (struct s_142eb7640_33 *)a1->f0x8_64;
    return ((fn_t)v2->f0x50_64)(((uint64_t)v2 + 15) & 0xfffffffffffffff0, v1, a3);
}

void sub_142eb7690(struct s_142eb7690_0 *a1, struct s_142eb7690_1 *a2, uint64_t a3)
{
    uint16_t v1, v5, v19;
    uint64_t v2, v3, v4, v10, v21, v22, v25, v27, v30;
    struct s_142eb7690_32 *v6;
    uint8_t v7;
    void *v8, *v20;
    uint32_t v9, v12, v13, v15, v16, v17, v26, v33;
    struct s_142eb7690_35 *v11;
    bool v14;
    struct s_142eb7690_38 *v18;
    struct s_142eb7690_39 *v23;
    struct s_142eb7690_42 *v24;
    struct s_142eb7690_40 *v28;
    uint128_t v29;
    struct s_142eb7690_41 *v31;
    uint32_t v32;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[104];

    v1 = a2->f0x10_16;
    *(uint64_u *)&local_e8[16] = a3;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&local_e8[16];
    *(uint64_u *)&local_e8[24] = a1->f0x48_64;
    v3 = (uint64_t)&local_a8[15] & 0xfffffffffffffff0;
    *(uint64_u *)&local_c8[24] = (v2 + 15) & 0xfffffffffffffff0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = (struct s_142eb7690_32 *)sub_143338db0(*(uint32_u *)(a2->f0x8_64 + (v4 << 2)));
        local_f0 = (uint64_t)v6;
        if (v6 == NULL) goto continue_b55;
        if (v6->f0x10_16 == 0) {
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_e8)), 0);
            local_f8 = 0xa1212100;
            v7 = 0;
            v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[24] + 16) + 112);
        } else {
            v9 = *(uint32_u *)v6->f0x8_64;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_e8)), 0);
            local_f8 = 0xa1212100;
            v7 = v9 == 0x4f31c2d3;
            if (v9 != 0x4f31c2d3) {
                v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_e8[24] + 16) + 112);
            } else {
                v8 = *(ptr_u *)(*(uint64_u *)&local_e8[24] + ((uint64_t)*(uint8_t *)&g_1498f78b4 << 3) + 112);
            }
        }
        if (v8 != NULL) {
            *(uint128_t *)local_e8 = *(uint128_u *)(((char *)(v8)) + 32);
        }
        if (*(uint64_u *)local_e8 == 0 || *(uint64_u *)&local_e8[8] == 0) {
            if (v3 != 0) {
                *(ptr_u *)v3 = local_e8;
                *(uint8_t *)(v3 + 8) = v7;
            }
            *(ptr_u *)&local_a8[80] = (void *)sub_142eb7a70;
            *(ptr_u *)&local_a8[88] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_a8[96] = (void *)sub_140004380;
            sub_1408f7f20(a1, ((struct s_14005bce0_47 *)(local_a8)), 0);
            v10 = *(uint64_u *)&local_a8[96];
            if (v10 != 0) {
                ((fn_t)v10)(v3);
            }
        }
        v11 = (struct s_142eb7690_35 *)local_f0;
        local_f4 = 0;
        if (__builtin_expect(!!(v11->f0x10_16 != 0), 0)) {
            v12 = 0;
            for (;;) {
                v13 = local_f8;
                if (v13 == 0) break;
                v14 = v12 == 0;
                if (v14) {
                    v15 = *(uint32_u *)(v11->f0x8_64 + 4);
                } else {
                    local_f8 = 0;
                    v16 = *(uint32_u *)(v11->f0x8_64 + ((uint64_t)v12 << 3));
                    if (!(v14 | ((v12 >> 31) & 1)) && v16 == 0x1b3ea79e) {
                        *(uint128_t *)local_c8 = *(uint128_t *)local_e8;
                        if (*(uint64_u *)local_c8 == 0) {
                            v17 = local_f8;
                        } else if (*(uint64_u *)&local_c8[8] == 0) {
                            v17 = local_f8;
                        } else {
                            v18 = (struct s_142eb7690_38 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a1->f0x48_64 + 16))), ((struct s_1401eb240_34 *)(local_c8)));
                            if (v18 == NULL) {
                                v17 = local_f8;
                            } else {
                                v19 = v18->f0x10_16;
                                if (v19 == 0) {
                                    v17 = local_f8;
                                } else {
                                    v20 = (void *)v18->f0x8_64;
                                    v21 = (uint32_t)v19 << 3;
                                    v22 = 0;
                                    for (;;) {
                                        v23 = ((struct s_1400df830_33 *)(*(ptr_u *)(((char *)(v20)) + v22)));
                                        if (v23->f0x40_32 == v13) break;
                                        v22 = v22 + 8;
                                        if (v21 == v22) {
                                            v17 = local_f8;
                                            goto L_b30;
                                        }
                                    }
                                    v24 = (struct s_142eb7690_42 *)local_f0;
                                    v25 = local_f4;
                                    *(uint128_t *)local_e8 = *(uint128_u *)(((char *)((void *)v23)) + 32);
                                    v26 = *(uint32_u *)(v24->f0x8_64 + (v25 << 3) + 4);
                                    local_f8 = v26;
                                    v17 = v26;
                                }
                            }
                        }
                    L_b30:
                        if (v17 != 0) goto continue_b49;
                        if (v3 != 0) {
                            *(ptr_u *)v3 = local_c8;
                            *(ptr_u *)(v3 + 8) = local_e8;
                            *(ptr_u *)(v3 + 16) = &local_f8;
                            *(ptr_u *)(v3 + 24) = &local_f0;
                            *(ptr_u *)(v3 + 32) = &local_f4;
                        }
                        *(ptr_u *)&local_a8[80] = (void *)sub_142eb7b00;
                        *(ptr_u *)&local_a8[88] = (void *)sub_1422e66b0;
                        *(ptr_u *)&local_a8[96] = (void *)sub_140004380;
                        sub_1408f7f20(a1, ((struct s_14005bce0_47 *)(local_a8)), 0);
                        v27 = *(uint64_u *)&local_a8[96];
                        if (v27 == 0) goto continue_b49;
                        ((fn_t)v27)(v3);
                        goto continue_b49;
                    }
                    *(uint32_u *)&local_a8[16] = v16;
                    *(uint128_t *)local_a8 = *(uint128_t *)local_e8;
                    *(uint32_u *)&local_a8[20] = v13;
                    v28 = (struct s_142eb7690_40 *)sub_144fa9df0(local_a8, a1, 0);
                    if (v28->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v28->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v28->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v28->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
                        v29 = *(uint128_u *)v28;
                    } else {
                        if (*(uint32_u *)&local_a8[16] == 0 || *(uint64_u *)local_a8 == 0 || *(uint64_u *)&local_a8[8] == 0 || *(uint32_u *)&local_a8[20] == 0xa1212100) goto continue_b49;
                        v30 = ((uint64_t)(sub_140c16330(((struct class_146393b60 *)(a1->f0x48_64)), ((struct s_1407e6d50_0 *)(local_a8)))));
                        if (v30 == 0) goto continue_b49;
                        v29 = *(uint128_u *)(v30 + 32);
                    }
                    v31 = (struct s_142eb7690_41 *)local_f0;
                    *(uint128_t *)local_e8 = v29;
                    v15 = *(uint32_u *)(v31->f0x8_64 + ((uint64_t)local_f4 << 3) + 4);
                }
                local_f8 = v15;
            continue_b49:
                v11 = (struct s_142eb7690_35 *)local_f0;
                v32 = local_f4 + 1;
                local_f4 = v32;
                if (v32 >= v11->f0x10_16) goto L_b52;
                v12 = v32;
            }
            v5 = a2->f0x10_16;
            goto continue_b55;
        }
    L_b52:
        v33 = local_f8;
        if (__builtin_expect(!!(v33 == 0), 1)) {
            v5 = a2->f0x10_16;
        } else {
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&local_e8[16] + 80)))(*(uint64_u *)&local_c8[24], local_e8, v33)   == 0) break;
            v5 = a2->f0x10_16;
        }
    continue_b55:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}

int32_t sub_142eb7a70(struct s_142eb7a70_0 *a1, struct s_142eb7a70_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x38_32;
    if (v1 != *(uint32_u *)&g_1498f78f0 || a2->f0x18_64 != *(uint64_u *)&g_1498f78d0 || a2->f0x10_64 != *(uint64_u *)&g_1498f78c8) {
        if (__builtin_expect(!!(a2->f0x20_64 == 0), 0)) {
            return 1;
        }
    } else if (a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4 || a2->f0x20_64 == 0) {
        return 1;
    }
    if (a1->f0x8_8 != 1) {
        if (*(uint128_u *)&a2->f0x10_64 != *(uint128_u *)a2) {
            return 1;
        }
    } else if (v1 != 0x4f31c2d3) {
        return 1;
    }
    *(uint128_u *)a1->f0x0_64 = *(uint128_u *)a2;
    return 0;
}

int32_t sub_142eb7b00(struct s_142eb7b00_0 *a1, struct s_142eb7b00_1 *a2)
{
    uint64_t v1, v2;
    struct s_142eb7b00_32 *v3;

    if (a2->f0x38_32 == *(uint32_u *)&g_1498f78f0) {
        v1 = a2->f0x18_64;
        if (v1 == *(uint64_u *)&g_1498f78d0) {
            v2 = a2->f0x10_64;
            if (v2 == *(uint64_u *)&g_1498f78c8) {
                if (a2->f0x3c_32 != *(uint32_u *)&g_1498f78f4 && a2->f0x20_64 != 0) goto L_b8;
                return 1;
            }
        }
    }
    if (a2->f0x20_64 == 0) {
        return 1;
    }
    v1 = a2->f0x18_64;
    v2 = a2->f0x10_64;
L_b8:
    v3 = (struct s_142eb7b00_32 *)a1->f0x0_64;
    if (v1 != v3->f0x8_64 || v2 != v3->f0x0_64) {
        return 1;
    }
    *(uint128_u *)a1->f0x8_64 = *(uint128_u *)a2;
    *(uint32_u *)a1->f0x10_64 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x18_64 + 8) + ((uint64_t)*(uint32_u *)a1->f0x20_64 << 3) + 4);
    return 0;
}

int32_t sub_142eb7ba0(struct s_142eb7ba0_0 *a1, struct s_142eb7ba0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v6, v8;
    struct s_142eb7ba0_34 *v3;
    uint128_t v7;
    void *v9;
    uint128_t local_38;

    v1 = *(uint32_u *)a3;
    v2 = a2->f0x38_32;
    if (v2 == *(uint32_u *)&g_1498f78f0 && a2->f0x18_64 == *(uint64_u *)&g_1498f78d0 && a2->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
        if (a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            return 1;
        }
    }
    if ((uint8_t)sub_1401035c0(*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 72) + 12), a2->f0x40_32) == 0) {
        return 1;
    }
    v3 = (struct s_142eb7ba0_34 *)a1->f0x8_64;
    v4 = v3->f0x14_32;
    if (v4 == 0xa1212100) {
        v5 = v4;
    } else {
        v5 = a2->f0x3c_32;
    }
    if (v3->f0x0_64 == 0 || v3->f0x8_64 == 0) {
        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_38)), 0);
        v3 = (struct s_142eb7ba0_34 *)a1->f0x8_64;
        v6 = a2->f0x38_32;
    } else {
        local_38 = *(uint128_u *)&a2->f0x10_64;
        v6 = v2;
    }
    v7 = local_38;
    v8 = v3->f0x10_32;
    if (v8 != 0 && v6 != v8) {
        return 1;
    }
    if (v7 != *(uint128_u *)v3 || v3->f0x14_32 != v5) {
        return 1;
    }
    *(ptr_u *)a1->f0x0_64 = a2;
    v9 = *(ptr_u *)a1->f0x10_64;
    if (v9 == NULL) {
        return 0;
    }
    *(uint32_u *)v9 = v1;
    return 0;
}

int32_t sub_142eb7ca0(struct s_142eb7ca0_0 *a1, struct s_142eb7ca0_1 *a2)
{
    struct s_142eb7ca0_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_79[89];

    if (a2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1455b8b20(((struct s_1455b8b20_0 *)(a2))) == 0) {
        return 1;
    }
    local_88 = a2->f0x8_32;
    v1 = (struct s_142eb7ca0_32 *)a1->f0x8_64;
    local_8c = v1->f0x0_32;
    if ((uint8_t)sub_14527ef80(((struct s_14037e570_0 *)(&local_88)), ((struct s_14037e570_0 *)(&local_8c))) == 0) {
        return 1;
    }
    v2 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v2 != 0) {
        v1 = (struct s_142eb7ca0_32 *)a1->f0x8_64;
        *(v256_u *)v2 = *(v256_u *)a1->f0x0_64;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_142eb7ba0;
    *(ptr_u *)&local_79[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    v3 = sub_144fa9b80(((struct s_140609c80_0 *)(((char *)((void *)a2)) + 8)), v1, ((struct s_14005bce0_47 *)(&local_88)), 0);
    v4 = *(uint64_u *)&local_79[81];
    if (v4 != 0) {
        ((fn_t)v4)(v2);
    }
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    return 1;
}

int32_t sub_142eb7d70(struct s_142eb7d70_0 *a1, struct s_142eb7d70_1 *a2)
{
    uint32_t v1, v9;
    struct s_142eb7d70_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v12, v13;
    struct s_142eb7d70_33 *v10;
    uint8_t v11;

    v1 = a2->f0x38_32;
    if (v1 == *(uint32_u *)&g_1498f78f0 && a2->f0x18_64 == *(uint64_u *)&g_1498f78d0 && a2->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
        if (a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            return 1;
        }
    }
    v2 = (struct s_142eb7d70_32 *)a1->f0x8_64;
    if (v1 != v2->f0x38_32) {
        return 1;
    }
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    if (v4 == v2->f0x8_64 && v3 == v2->f0x0_64) {
        return 1;
    }
    v5 = a2->f0x78_64;
    v6 = a2->f0x80_64;
    v7 = v2->f0x10_64;
    v8 = v2->f0x18_64;
    if (__builtin_expect(!!(((v5 ^ v7) | (v6 ^ v8)) == 0), 0)) {
        v9 = a2->f0xa4_32;
        if (v9 == v2->f0x3c_32) {
            if (__builtin_expect(!!(a2->f0x20_64 == 0), 1)) {
                v10 = (struct s_142eb7d70_33 *)a1->f0x10_64;
                goto L_b20;
            }
            v10 = (struct s_142eb7d70_33 *)a1->f0x10_64;
            if (a2->f0x18_64 != v6 || a2->f0x10_64 != v5) goto L_b20;
            if (a2->f0x3c_32 == v9) {
                *(uint128_u *)v10 = *(uint128_u *)a2;
                v11 = 1;
                *(uint8_t *)a1->f0x0_64 = v11;
                return 0;
            }
            goto L_b20;
        }
    }
    if (a2->f0x18_64 != v8 || a2->f0x10_64 != v7 || a2->f0x3c_32 != v2->f0x3c_32) {
        return 1;
    }
    v10 = (struct s_142eb7d70_33 *)a1->f0x10_64;
    if (a2->f0x20_64 != 0) {
        *(uint128_u *)v10 = *(uint128_u *)a2;
        v11 = 1;
        *(uint8_t *)a1->f0x0_64 = v11;
        return 0;
    }
L_b20:
    v13 = v10->f0x8_64;
    v12 = v10->f0x0_64;
    if (__builtin_expect(!!(((v13 != 0) & (v12 != 0)) == 1), 1)) {
        if (((v12 ^ v3) | (v13 ^ v4)) == 0) {
            sub_144fa99a0(v10);
        }
    }
    v11 = 0;
    *(uint8_t *)a1->f0x0_64 = v11;
    return 0;
}

int32_t sub_142eb7eb0(struct s_142eb7eb0_0 *a1, uint32_t a2, uint64_t a3, struct s_142eb7eb0_3 *a4, uint64_t a5)
{
    struct s_140b1ed80_0 *v1;
    uint64_t v2, v5, v9, v10, v13, v15, v17;
    struct s_142eb7eb0_32 *v3;
    uint32_t v4, v12, v16, v18;
    void *v6, *v8, *v11;
    v256_t v7;
    bool v14;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_10c;
    uint8_t local_108[104];
    uint8_t local_a0[96];

    v1 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
    local_118 = (uint64_t)&g_14abb6920;
    v2 = ((uint64_t)(sub_140b1ed80(v1, a2)));
    if (v2 != 0) {
        v3 = ((struct s_1400682f0_32 *)(*(ptr_u *)v2));
        if (v3 != NULL && v3->f0x30_16 == 0) {
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_108)), 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_108[16])), 0);
            *(uint64_u *)&local_108[40] = 0;
            *(uint64_u *)&local_108[32] = 1;
            *(uint32_u *)&local_108[48] = 0xa1212100;
            v4 = a4->f0x4_32;
            if (__builtin_expect(!!(v4 == a4->f0x0_32), 0)) {
                sub_145d17ad0(a4, (v4 > 1 ? v4 >> 1 : 1) + v4);
                v5 = a4->f0x4_32;
            } else {
                v5 = v4;
            }
            v6 = (void *)a4->f0x8_64;
            a4->f0x4_32 = v5 + 1;
            v7 = *(v256_u *)local_108;
            v8 = ((char *)(v6)) + (uint64_t)(uint32_t)v5 * 56;
            *(v256_u *)(((char *)(v8)) + 24) = *(v256_u *)&local_108[24];
            *(v256_u *)v8 = v7;
            return ((uint64_t)a4 & 0xffffffffffffff00) | (uint8_t)(a4->f0x4_32 != 0);
        }
    }
    v9 = ((uint64_t)(sub_140b1ed80(v1, a2)));
    if (v9 == 0) {
        return 0;
    }
    v10 = *(uint64_u *)v9;
    local_120 = v10;
    if (v10 == 0) {
        return 0;
    }
    v11 = (void *)a5;
    local_128 = (uint64_t)a4;
    local_130 = a3;
    v12 = *(uint32_u *)v11;
    local_10c = *(uint32_u *)&g_1498f70b0;
    sub_144fa9690(((struct s_141fe5280_0 *)(local_a0)), ((struct s_1405334e0_37 *)(a1)), &local_10c, 0);
    v13 = (uint64_t)&local_108[15] & 0xfffffffffffffff0;
    v14 = v13 == 0;
    if (!v14) {
        *(ptr_u *)v13 = &local_128;
        *(ptr_u *)(v13 + 8) = &local_118;
        *(ptr_u *)(v13 + 16) = &local_120;
        *(ptr_u *)(v13 + 24) = a4;
        *(ptr_u *)(v13 + 32) = &local_130;
        *(uint32_u *)(v13 + 40) = a2;
        *(uint32_u *)(v13 + 44) = v12;
        *(ptr_u *)(v13 + 48) = a1;
    }
    *(ptr_u *)&local_108[80] = (void *)sub_142eb8530;
    *(ptr_u *)&local_108[88] = (void *)sub_142eb8690;
    *(ptr_u *)&local_108[96] = (void *)sub_140004380;
    sub_1408f7f20(((struct s_140609c80_0 *)(local_a0)), ((struct s_14005bce0_47 *)(local_108)), 0);
    v15 = *(uint64_u *)&local_108[96];
    if (v15 != 0) {
        ((fn_t)v15)(v13);
    }
    if (!v14) {
        v16 = *(uint32_u *)v11;
        *(ptr_u *)v13 = &local_120;
        *(ptr_u *)(v13 + 8) = a4;
        *(ptr_u *)(v13 + 16) = &local_130;
        *(uint32_u *)(v13 + 24) = a2;
        *(uint32_u *)(v13 + 28) = v16;
        *(ptr_u *)(v13 + 32) = &local_128;
        *(ptr_u *)(v13 + 40) = a1;
    }
    *(ptr_u *)&local_108[80] = (void *)sub_142eb86c0;
    *(ptr_u *)&local_108[88] = (void *)sub_142eb8820;
    *(ptr_u *)&local_108[96] = (void *)sub_140004380;
    sub_142eb8850(a1->f0xc_32, ((struct s_1404dd080_0 *)(a1->f0x10_64)), ((struct s_14005bce0_47 *)(local_108)));
    v17 = *(uint64_u *)&local_108[96];
    if (v17 != 0) {
        ((fn_t)v17)(v13);
    }
    v18 = ((uint64_t)a4 & 0xffffffffffffff00) | (uint8_t)(a4->f0x4_32 != 0);
    sub_144fa9760(((struct s_140609c80_0 *)(local_a0)));
    return v18;
}

int32_t sub_142eb8120(struct s_142eb8120_0 *a1, struct s_142eb8120_1 *a2, uint32_t a3)
{
    struct s_142eb8120_32 *v1;
    struct s_142eb8120_33 *v2;
    uint32_t v3, v4, v8;
    struct s_142eb8120_34 *v5;
    void *v6;
    struct s_142eb8120_35 *v7;
    uint8_t local_58[16];
    uint8_t local_48[24];

    if (((a3 != 0) & ((a2->f0x8_64 != 0) & (a2->f0x0_64 != 0))) != 1) {
        return 1;
    }
    v1 = (struct s_142eb8120_32 *)a1->f0x0_64;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_58)), 0);
    v2 = (struct s_142eb8120_33 *)sub_1408f8440(a2, ((struct s_140609c80_0 *)(a1->f0x10_64)));
    v3 = v2->f0x38_32;
    if (v3 != *(uint32_u *)&g_1498f78f0 || v2->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v2->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v2->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
        *(uint128_t *)local_58 = *(uint128_u *)v2;
        v4 = v3;
    } else {
        v5 = (struct s_142eb8120_34 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), a2);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            *(uint128_t *)local_58 = *(uint128_u *)(((char *)((void *)v5)) + 32);
            v6 = (void *)v5->f0x38_64;
            v4 = *(uint32_u *)(v6 != NULL ? (uint64_t)v6 + 8 : (uint64_t)&g_14671a1d0);
        }
    }
    if (*(uint64_u *)local_58 != 0 && *(uint64_u *)&local_58[8] != 0) {
        v7 = ((struct s_140067d10_33 *)(*(ptr_u *)a1->f0x18_64));
        if ((uint8_t)sub_141450350(((void *)(v7->f0x28_64)), v7->f0x30_16, a3) != 0) {
            v8 = *(uint32_u *)a1->f0x20_64;
            *(uint128_t *)local_48 = *(uint128_t *)local_58;
            *(uint32_u *)&local_48[16] = v8;
            *(uint32_u *)&local_48[20] = a3;
            sub_142eb8270(v1, ((struct s_1408f8c70_3 *)(a1->f0x28_64)), ((struct s_1401eb240_34 *)(local_48)), ((void *)(a1->f0x8_64)), ((uint64_t)(local_58)), v4, *(uint64_u *)a1->f0x30_64);
        }
    }
    return 1;
}

void sub_142eb8270(struct s_142eb8270_0 *a1, struct s_142eb8270_1 *a2, struct s_142eb8270_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v4, v6, v15, v17;
    struct s_142eb8270_32 *v2, *v5;
    struct s_142eb8270_33 *v3;
    uint64_t v7, v8, v9, v12, v13, v14;
    uint8_t v10;
    bool v11;
    uint32_t v16;
    void *v18, *v20;
    v256_t v19;
    uint8_t local_153;
    uint8_t local_152;
    uint8_t local_151;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint8_t local_138[56];
    uint8_t local_100[96];
    uint8_t local_a0[96];

    if ((uint8_t)sub_14333a2b0(((struct s_140500000_0 *)(&g_14abb6920)), a6, a3->f0x14_32, 0) == 0) {
        return;
    }
    v1 = a7;
    local_14c = *(uint32_u *)&g_1498f70b0;
    sub_144fa9690(((struct s_141fe5280_0 *)(local_a0)), a1, &local_14c, 0);
    v2 = (struct s_142eb8270_32 *)sub_144fa9df0(a3, ((struct s_140609c80_0 *)(v1 != 0 ? v1 : (uint64_t)local_a0)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_138)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_138[16])), 0);
    *(uint64_u *)&local_138[40] = 0;
    *(uint128_t *)local_138 = *(uint128_u *)a3;
    *(uint32_u *)&local_138[48] = a3->f0x14_32;
    *(uint64_u *)&local_138[32] = 0;
    if (v2->f0x38_32 != *(uint32_u *)&g_1498f78f0) {
        *(uint128_u *)&local_138[16] = *(uint128_u *)v2;
    } else if (v2->f0x18_64 != *(uint64_u *)&g_1498f78d0) {
        *(uint128_u *)&local_138[16] = *(uint128_u *)v2;
    } else if (v2->f0x10_64 != *(uint64_u *)&g_1498f78c8) {
        *(uint128_u *)&local_138[16] = *(uint128_u *)v2;
    } else if (v2->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
        *(uint128_u *)&local_138[16] = *(uint128_u *)v2;
    } else {
        v3 = (struct s_142eb8270_33 *)sub_145416470(((struct s_1404dd080_0 *)(a1->f0x10_64)), ((struct s_1401eb240_34 *)(a5)));
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_142eb6ca0(((void *)(v3->f0x8_64)), v3->f0x10_16, a3->f0x10_32, a3->f0x14_32)));
            if (v4 != 0) {
                v5 = (struct s_142eb8270_32 *)(v4 + 32);
                *(uint128_u *)&local_138[16] = *(uint128_u *)v5;
            }
        }
    }
    if (*(int64_u *)a4 >= 1) {
        local_150 = *(uint32_u *)&g_1498f70b0;
        sub_144fa9690(((struct s_141fe5280_0 *)(local_100)), a1, &local_150, 0);
        v6 = v1 == 0 ? (uint64_t)local_100 : v1;
        local_151 = 0;
        v7 = sub_1408f7c00(((struct s_1408f7fa0_0 *)(&g_14abb6900)), a3, ((struct s_140609c80_0 *)(v6)), &local_151);
        local_153 = 0;
        v8 = sub_1408f79a0(a3, ((struct s_140609c80_0 *)(v6)), &local_153, local_140);
        local_152 = 0;
        v9 = sub_1408f8140(a3, ((struct s_140609c80_0 *)(v6)), &local_152, local_148);
        if (v8 > 0 || local_153 == 1) {
            if (__builtin_expect(!!(v7 > 0 || local_151 == 1), 1)) {
                if (v9 > 0 || local_152 == 1) {
                    v10 = local_153 ^ 1;
                    if (((v9 == 0) | v10) != 0) {
                        v11 = v9 < 1;
                        if ((v11 | v10) != 0) {
                            if (v8 < 1) {
                                v12 = 0;
                            } else {
                                v13 = *(uint64_u *)a4;
                                v12 = v8 < v13 ? v8 : v13;
                                if (!v11) {
                                    v12 = v12 >= v9 ? v9 : v12;
                                }
                            }
                        } else {
                            v14 = *(uint64_u *)a4;
                            v12 = v14 < v9 ? v14 : v9;
                        }
                    } else {
                        v12 = *(uint64_u *)a4;
                    }
                } else {
                    v12 = 0;
                }
            } else {
                v12 = 0;
            }
        } else {
            v12 = 0;
        }
        v15 = ~(v12 >> 63) & v12;
        *(uint64_u *)&local_138[32] = v15;
        *(uint64_u *)a4 = *(uint64_u *)a4 - v15;
        sub_144fa9760(((struct s_140609c80_0 *)(local_100)));
    }
    v16 = a2->f0x4_32;
    if (__builtin_expect(!!(v16 == a2->f0x0_32), 0)) {
        sub_145d17ad0(a2, (v16 > 1 ? v16 >> 1 : 1) + v16);
        v17 = a2->f0x4_32;
    } else {
        v17 = v16;
    }
    v18 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v17 + 1;
    v19 = *(v256_u *)local_138;
    v20 = ((char *)(v18)) + (uint64_t)(uint32_t)v17 * 56;
    *(v256_u *)(((char *)(v20)) + 24) = *(v256_u *)&local_138[24];
    *(v256_u *)v20 = v19;
    ((void (*)(FD_ANYARGS))sub_144fa9760)(local_a0, __noarg);
    return;
}

int32_t sub_142eb8530(struct s_142eb8530_0 *a1, struct s_142eb8530_1 *a2)
{
    struct s_142eb8270_0 *v1;
    struct s_14333a2b0_3 *v2;
    struct s_142eb8530_32 *v3;
    uint16_t v4;
    void *v5, *v6, *v12, *v15;
    uint32_t v7, v8, v10;
    struct s_142eb8530_33 *v9;
    uint128_t v11;
    uint64_t v13, v14;
    uint32_t local_bc;
    uint8_t local_b8[24];
    uint8_t local_a0[96];

    v1 = (struct s_142eb8270_0 *)a1->f0x30_64;
    if (a2->f0x38_32 == *(uint32_u *)&g_1498f78f0 && a2->f0x18_64 == *(uint64_u *)&g_1498f78d0 && a2->f0x10_64 == *(uint64_u *)&g_1498f78c8 && a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
        return 1;
    }
    v2 = (struct s_14333a2b0_3 *)a2->f0x60_64;
    if (v2 == NULL) {
        return 1;
    }
    v3 = ((struct s_140067d10_33 *)(*(ptr_u *)a1->f0x10_64));
    v4 = v3->f0x30_16;
    if (v4 == 0) {
        return 1;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = ((char *)(v5)) + ((uint64_t)v4 << 2);
    do {
        v7 = *(uint32_u *)v5;
        if ((uint8_t)sub_14333a2b0(((struct s_140500000_0 *)(*(uint64_u *)a1->f0x8_64)), a2->f0x38_32, v7, v2) == 0) goto continue_b14;
        v8 = a1->f0x28_32;
        *(uint32_u *)&local_b8[16] = v8;
        *(uint128_t *)local_b8 = *(uint128_u *)a2;
        *(uint32_u *)&local_b8[20] = v7;
        v9 = ((struct s_1400095e0_32 *)(*(ptr_u *)a1->f0x0_64));
        v10 = v9->f0x4_32;
        if (v10 != 0) {
            v11 = *(uint128_t *)local_b8;
            v12 = (void *)v9->f0x8_64;
            v13 = (uint64_t)v10 * 56;
            v14 = 0;
            do {
                v15 = ((char *)(v12)) + v14;
                if (v11 == *(uint128_u *)v15 && v7 == *(uint32_u *)(((char *)(v15)) + 48)) goto continue_b14;
                v14 = v14 + 56;
            } while (v13 != v14);
        }
        local_bc = a1->f0x2c_32;
        sub_144fa9690(((struct s_141fe5280_0 *)(local_a0)), v1, &local_bc, 0);
        sub_142eb8270(v1, ((struct s_1408f8c70_3 *)(a1->f0x18_64)), ((struct s_1401eb240_34 *)(local_b8)), ((void *)(a1->f0x20_64)), ((uint64_t)(a2)), a2->f0x38_32, ((uint64_t)(local_a0)));
        sub_144fa9760(((struct s_140609c80_0 *)(local_a0)));
    continue_b14:
        v5 = ((char *)(v5)) + 4;
    } while (v5 != v6);
    return 1;
}

void sub_142eb8690(struct s_142eb8690_0 *a1, struct s_142eb8690_1 *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        v1 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)a1)) + 12) = *(v256_u *)(((char *)((void *)a2)) + 12);
        *(v256_u *)a1 = v1;
        a1->f0x2c_32 = a2->f0x2c_32;
        a1->f0x30_64 = a2->f0x30_64;
    }
    return;
}

int32_t sub_142eb86c0(struct s_142eb86c0_0 *a1, struct s_142eb86c0_1 *a2)
{
    struct s_142eb86c0_32 *v1;
    struct s_142eb86c0_33 *v2;
    uint16_t v3;
    void *v4, *v6, *v12, *v15;
    struct s_142eb8270_0 *v5;
    uint32_t v7, v8, v10;
    struct s_142eb86c0_34 *v9;
    uint128_t v11;
    uint64_t v13, v14;
    uint8_t local_134[12];
    uint8_t local_128[24];
    uint8_t local_108[60];
    uint8_t local_a0[96];

    v1 = (struct s_142eb86c0_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x18_8 & 2) != 0) {
        return 0;
    }
    v2 = ((struct s_140067d10_33 *)(*(ptr_u *)a1->f0x0_64));
    v3 = v2->f0x30_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = (struct s_142eb8270_0 *)a1->f0x28_64;
    *(ptr_u *)&local_134[4] = ((char *)((void *)a2)) + 32;
    v6 = ((char *)(v4)) + ((uint64_t)v3 << 2);
    do {
        v7 = *(uint32_u *)v4;
        if ((uint8_t)sub_141aab280(((struct s_142eb65c0_34 *)(a2->f0x38_64)), v7) == 0) goto continue_b11;
        v8 = a1->f0x18_32;
        *(uint32_u *)&local_128[16] = v8;
        *(uint128_t *)local_128 = *(uint128_u *)*(uint64_u *)&local_134[4];
        *(uint32_u *)&local_128[20] = v7;
        v9 = ((struct s_1400095e0_32 *)(*(ptr_u *)a1->f0x20_64));
        v10 = v9->f0x4_32;
        if (v10 != 0) {
            v11 = *(uint128_t *)local_128;
            v12 = (void *)v9->f0x8_64;
            v13 = (uint64_t)v10 * 56;
            v14 = 0;
            do {
                v15 = ((char *)(v12)) + v14;
                if (v11 == *(uint128_u *)v15 && v7 == *(uint32_u *)(((char *)(v15)) + 48)) goto continue_b11;
                v14 = v14 + 56;
            } while (v13 != v14);
        }
        sub_1408fa300(((struct s_1408fa300_0 *)(local_108)), a2, v5, 0xe4df46d5, 2);
        *(uint32_u *)local_134 = a1->f0x1c_32;
        sub_144fa9690(((struct s_141fe5280_0 *)(local_a0)), v5, local_134, 0);
        sub_142eb8270(v5, ((struct s_1408f8c70_3 *)(a1->f0x8_64)), ((struct s_1401eb240_34 *)(local_128)), ((void *)(a1->f0x10_64)), ((uint64_t)(local_108)), *(uint32_u *)&local_108[56], ((uint64_t)(local_a0)));
        sub_144fa9760(((struct s_140609c80_0 *)(local_a0)));
        sub_144fa9910(((struct s_1408fa190_0 *)(local_108)));
    continue_b11:
        v4 = ((char *)(v4)) + 4;
    } while (v4 != v6);
    return 0;
}

void sub_142eb8820(struct s_142eb8820_0 *a1, struct s_142eb8820_1 *a2)
{
    uint128_t v1;

    if (a1 != NULL) {
        v1 = *(uint128_u *)a2;
        *(uint128_u *)(((char *)((void *)a1)) + 12) = *(uint128_u *)(((char *)((void *)a2)) + 12);
        a1->f0x1c_32 = a2->f0x1c_32;
        *(uint128_u *)a1 = v1;
        *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)(((char *)((void *)a2)) + 32);
    }
    return;
}

void sub_142eb8850(uint32_t a1, struct s_142eb75f0_0 *a2, struct s_142eb8860_1 *a3)
{
    sub_142eb8860(a2, a3, a1); return;
}

void sub_142eb8860(struct s_142eb75f0_0 *a1, struct s_142eb8860_1 *a2, uint32_t a3)
{
    struct s_142eb8860_32 *v1;
    uint32_t v2, v4, v5, v6, v13;
    void *v3, *v10;
    uint64_t v7, v8, v9, v11, v12;
    bool v14;

    v1 = (struct s_142eb8860_32 *)sub_142eb75f0(a1, a3);
    v2 = v1->f0x0_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x8_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    v11 = v8 + 16;
    do {
        v12 = *(uint64_u *)(((char *)(v3)) + v11 + 16);
        if (v12 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x50_64))(v10, v12)   != 0) break;
        }
        if (v5 == v4) {
            v13 = v4;
            goto continue_b18;
        }
        v13 = v5 + 1;
        for (;;) {
            v14 = v13 == v4;
            if (v13 >= v4) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto continue_b18;
            v13 = v13 + 1;
        }
        v13 = v4;
    continue_b18:
        v11 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24 + 16;
        v5 = v13;
    } while (v11 != v9);
    return;
}

struct s_142eb8970_0 *sub_142eb8970(struct s_142eb8970_0 *a1, struct s_142eb8970_1 *a2, struct s_142eba1f0_0 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v7, v11, v13, v15;
    struct s_142eb8970_32 *v2;
    void *v3, *v4, *v8, *v14;
    uint16_t v5;
    int64_t v9, v10, v12, v16;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = (struct s_142eb8970_32 *)a6;
    v3 = ((char *)((void *)a1)) + 16;
    v4 = ((char *)((void *)a3)) + 88;
    local_58 = (uint64_t)a3;
    local_48 = a4;
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x0_64 = 4;
    a1->f0x7b8_64 = (uint64_t)a1 + 1984;
    a1->f0x7b0_64 = 16;
    if ((uint8_t)sub_142eb8c60(((struct s_142eb8c60_0 *)(v4)), a2->f0x20_16, v2) == 0) {
        return a1;
    }
    v5 = a2->f0x20_16;
    v6 = v2->f0x4_32;
    local_50 = (uint64_t)v3;
    if (__builtin_expect(!!(((v6 != 0) | (v5 == 0)) != 0), 0)) {
        v7 = v6;
    } else {
        v8 = ((char *)((void *)a3)) + 56;
        v9 = 1;
        v10 = 0;
        for (;;) {
            v11 = v9 - 1;
            v12 = sub_142eb8cd0(a3, v11);
            sub_142eb8ce0(a1, a2, v11, ((struct s_142eb8ce0_3 *)(a2->f0x18_64 + v10)), ((uint64_t)(v4)), v12, ((uint64_t)(v8)), a4, v1, ((uint64_t)(v2)));
            v13 = v2->f0x4_32;
            if (__builtin_expect(!!(v9 >= a2->f0x20_16), 1)) {
                v7 = v13;
                break;
            }
            if (v13 != 0) {
                v7 = v13;
                break;
            }
            v9 = v9 + 1;
            v10 = v10 + 48;
        }
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        return a1;
    }
    v14 = (void *)a1->f0x8_64;
    v15 = a1->f0x4_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 488;
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 488;
            v16 = v16 - 488;
        } while (v16 != 0);
        v14 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (((v14 == NULL) | (v3 == v14)) == 0) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x0_32 = 4;
    return a1;
}

uint64_t sub_142eb8af0(struct s_142eb8af0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v6, v9, v12, v16;
    void *v2, *v8, *v10, *v13, *v14;
    int32_t v3;
    struct s_142eb8af0_32 *v4;
    uint32_t v5, v7, v15;
    uint8_t v11;
    uint8_t local_68[53];

    v1 = a2;
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        return v1;
    }
    if (a2 == 0) {
        return v1;
    }
    v3 = a5;
    if (v3 < 1) {
        return v1;
    }
    v4 = (struct s_142eb8af0_32 *)a6;
    v5 = a1->f0x8_32;
    v6 = v1 << 5;
    while (*(uint32_u *)a3 != v5) {
        v1 = v6 - 32;
        if (v6 == 32) {
            return v1;
        }
        a3 = ((char *)(a3)) + 32;
        v6 = v1;
    }
    if (v4->f0x4_32 != 0) {
        return v6;
    }
    v7 = *(uint32_u *)(((char *)(a3)) + 4);
    v8 = (void *)(v4->f0x10_64 + 56);
    v9 = 0;
    while (*(uint32_u *)v8 != v7) {
        v9 = v9 + 1;
        if ((uint32_t)v3 == v9) {
            return v7;
        }
        v8 = ((char *)(v8)) + 216;
    }
    v1 = sub_142eb60d0(v7, v2, v4);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v10 = (void *)a1->f0x18_64;
    v11 = a1->f0x10_8;
    v12 = v9 * 216;
    v13 = (void *)v4->f0x10_64;
    v14 = ((char *)(v13)) + v12;
    v15 = *(uint32_u *)(((char *)(v14)) + 56);
    *(uint64_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[16] = a4;
    *(uint8_t *)&local_68[20] = 0;
    *(ptr_u *)local_68 = (void *)&g_14655d1a0;
    *(uint128_u *)&local_68[24] = *(uint128_u *)v14;
    if (v10 == NULL) {
        v16 = 0;
    } else {
        v16 = VCALL(v10, 1)(v10);
        v13 = (void *)v4->f0x10_64;
    }
    *(uint64_u *)&local_68[40] = v16;
    *(uint32_u *)&local_68[48] = v15;
    *(uint8_t *)&local_68[52] = v11;
    sub_142eb8c30(((struct s_1408f87b0_35 *)(((char *)(v13)) + v12)), ((struct class_14655d1a0 *)(local_68)), v4);
    *(ptr_u *)local_68 = (void *)&g_14655d1a0;
    v1 = ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_68))->vf1();
    return v1;
}

void sub_142eb8c30(struct s_14095c8c0_0 *a1, struct class_14655d1a0 *a2, struct s_141fe4e70_1 *a3)
{
    sub_141fe5200(a1, a2);
    sub_141fe4e70(a1, a3); return;
}

int32_t sub_142eb8c60(struct s_142eb8c60_0 *a1, uint16_t a2, struct s_142eb8c60_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xfc_32 | a1->f0xc_32) == 0) {
        return v1;
    }
    if (a2 == 0 || a3->f0x4_32 != 0) {
        return v1;
    }
    v2 = 0;
    for (;;) {
        if ((uint8_t)sub_142eba210(a1, v2) == 0) break;
        v3 = v2 + 1;
        if (a2 == v3) {
            return v1;
        }
        v2 = v3;
    }
    sub_142eb5c00(a3, 0x56df61f);
    return 0;
}

uint64_t sub_142eb8cd0(struct s_142eba1f0_0 *a1, uint32_t a2)
{
    return sub_142eba1f0(a1, a2);
}

void sub_142eb8ce0(void *a1, void *a2, uint32_t a3, struct s_142eb8ce0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10)
{
    uint64_t v1, v4, v5, v8, v12, v16, v24, v25, v27, v28, v29;
    void *v2, *v26;
    uint8_t v3, v22;
    uint32_t v6, v10, v14, v18, v19, v20, v21, v30;
    struct s_142eb8fb0_0 *v7;
    struct s_142eb8ce0_32 *v9;
    struct s_142eb9080_0 *v11;
    struct s_142eb5c00_0 *v13;
    struct s_142eb9130_2 *v15;
    struct s_142eb8ce0_33 *v17;
    struct s_142eb8ce0_34 *v23;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[36];

    v1 = a8;
    v2 = (void *)a6;
    v3 = a4->f0x8_8;
    local_88 = (uint64_t)a1;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = a4->f0x6_16;
        v5 = 0;
    } else {
        v4 = a4->f0x6_16;
        v5 = (v1 - 1) * v4 + v3;
    }
    sub_142eb8f80(((struct s_142992fe0_16 *)(local_78)));
    *(uint32_u *)local_78 = a4->f0x0_32;
    *(uint32_u *)&local_78[12] = *(uint32_u *)a2;
    *(uint64_u *)&local_78[4] = 0;
    *(uint8_t *)&local_78[16] = *(uint8_t *)(v2 == NULL ? (uint64_t)a4 + 4 : (uint64_t)v2 + 16);
    *(uint64_u *)&local_78[24] = v4 * v1;
    *(uint32_u *)&local_78[32] = a3;
    v6 = a4->f0x24_32;
    if (v6 != 0) {
        v7 = (struct s_142eb8fb0_0 *)a4->f0x28_64;
        v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
        do {
            local_7c = *(uint32_u *)a2;
            sub_142eb8fb0(v7, local_78, &local_7c);
            v7 = ((struct s_142eb8fb0_0 *)(((char *)((void *)v7)) + 48));
            v8 = v8 - 48;
        } while (v8 != 0);
    }
    v9 = (struct s_142eb8ce0_32 *)a7;
    v10 = a4->f0x14_32;
    if (v10 != 0) {
        v11 = (struct s_142eb9080_0 *)a4->f0x18_64;
        v12 = (uint64_t)v10 << 5;
        do {
            sub_142eb9080(v11, local_78, *(uint32_u *)a2);
            v11 = ((struct s_142eb9080_0 *)(((char *)((void *)v11)) + 32));
            v12 = v12 - 32;
        } while (v12 != 0);
    }
    v13 = (struct s_142eb5c00_0 *)a10;
    if (v9 != NULL) {
        v14 = v9->f0x14_32;
        if (v14 != 0) {
            v15 = (struct s_142eb9130_2 *)v9->f0x18_64;
            v16 = (uint64_t)v14 * 88;
            do {
                if ((uint8_t)sub_142eb9130(*(uint32_u *)a2, a4, v15, ((struct s_142eb9130_3 *)(local_78)), ((uint64_t)(v13))) == 0) {
                    sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
                    return;
                }
                v15 = ((struct s_142eb5410_16 *)(((char *)((void *)v15)) + 88));
                v16 = v16 - 88;
            } while (v16 != 0);
        }
    }
    v17 = (struct s_142eb8ce0_33 *)a5;
    v18 = a9;
    v19 = v17->f0xc_32;
    v20 = v17->f0xfc_32;
    if ((v19 | v20) != 0) {
        if (v19 == 0) {
            v21 = v20;
            v22 = 1;
        } else {
            v23 = (struct s_142eb8ce0_34 *)v17->f0x10_64;
            v24 = (uint64_t)v19 * 56;
            while (v23->f0x8_32 != a3) {
                if (v24 == 56) {
                    sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
                    return;
                }
                v23 = ((struct s_14134bc10_33 *)(((char *)((void *)v23)) + 56));
                v24 = v24 - 56;
            }
            sub_142eb93a0(((struct s_1408f8e20_1 *)(local_88)), ((struct s_142eb92f0_1 *)(local_78)), v23->f0x14_32, ((void *)(v23->f0x18_64)), v5, v18, ((uint64_t)(v13)), 1);
            v21 = v17->f0xfc_32;
            v22 = v17->f0xc_32 == 0;
        }
        if (__builtin_expect(!!(v21 == 0 || v22 == 0), 1)) {
            sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
            return;
        }
        v25 = v21;
        v26 = (void *)v17->f0x100_64;
        v27 = (v25 << 3) + (v25 << 4);
        while (*(uint32_u *)(((char *)(v26)) + 8) != a3) {
            if (v27 == 24) {
                sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
                return;
            }
            v26 = ((char *)(v26)) + 24;
            v27 = v27 - 24;
        }
        v28 = ((uint64_t)(sub_143338d40(*(uint32_u *)(((char *)(v26)) + 16))));
        if (v28 != 0) {
            sub_142eb9760(((struct s_1408f8e20_1 *)(local_88)), ((struct s_142eb92f0_1 *)(local_78)), v28, v5, v18, ((uint64_t)(v13)));
            sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
            return;
        }
        v29 = 0xb94dd120;
    } else {
        v30 = v17->f0x0_32;
        if (v30 != 0) {
            sub_142eb92f0(((struct s_1408f8e20_1 *)(local_88)), ((struct s_142eb92f0_1 *)(local_78)), v30, v5, v18, ((uint64_t)(v13)));
            sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
            return;
        }
        v29 = 0xe5de9e28;
    }
    sub_142eb5c00(v13, v29);
    sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
    return;
}

struct s_142eb8f80_0 *sub_142eb8f80(struct s_142eb8f80_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    return a1;
}

void sub_142eb8fb0(struct s_142eb8fb0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4, v7;
    struct s_142eb9080_0 *v6;
    uint8_t local_70[32];

    sub_142eb8f80(((struct s_142992fe0_16 *)(local_70)));
    *(uint32_u *)&local_70[12] = *(uint32_u *)a3;
    *(uint64_u *)local_70 = a1->f0x0_64;
    *(uint8_t *)&local_70[16] = a1->f0x8_8;
    *(uint64_u *)&local_70[24] = a1->f0xa_16;
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_142eb8fb0(((struct s_142eb8fb0_0 *)(*(uint64_u *)(((char *)(v2)) + v4))), local_70, a3);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a1->f0x14_32;
    if (v5 != 0) {
        v6 = (struct s_142eb9080_0 *)a1->f0x18_64;
        v7 = (uint64_t)v5 << 5;
        do {
            sub_142eb9080(v6, local_70, *(uint32_u *)a3);
            v6 = ((struct s_142eb9080_0 *)(((char *)((void *)v6)) + 32));
            v7 = v7 - 32;
        } while (v7 != 0);
    }
    sub_141a48170(((struct s_141a48170_0 *)(((char *)(a2)) + 40)), ((struct s_14144b7f0_0 *)(local_70)));
    sub_14144b7f0(((struct s_14144b7f0_0 *)(local_70)));
    return;
}

void sub_142eb9080(struct s_142eb9080_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    struct s_142eba160_0 *v4;
    uint64_t v5;
    uint8_t local_68[32];

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return;
    }
    sub_142eb8f80(((struct s_142992fe0_16 *)(local_68)));
    *(uint32_u *)local_68 = v2;
    *(uint32_u *)&local_68[12] = a3;
    *(uint32_u *)&local_68[4] = a1->f0x4_32;
    *(uint32_u *)&local_68[8] = v1;
    *(uint8_t *)&local_68[16] = a1->f0xe_8;
    *(uint64_u *)&local_68[24] = a1->f0xc_16;
    v3 = a1->f0x14_32;
    if (v3 != 0) {
        v4 = (struct s_142eba160_0 *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 5;
        do {
            sub_142eba160(v4, local_68);
            v4 = ((struct s_142eba160_0 *)(((char *)((void *)v4)) + 32));
            v5 = v5 - 32;
        } while (v5 != 0);
    }
    sub_141a48170(((struct s_141a48170_0 *)(((char *)(a2)) + 40)), ((struct s_14144b7f0_0 *)(local_68)));
    sub_14144b7f0(((struct s_14144b7f0_0 *)(local_68)));
    return;
}

int32_t sub_142eb9130(uint32_t a1, struct s_142eb9130_1 *a2, struct s_142eb9130_2 *a3, struct s_142eb9130_3 *a4, uint64_t a5)
{
    uint32_t v1, v4, v6, v7, v11, v12;
    struct s_142eb5c00_0 *v2;
    struct s_142eb9130_32 *v3;
    struct s_142eb9130_33 *v5;
    void *v8;
    uint64_t v9, v10, v13, v15;
    struct s_142eb9130_34 *v14;
    uint8_t local_a8[12];
    uint8_t local_78[32];

    v1 = a3->f0x10_32;
    v2 = (struct s_142eb5c00_0 *)a5;
    v3 = (struct s_142eb9130_32 *)sub_14333a710(a2, v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_142eb5c00(v2, 0x56df61f);
        v4 = 0;
    } else {
        v5 = (struct s_142eb9130_33 *)sub_142eba0b0(v1, ((struct s_142eba0b0_1 *)(a4)));
        if (v5 == NULL) {
            sub_142eb8f80(((struct s_142992fe0_16 *)(local_78)));
            *(uint32_u *)local_78 = a3->f0x0_32;
            *(uint32_u *)&local_78[12] = a1;
            *(uint32_u *)&local_78[4] = v3->f0x4_32;
            *(uint32_u *)&local_78[8] = 0;
            *(uint8_t *)&local_78[16] = a3->f0x28_8;
            *(uint64_u *)&local_78[24] = a3->f0x8_64;
            v6 = a2->f0x14_32;
            if (v6 == 0) {
                v7 = v1;
            } else {
                v8 = (void *)a2->f0x18_64;
                v9 = (uint64_t)v6 << 5;
                v10 = 0;
                do {
                    if (a3->f0x10_32 != *(uint32_u *)(((char *)(v8)) + v10)) goto continue_b9;
                    sub_143336a30(((struct s_143336a30_0 *)(local_a8)));
                    v11 = a2->f0x0_32;
                    *(uint32_u *)local_a8 = v11;
                    v12 = a4->f0x4_32;
                    *(uint32_u *)&local_a8[4] = v12;
                    *(uint8_t *)&local_a8[8] = a2->f0x4_8;
                    *(uint16_u *)&local_a8[10] = a2->f0x6_16;
                    v13 = ((uint64_t)(sub_142eba100(v11, v12, a4)));
                    if (v13 != 0) {
                        sub_141a48170(((struct s_141a48170_0 *)(v13 + 40)), ((struct s_14144b7f0_0 *)(local_78)));
                        sub_1433368b0(((struct s_1433368b0_0 *)(local_a8)));
                        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                        sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
                        return v4;
                    }
                    sub_1433368b0(((struct s_1433368b0_0 *)(local_a8)));
                continue_b9:
                    v10 = v10 + 32;
                } while (v9 != v10);
                v7 = a3->f0x10_32;
            }
            v14 = (struct s_142eb9130_34 *)sub_14333a630(a2->f0x24_32, ((struct s_142eb8fb0_0 *)(a2->f0x28_64)), v7);
            if (v14 != NULL) {
                v15 = ((uint64_t)(sub_142eba100(v14->f0x0_32, v14->f0x4_32, a4)));
                if (v15 != 0) {
                    sub_141a48170(((struct s_141a48170_0 *)(v15 + 40)), ((struct s_14144b7f0_0 *)(local_78)));
                    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
                    return v4;
                }
            }
            sub_142eb5c00(v2, 0x56df61f);
            v4 = 0;
            sub_14144b7f0(((struct s_14144b7f0_0 *)(local_78)));
            return v4;
        }
        v5->f0x0_32 = a3->f0x0_32;
        v5->f0x4_32 = v3->f0x4_32;
        v5->f0x8_32 = 0;
        v5->f0x10_8 = a3->f0x28_8;
        v5->f0x18_64 = a3->f0x8_64;
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return v4;
}

uint64_t sub_142eb92f0(struct s_142eb9760_0 *a1, struct s_142eb92f0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_142eb5c00_0 *v1;
    uint64_t v2, v3, v7, v10;
    struct s_142eb92f0_32 *v4;
    uint16_t v5;
    void *v6, *v8;
    uint32_t v9;

    v1 = (struct s_142eb5c00_0 *)a6;
    v2 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a2->f0x0_32)));
    if (v2 == 0) {
        v3 = 0x56df61f;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142eb5c00)(v1, v3)));
    }
    v4 = ((struct s_1400682f0_33 *)(*(ptr_u *)v2));
    if (v4 == NULL) {
        v3 = 0x56df61f;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142eb5c00)(v1, v3)));
    }
    v5 = v4->f0x10_16;
    if (v5 == 0) {
        v3 = 0xb94dd120;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142eb5c00)(v1, v3)));
    }
    v6 = (void *)v4->f0x8_64;
    v7 = 0;
    for (;;) {
        v8 = ((char *)(v6)) + (v7 << 3);
        if (*(uint32_u *)v8 == a3) break;
        v7 = v7 + 1;
        if (v5 == v7) {
            v3 = 0xb94dd120;
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142eb5c00)(v1, v3)));
        }
    }
    v9 = *(uint32_u *)(((char *)(v8)) + 4);
    if (v9 != 0) {
        v10 = ((uint64_t)(sub_143338d40(v9)));
        if (v10 != 0) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142eb9760)(a1, a2, v10, a4, a5, ((uint64_t)(v1)))));
        }
    }
    v3 = 0xb94dd120;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142eb5c00)(v1, v3)));
}

void sub_142eb93a0(struct s_142eb93a0_0 *a1, struct s_142eb93a0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    struct s_1408f79a0_1 *v1;
    int64_t v2, v8, v9, v10, v19;
    void *v3, *v6, *v16, *v24, *v32, *v35, *v36, *v39;
    uint128_t v4;
    uint32_t v5, v7, v12, v14, v21, v22, v25, v26, v27, v28, v30, v31, v37;
    struct s_140b1ed80_0 *v11;
    struct s_142eb93a0_32 *v13;
    uint16_t v15;
    uint64_t v17, v18, v23, v29, v33, v34, v38;
    uint8_t v20;
    uint8_t local_2c5[13];
    uint8_t local_2b8[32];
    uint8_t local_298[24];
    uint8_t local_278[32];
    uint128_t local_258;
    uint8_t local_248[8];
    uint8_t local_240[488];

    v1 = (struct s_1408f79a0_1 *)a7;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v2 = 0;
    } else {
        *(ptr_u *)&local_2c5[5] = ((char *)((void *)a1)) + 1984;
        v3 = ((char *)(a4)) + (uint64_t)a3 * 24;
        *(ptr_u *)&local_2b8[16] = v3;
        v2 = 0;
        do {
            v4 = *(uint128_u *)a4;
            v5 = a2->f0x0_32;
            v6 = ((char *)(a4)) + 16;
            v7 = *(uint32_u *)v6;
            *(uint8_t *)local_2c5 = 0;
            *(uint128_t *)local_298 = v4;
            *(uint32_u *)&local_298[16] = v5;
            *(uint32_u *)&local_298[20] = v7;
            v8 = sub_1408f79a0(((struct s_1401eb240_34 *)(local_298)), v1, local_2c5, local_248);
            if (v8 <= 0 && *(uint8_t *)local_2c5 != 1) goto continue_b20;
            v9 = a2->f0x18_64 - v2;
            v10 = v8 == -1 ? v9 : (v9 < v8 ? v9 : v8);
            if (v10 < 1) goto continue_b20;
            *(uint128_t *)local_2b8 = 0;
            *(uint64_u *)&local_2b8[24] = v2;
            sub_1409ef2b0(a2->f0x2c_32, ((struct s_1402da0c0_55 *)(a2->f0x30_64)), ((struct s_140058f30_0 *)(local_2b8)));
            v11 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
            *(uint128_t *)local_278 = *(uint128_t *)&g_14abb6900;
            v12 = a2->f0x0_32;
            v13 = (struct s_142eb93a0_32 *)sub_140b1ed80(v11, v12);
            if (v13 == NULL) {
                v14 = v12;
            } else {
                v15 = v13->f0x48_16;
                if (v15 == 0) {
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_278)), 1);
                    v14 = a2->f0x0_32;
                } else {
                    v16 = (void *)v13->f0x40_64;
                    v17 = (uint32_t)v15 << 4;
                    v18 = 0;
                    for (;;) {
                        v19 = *(uint64_u *)(((char *)(v16)) + v18);
                        if (v19 == -1 || v19 > 1) {
                            v14 = v12;
                            break;
                        }
                        v18 = v18 + 16;
                        if (v17 == v18) {
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_278)), 1);
                            v14 = a2->f0x0_32;
                            break;
                        }
                    }
                }
            }
            v20 = a8;
            v21 = a6;
            local_258 = *(uint128_t *)local_278;
            ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_240))->ctor_3(v14, v10, a4, *(uint32_u *)v6, a2->f0x10_8, ((uint64_t)(local_2b8)), v21, ((uint64_t)(&local_258)), v20);
            v22 = a1->f0x4_32;
            if (__builtin_expect(!!(v22 == a1->f0x0_32), 0)) {
                sub_142eb9db0(a1, (v22 < 2 ? 1 : v22 >> 1) + v22);
                v23 = a1->f0x4_32;
            } else {
                v23 = v22;
            }
            a1->f0x4_32 = v23 + 1;
            v24 = (void *)a1->f0x8_64;
            if (v24 != NULL) {
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)((uint64_t)v24 + (uint64_t)(uint32_t)v23 * 488)))->ctor(((struct s_1408f87b0_0 *)(local_240)));
            }
            v25 = a2->f0x0_32;
            v26 = a2->f0x20_32;
            *(uint128_t *)&local_278[16] = *(uint128_u *)a4;
            v27 = *(uint32_u *)v6;
            v28 = a1->f0x7b4_32;
            if (__builtin_expect(!!(v28 == a1->f0x7b0_32), 0)) {
                v29 = *(uint64_u *)&local_2c5[5];
                v30 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                *(uint32_u *)&local_2c5[1] = v30;
                if (v30 < 17) {
                    v31 = v28;
                } else {
                    v29 = sub_144d9c140(8, (uint64_t)*(uint32_u *)&local_2c5[1] << 5);
                    v31 = a1->f0x7b4_32;
                }
                v32 = (void *)a1->f0x7b8_64;
                if (v31 != 0) {
                    v33 = (uint64_t)v31 << 5;
                    v34 = 0;
                    do {
                        v35 = (void *)(v29 + v34);
                        if (v35 != NULL) {
                            v36 = ((char *)(v32)) + v34;
                            *(uint32_u *)v35 = *(uint32_u *)v36;
                            *(uint32_u *)(((char *)(v35)) + 4) = *(uint32_u *)(((char *)(v36)) + 4);
                            *(uint128_u *)(((char *)(v35)) + 8) = *(uint128_u *)(((char *)(v36)) + 8);
                            *(uint32_u *)(((char *)(v35)) + 24) = *(uint32_u *)(((char *)(v36)) + 24);
                        }
                        v34 = v34 + 32;
                    } while (v33 != v34);
                    v32 = (void *)a1->f0x7b8_64;
                }
                if (((v32 == NULL) | (*(uint64_u *)&local_2c5[5] == (uint64_t)v32)) == 0) {
                    sub_144d9c130(((uint64_t)(v32)));
                }
                v37 = *(uint32_u *)&local_2c5[1];
                a1->f0x7b8_64 = v29;
                a1->f0x7b0_32 = v37;
                v38 = a1->f0x7b4_32;
            } else {
                v38 = v28;
                v29 = a1->f0x7b8_64;
            }
            a1->f0x7b4_32 = v38 + 1;
            if (v29 != 0) {
                v39 = (void *)(v29 + ((uint64_t)(uint32_t)v38 << 5));
                *(uint32_u *)v39 = v26;
                *(uint32_u *)(((char *)(v39)) + 4) = v25;
                *(uint128_u *)(((char *)(v39)) + 8) = *(uint128_t *)&local_278[16];
                *(uint32_u *)(((char *)(v39)) + 24) = v27;
            }
            v2 = *(uint64_u *)&local_2b8[24] + v10;
            ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_240))->dtor();
            sub_140bfec60(((struct s_140058f30_0 *)(local_2b8)));
            v3 = *(ptr_u *)&local_2b8[16];
            v1 = (struct s_1408f79a0_1 *)a7;
        continue_b20:
            a4 = ((char *)(a4)) + 24;
        } while (a4 != v3);
    }
    if (v2 < (int64_t)a5) {
        sub_142eb5c00(v1, 0x59cd03f1);
    }
    return;
}

void sub_142eb9760(struct s_142eb9760_0 *a1, struct s_142eb9760_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_142eb9760_32 *v1;
    uint64_t v2, v6, v13, v14, v16, v18, v24, v28, v29, v33, v35;
    int64_t v3, v15;
    uint32_t v4, v8, v10, v17, v20, v21, v22, v23, v25, v26, v32;
    struct s_142eb9760_33 *v5;
    struct s_140b1ed80_0 *v7;
    struct s_142eb9760_34 *v9;
    uint16_t v11;
    void *v12, *v19, *v27, *v30, *v31, *v34;
    uint32_t local_39c;
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint64_t local_380;
    uint128_t local_378;
    uint8_t local_368[32];
    uint128_t local_348;
    uint8_t local_330[16];
    uint8_t local_320[224];
    uint8_t local_240[488];

    v1 = (struct s_142eb9760_32 *)a6;
    local_390 = a4;
    *(ptr_u *)&local_330[8] = local_320;
    *(uint64_u *)local_330 = 4;
    v2 = a2->f0x18_64;
    if (__builtin_expect(!!((uint8_t)sub_1408f8c70(((struct class_146393b60 *)(v1->f0x48_64)), a2->f0x0_32, v2, ((struct s_1408f8c70_3 *)(local_330)), a3, ((uint64_t)(v1))) == 0), 0)) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&local_330[4];
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = ((struct s_142eb9760_33 *)(*(ptr_u *)&local_330[8]));
            local_398 = (uint64_t)a1 + 1984;
            v6 = (uint64_t)v4 * 56 + (uint64_t)v5;
            local_388 = v6;
            v3 = 0;
            do {
                if (v5->f0x30_32 == 0 || v5->f0x0_64 == 0) goto continue_b22;
                if (v5->f0x8_64 == 0) goto continue_b22;
                if ((int64_t)v5->f0x20_64 < 1) goto continue_b22;
                *(uint128_t *)local_368 = 0;
                sub_1409ef2b0(a2->f0x2c_32, ((struct s_1402da0c0_55 *)(a2->f0x30_64)), ((struct s_140058f30_0 *)(local_368)));
                v7 = ((struct s_140b1ed80_0 *)(*(ptr_u *)&g_14abb75a0));
                local_378 = *(uint128_t *)&g_14abb6900;
                v8 = a2->f0x0_32;
                v9 = (struct s_142eb9760_34 *)sub_140b1ed80(v7, v8);
                local_380 = v3;
                if (v9 == NULL) {
                    v10 = v8;
                } else {
                    v11 = v9->f0x48_16;
                    if (v11 == 0) {
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_378)), 1);
                        v10 = a2->f0x0_32;
                    } else {
                        v12 = (void *)v9->f0x40_64;
                        v13 = (uint32_t)v11 << 4;
                        v14 = 0;
                        for (;;) {
                            v15 = *(uint64_u *)(((char *)(v12)) + v14);
                            if (__builtin_expect(!!(v15 == -1 || v15 > 1), 0)) {
                                v10 = v8;
                                break;
                            }
                            v14 = v14 + 16;
                            if (v13 == v14) {
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_378)), 1);
                                v10 = a2->f0x0_32;
                                break;
                            }
                        }
                    }
                }
                v16 = v5->f0x20_64;
                local_348 = local_378;
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_240))->ctor_3(v10, v16, v5, v5->f0x30_32, a2->f0x10_8, ((uint64_t)(local_368)), a5, ((uint64_t)(&local_348)), 1);
                v17 = a1->f0x4_32;
                if (__builtin_expect(!!(v17 == a1->f0x0_32), 0)) {
                    sub_142eb9db0(a1, (v17 < 2 ? 1 : v17 >> 1) + v17);
                    v18 = a1->f0x4_32;
                } else {
                    v18 = v17;
                }
                a1->f0x4_32 = v18 + 1;
                v19 = (void *)a1->f0x8_64;
                if (v19 != NULL) {
                    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)((uint64_t)v19 + (uint64_t)(uint32_t)v18 * 488)))->ctor(((struct s_1408f87b0_0 *)(local_240)));
                }
                v20 = a2->f0x0_32;
                v21 = a2->f0x20_32;
                *(uint128_t *)&local_368[16] = *(uint128_u *)v5;
                v22 = v5->f0x30_32;
                v23 = a1->f0x7b4_32;
                if (__builtin_expect(!!(v23 == a1->f0x7b0_32), 0)) {
                    v24 = local_398;
                    v25 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                    local_39c = v25;
                    if (__builtin_expect(!!(v25 < 17), 0)) {
                        v26 = v23;
                    } else {
                        v24 = sub_144d9c140(8, (uint64_t)local_39c << 5);
                        v26 = a1->f0x7b4_32;
                    }
                    v27 = (void *)a1->f0x7b8_64;
                    if (v26 != 0) {
                        v28 = (uint64_t)v26 << 5;
                        v29 = 0;
                        do {
                            v30 = (void *)(v24 + v29);
                            if (v30 != NULL) {
                                v31 = ((char *)(v27)) + v29;
                                *(uint32_u *)v30 = *(uint32_u *)v31;
                                *(uint32_u *)(((char *)(v30)) + 4) = *(uint32_u *)(((char *)(v31)) + 4);
                                *(uint128_u *)(((char *)(v30)) + 8) = *(uint128_u *)(((char *)(v31)) + 8);
                                *(uint32_u *)(((char *)(v30)) + 24) = *(uint32_u *)(((char *)(v31)) + 24);
                            }
                            v29 = v29 + 32;
                        } while (v28 != v29);
                        v27 = (void *)a1->f0x7b8_64;
                    }
                    if (__builtin_expect(!!(((v27 == NULL) | (local_398 == (uint64_t)v27)) == 0), 1)) {
                        sub_144d9c130(((uint64_t)(v27)));
                    }
                    v32 = local_39c;
                    a1->f0x7b8_64 = v24;
                    a1->f0x7b0_32 = v32;
                    v33 = a1->f0x7b4_32;
                } else {
                    v33 = v23;
                    v24 = a1->f0x7b8_64;
                }
                a1->f0x7b4_32 = v33 + 1;
                if (__builtin_expect(!!(v24 != 0), 1)) {
                    v34 = (void *)(v24 + ((uint64_t)(uint32_t)v33 << 5));
                    *(uint32_u *)v34 = v21;
                    *(uint32_u *)(((char *)(v34)) + 4) = v20;
                    *(uint128_u *)(((char *)(v34)) + 8) = *(uint128_t *)&local_368[16];
                    *(uint32_u *)(((char *)(v34)) + 24) = v22;
                }
                v3 = local_380 + v16;
                ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_240))->dtor();
                sub_140bfec60(((struct s_140058f30_0 *)(local_368)));
                v6 = local_388;
            continue_b22:
                v5 = ((struct s_142eb9760_33 *)(((char *)((void *)v5)) + 56));
            } while ((uint64_t)v5 != v6);
        }
    }
    if (v3 < (int64_t)local_390) {
        sub_142eb5c00(((struct s_140609c80_0 *)(a6)), 0x59cd03f1);
    }
    *(uint32_u *)&local_330[4] = 0;
    v35 = *(uint64_u *)&local_330[8];
    if (__builtin_expect(!!((uint64_t)local_320 != v35 && v35 != 0), 0)) {
        sub_144d9c130(v35);
    }
    return;
}

struct class_14671a1e0 *class_14671a1e0::ctor_3(uint32_t a2, uint64_t a3, void *a4, uint32_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint8_t a10)
{
    struct class_14671a1e0 *self = this;
    uint32_t v1, v4;
    void *v2, *v7, *v8;
    struct s_1409ef500_1 *v3;
    uint128_t v5;
    uint64_t v6, v9, v10, v11;
    uint8_t v12;
    uint64_t local_158;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[40];
    uint8_t local_110[32];
    uint8_t local_f0[24];

    v1 = a8;
    v2 = (void *)a9;
    v3 = (struct s_1409ef500_1 *)a7;
    v4 = a5;
    self->f0x8_64 = 0;
    self->f0x10_32 = v1;
    self->f0x14_8 = 0;
    self->vt = ((struct class_14671a1e0_vtbl *)((void *)&g_14671a1e0));
    self->f0x18_64 = a3;
    *(uint128_u *)(((char *)((void *)self)) + 32) = *(uint128_u *)v2;
    self->f0x30_32 = a2;
    self->f0x34_32 = 0;
    self->f0x40_32 = 0;
    self->f0x38_64 = (uint64_t)&g_14671a1f8;
    sub_1409ef500(((struct s_140058f30_0 *)(((char *)((void *)self)) + 72)), v3);
    v5 = *(uint128_u *)a4;
    *(ptr_u *)&local_138[32] = local_110;
    *(uint64_u *)&local_138[24] = 0x100000004;
    *(uint32_u *)&local_110[8] = 0;
    *(ptr_u *)local_110 = (void *)&g_14671a208;
    *(uint128_u *)local_138 = v5;
    local_140 = (uint64_t)local_138;
    *(uint32_u *)&local_138[16] = v4;
    v6 = *(uint64_u *)&local_138[16];
    *(ptr_u *)&local_110[24] = local_f0;
    *(uint64_u *)&local_110[16] = 0x100000001;
    *(uint128_u *)local_f0 = v5;
    *(uint64_u *)&local_f0[16] = v6;
    self->f0x58_32 = 0;
    self->f0x68_64 = (uint64_t)&self->f0x70_64;
    v7 = ((char *)((void *)self)) + 144;
    self->f0x60_64 = 4;
    self->f0x78_32 = 0;
    self->f0x70_64 = (uint64_t)&g_14671a208;
    v8 = ((char *)((void *)self)) + 352;
    self->f0x88_64 = (uint64_t)v7;
    self->f0x80_64 = 1;
    *(uint128_u *)v7 = *(uint128_u *)local_f0;
    self->f0xa0_64 = *(uint64_u *)&local_f0[16];
    self->f0x84_32 = 1;
    self->f0x64_32 = 1;
    self->f0x158_64 = (uint64_t)v8;
    self->f0x150_64 = 4;
    VCALL(local_110, 0)(local_110, 0, v8, 1, &g_14671a208, 0, 0x100000001);
    v9 = *(uint64_u *)&local_138[32];
    *(uint32_u *)&local_138[28] = 0;
    if ((uint64_t)local_110 != v9 && v9 != 0) {
        sub_144d9c130(v9);
    }
    local_158 = (uint64_t)&g_14671a208;
    local_144 = 0;
    v10 = (__clobbered_rdx & 0xffffffffffffff00) | a6;
    *(uint32_u *)&local_138[24] = 4;
    *(uint64_u *)&local_138[32] = 0;
    v11 = local_140;
    if ((uint64_t)local_138 != v11 && v11 != 0) {
        sub_144d9c130(v11);
        v10 = (uint32_t)v10;
    }
    ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)self + 448)))->ctor_3(v10, 0);
    self->f0x1e0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = a10;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x1e4_8 = 0;
    }
    self->f0x1e5_16 = 0;
    self->f0x1e7_8 = 0;
    sub_142eb9fb0(self, self->f0x30_32, v12);
    return self;
}

void sub_142eb9db0(struct s_142eb9db0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v8, *v10, *v11, *v12;
    uint32_t v2;
    uint64_t v4, v5, v9;
    uint32_t local_64;
    uint64_t local_60;

    if (a2 < 5) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 * 488);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 488;
        v3 = (void *)a1->f0x8_64;
        local_64 = a2;
        local_60 = (uint64_t)a1;
        v5 = 0;
        do {
            v6 = ((char *)(v1)) + v5;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + 72;
                v8 = ((char *)(v3)) + v5;
                *(ptr_u *)v6 = (void *)&g_14655d050;
                v9 = *(uint64_u *)(((char *)(v8)) + 13);
                *(uint64_u *)(((char *)(v6)) + 8) = *(uint64_u *)(((char *)(v8)) + 8);
                *(uint64_u *)(((char *)(v6)) + 13) = v9;
                *(ptr_u *)v6 = (void *)&g_14671a1e0;
                *(uint64_u *)(((char *)(v6)) + 24) = *(uint64_u *)(((char *)(v8)) + 24);
                *(uint128_u *)(((char *)(v6)) + 32) = *(uint128_u *)(((char *)(v8)) + 32);
                *(uint32_u *)(((char *)(v6)) + 48) = *(uint32_u *)(((char *)(v8)) + 48);
                *(uint32_u *)(((char *)(v6)) + 52) = *(uint32_u *)(((char *)(v8)) + 52);
                *(uint32_u *)(((char *)(v6)) + 64) = *(uint32_u *)(((char *)(v8)) + 64);
                *(ptr_u *)(((char *)(v6)) + 56) = (void *)&g_14671a1f8;
                *(uint128_u *)v7 = 0;
                sub_1410c5fe0(((struct s_140253d00_0 *)(v7)), ((struct s_140058f30_0 *)(((char *)(v8)) + 72)));
                v10 = ((char *)(v6)) + 96;
                *(uint32_u *)(((char *)(v6)) + 88) = *(uint32_u *)(((char *)(v8)) + 88);
                *(ptr_u *)(((char *)(v6)) + 104) = ((char *)(v6)) + 112;
                *(uint64_u *)v10 = 4;
                sub_1410c6100(((struct s_140058f30_0 *)(v10)), ((struct s_140058f30_0 *)(((char *)(v8)) + 96)));
                v11 = ((char *)(v6)) + 336;
                *(ptr_u *)(((char *)(v6)) + 344) = ((char *)(v6)) + 352;
                *(uint64_u *)v11 = 4;
                sub_1410c5ee0(((struct s_140253d00_0 *)(v11)), ((struct s_140058f30_0 *)(((char *)(v8)) + 336)));
                ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v6 + 448)))->ctor_2(((struct s_1410c5de0_1 *)(((char *)(v8)) + 448)));
                *(uint32_u *)(((char *)(v6)) + 480) = *(uint32_u *)(((char *)(v8)) + 480);
                *(uint8_t *)(((char *)(v6)) + 484) = *(uint8_t *)(((char *)(v8)) + 484);
                *(uint8_t *)(((char *)(v6)) + 485) = *(uint8_t *)(((char *)(v8)) + 485);
                *(uint8_t *)(((char *)(v6)) + 486) = *(uint8_t *)(((char *)(v8)) + 486);
                *(uint8_t *)(((char *)(v6)) + 487) = *(uint8_t *)(((char *)(v8)) + 487);
            }
            v5 = v5 + 488;
        } while (v4 != v5);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 488;
            v4 = v4 - 488;
        } while (v4 != 0);
    }
    v12 = (void *)a1->f0x8_64;
    if (((v12 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v12)) == 0) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_142eb9fb0(struct class_14671a1e0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_142eb9fb0_32 *v1;
    struct s_142eb9fb0_33 *v2;
    bool v3;
    uint8_t v4, v11, v12, v13;
    uint16_t v5, v14;
    void *v6;
    uint64_t v7, v8;
    int64_t v9;
    uint32_t v10;

    a1->f0x30_32 = a2;
    v1 = (struct s_142eb9fb0_32 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), a2);
    if (v1 == NULL) {
        if (sub_1433397f0(((struct s_140067900_33 *)(*(uint64_u *)&g_14abb9aa8)), a2) != 0) {
            a1->f0x1e6_8 = 1;
        }
    } else {
        v2 = (struct s_142eb9fb0_33 *)v1->f0x0_64;
        v3 = v2 == NULL;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = 0;
        } else {
            v4 = v2->f0x30_16 == 0;
        }
        a1->f0x1e5_8 = v4;
        if (a1->f0x4c_32 == 0) {
            v5 = v1->f0x48_16;
            if (v5 != 0) {
                v6 = (void *)v1->f0x40_64;
                v7 = (uint32_t)v5 << 4;
                v8 = 0;
                do {
                    v9 = *(uint64_u *)(((char *)(v6)) + v8);
                    if (((v9 != -1) & (v9 < 2)) == 0) goto L_b16;
                    v8 = v8 + 16;
                } while (v7 != v8);
            }
            v10 = v1->f0x10_32;
            v11 = v10 != 0xe68a4a98;
            v12 = v10 != 0xc2286f01;
            v13 = v10 != 0xdd245b9c;
            if (!v3) {
                if ((v11 & v12 & v13) == 0) {
                    v14 = v2->f0x20_16;
                    if (v14 != 0) {
                        if (a1->f0x48_32 < v14) {
                            sub_1409ef630(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 72)), v14);
                        }
                    }
                }
            }
        }
    }
L_b16:
    if (a3 != 0) {
        sub_141477250(a1);
    }
    sub_141fe5240(a1); return;
}

void *sub_142eba0b0(uint32_t a1, struct s_142eba0b0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a2->f0x8_32 == a1) {
        return (void *)a2;
    }
    v1 = a2->f0x2c_32;
    if (v1 != 0) {
        v2 = a2->f0x30_64;
        v3 = (uint64_t)v1 * 56;
        do {
            a2 = (struct s_142eba0b0_1 *)sub_142eba0b0(a1, ((struct s_142eba0b0_1 *)(v2)));
            if (a2 != NULL) {
                return (void *)a2;
            }
            v2 = v2 + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
    }
    a2 = NULL;
    return (void *)a2;
}

void *sub_142eba100(uint32_t a1, uint32_t a2, struct s_142eba100_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a3->f0x0_32 == a1 && a3->f0x4_32 == a2) {
        return (void *)a3;
    }
    v1 = a3->f0x2c_32;
    if (v1 != 0) {
        v2 = a3->f0x30_64;
        v3 = (uint64_t)v1 * 56;
        do {
            a3 = (struct s_142eba100_2 *)sub_142eba100(a1, a2, ((struct s_142eb9130_3 *)(v2)));
            if (a3 != NULL) {
                return (void *)a3;
            }
            v2 = v2 + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
    }
    a3 = NULL;
    return (void *)a3;
}

void sub_142eba160(struct s_142eba160_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_60[32];

    sub_142eb8f80(((struct s_142992fe0_16 *)(local_60)));
    *(uint64_u *)local_60 = a1->f0x0_64;
    *(uint8_t *)&local_60[16] = a1->f0x8_8;
    *(uint64_u *)&local_60[24] = a1->f0xa_16;
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_142eba160(((struct s_142eba160_0 *)(*(uint64_u *)(((char *)(v2)) + v4))), local_60);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_141a48170(((struct s_141a48170_0 *)(((char *)(a2)) + 40)), ((struct s_14144b7f0_0 *)(local_60)));
    sub_14144b7f0(((struct s_14144b7f0_0 *)(local_60)));
    return;
}

uint64_t sub_142eba1f0(struct s_142eba1f0_0 *a1, uint32_t a2)
{
    return a1->f0x1c8_32 == a2 ? (uint64_t)a1 + 448 : 0;
}

int8_t sub_142eba210(struct s_142eba210_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;
    bool v9;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 * 56;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v4 + 8) == a2) {
                return 1;
            }
            v4 = v4 + 56;
        } while (v3 != v4);
    }
    v5 = a1->f0xfc_32;
    if (v5 == 0) {
        return 0;
    }
    v7 = (uint64_t)v5 * 24 - 24;
    v6 = (void *)a1->f0x100_64;
    v8 = 0;
    for (;;) {
        v9 = *(uint32_u *)(((char *)(v6)) + v8 + 8) == a2;
        if (v9) break;
        if (v7 != v8) {
            v8 = v8 + 24;
        } else {
            break;
        }
    }
    return v9;
}

int32_t sub_142eba280(uint64_t a1, struct s_142eba280_1 *a2, uint64_t a3, struct s_142eba280_3 *a4)
{
    uint16_t v1;
    uint32_t v2, v9, v11, v14, v19, v23, v25, v28;
    void *v3, *v8, *v12, *v15, *v18, *v20, *v22, *v27;
    uint64_t v4, v5, v6, v7, v13, v16, v17, v24, v26, v29;
    int32_t v10;
    uint8_t v21;
    uint8_t local_a30[53];
    uint8_t local_9f8[16];
    uint8_t local_9e8[1968];
    uint8_t local_238[512];

    if (__builtin_expect(!!((*(uint32_u *)(a1 + 340) | *(uint32_u *)(a1 + 100)) == 0), 1)) {
        v1 = a2->f0x30_16;
        if (v1 == 0) {
            sub_142eb5c00(a4, 0x2459b2de);
            return 0;
        }
        v2 = *(uint32_u *)(a1 + 88);
        v3 = (void *)a2->f0x28_64;
        v4 = (uint32_t)v1 << 2;
        v5 = 0;
        while (*(uint32_u *)(((char *)(v3)) + v5) != v2) {
            v5 = v5 + 4;
            if (v4 == v5) {
                sub_142eb5c00(a4, 0x2459b2de);
                return 0;
            }
        }
    }
    v6 = a1 + 16;
    sub_142eb8970(((struct s_142eb8970_0 *)(local_9f8)), ((struct s_14066b4e0_32 *)(a2)), ((struct s_140073f60_0 *)(a1)), a3, *(uint32_u *)v6, ((uint64_t)(a4)));
    sub_141fe5170(((struct s_140072420_39 *)(local_9f8)), a4);
    v7 = a1 + 472;
    v8 = *(ptr_u *)v7;
    if (v8 != NULL) {
        v9 = *(uint32_u *)&local_9e8[1956];
        if (v9 != 0) {
            v10 = a4->f0xc_32;
            if (v10 >= 1) {
                v11 = *(uint32_u *)(a1 + 456);
                v12 = *(ptr_u *)&local_9e8[1960];
                v13 = (uint64_t)v9 << 5;
                while (*(uint32_u *)v12 != v11) {
                    if (v13 == 32) goto L_b23;
                    v12 = ((char *)(v12)) + 32;
                    v13 = v13 - 32;
                }
                if (a4->f0x4_32 == 0) {
                    v14 = *(uint32_u *)(((char *)(v12)) + 4);
                    v15 = (void *)(a4->f0x10_64 + 56);
                    v16 = 0;
                    while (*(uint32_u *)v15 != v14) {
                        v16 = v16 + 1;
                        if ((uint32_t)v10 == v16) goto L_b23;
                        v15 = ((char *)(v15)) + 216;
                    }
                    if ((uint8_t)sub_142eb60d0(v14, v8, a4) != 0) {
                        v17 = v16 * 216;
                        v18 = (void *)a4->f0x10_64;
                        v19 = *(uint32_u *)v6;
                        v20 = *(ptr_u *)v7;
                        v21 = *(uint8_t *)(a1 + 464);
                        v22 = ((char *)(v18)) + v17;
                        v23 = *(uint32_u *)(((char *)(v22)) + 56);
                        *(uint64_u *)&local_a30[8] = 0;
                        *(uint32_u *)&local_a30[16] = v19;
                        *(uint8_t *)&local_a30[20] = 0;
                        *(ptr_u *)local_a30 = (void *)&g_14655d1a0;
                        *(uint128_u *)&local_a30[24] = *(uint128_u *)v22;
                        if (v20 == NULL) {
                            v24 = 0;
                        } else {
                            v24 = VCALL(v20, 1)(v20);
                            v18 = (void *)a4->f0x10_64;
                        }
                        *(uint64_u *)&local_a30[40] = v24;
                        *(uint32_u *)&local_a30[48] = v23;
                        *(uint8_t *)&local_a30[52] = v21;
                        sub_142eb8c30(((struct s_1408f87b0_35 *)(((char *)(v18)) + v17)), ((struct class_14655d1a0 *)(local_a30)), a4);
                        *(ptr_u *)local_a30 = (void *)&g_14655d1a0;
                        ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_a30))->vf1();
                        a1 = (uint64_t)local_a30;
                    }
                }
            }
        }
    }
L_b23:
    sub_1408f8460(a4, 0, 0);
    if (__builtin_expect(!!(a4->f0x4_32 != 0), 0)) {
        sub_145ececb0(a4);
        v25 = (a1 & 0xffffffffffffff00) | (uint8_t)(a4->f0x4_32 == 0);
    } else {
        v25 = (a1 & 0xffffffffffffff00) | 1;
    }
    *(uint32_u *)&local_9e8[1956] = 0;
    v26 = *(uint64_u *)&local_9e8[1960];
    if ((uint64_t)local_238 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_9e8[1952] = 16;
    *(uint64_u *)&local_9e8[1960] = 0;
    v27 = *(ptr_u *)&local_9f8[8];
    v28 = *(uint32_u *)&local_9f8[4];
    if (v28 != 0) {
        v29 = (uint64_t)v28 * 488;
        do {
            VCALL(v27, 0)(v27, 0);
            v27 = ((char *)(v27)) + 488;
            v29 = v29 - 488;
        } while (v29 != 0);
        v27 = *(ptr_u *)&local_9f8[8];
    }
    *(uint32_u *)&local_9f8[4] = 0;
    if (__builtin_expect(!!((void *)local_9e8 != v27 && v27 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    return v25;
}
