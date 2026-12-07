#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_manager.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e3a0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/network/network_140e79e40.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/scene/scene_1418f7a10.h"
#include "americas/src/sub_story/game/network/network_1419110e0.h"
#include "americas/src/sub_story/game/network/network_141921780.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/network/network_141966cd0.h"
#include "americas/src/sub_story/game/control/control_141973e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/network/network_141a4f610.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fc40.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/network/network_141b338b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b72140.h"
#include "americas/src/sub_story/game/network/network_141b722d0.h"
#include "americas/src/sub_story/game/network/network_141bfe810.h"
#include "americas/src/sub_story/game/network/network_141c27a60.h"
#include "americas/src/sub_story/game/network/network_141c27aa0.h"
#include "americas/src/sub_story/game/physics/physics_141c67cf0.h"
#include "americas/src/sub_story/game/network/network_141ca3c30.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d240.h"
#include "americas/src/sub_story/game/task/ai_141e257c0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3a950.h"
#include "americas/src/sub_story/game/network/network_142097ba0.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad70.h"
#include "americas/src/sub_story/game/stats/stats_143dad9a0.h"
#include "americas/src/sub_story/game/network/network_14405d370.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0ea0.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_145118230.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455ea590.h"
#include "americas/src/sub_story/game/network/network_1455ea720.h"
#include "americas/src/sub_story/game/network/network_1455eae20.h"
#include "americas/src/sub_story/game/network/network_1455eb7d0.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_1456138f0.h"
#include "americas/src/sub_story/game/network/network_145613940.h"
#include "americas/src/sub_story/game/network/network_145613c80.h"
#include "americas/src/sub_story/game/network/network_145614340.h"
#include "americas/src/sub_story/game/network/network_145614570.h"
#include "americas/src/sub_story/game/network/network_145617470.h"
#include "americas/src/sub_story/game/network/network_145617520.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1456a48f0.h"
#include "americas/src/sub_story/game/peds/peds_1456b1fd0.h"
#include "americas/src/sub_story/game/stats/stats_145763e30.h"
#include "americas/src/sub_story/game/stats/stats_145763fc0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dab30.h"
#include "americas/src/sub_story/game/network/network_1457e4b60.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/network/network_1458b5d60.h"
#include "americas/src/sub_story/game/network/network_145912920.h"
#include "americas/src/sub_story/game/network/network_145993590.h"
#include "americas/src/sub_story/game/text/text_14599a770.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e970.h"
#include "americas/src/sub_story/game/network/network_145ab6f20.h"
#include "americas/src/sub_story/game/network/network_145ab6f70.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3c250.h"
#include "americas/src/sub_story/game/vfx/vfx_145c42250.h"
#include "americas/src/sub_story/game/network/network_145db1f90.h"
#include "americas/src/sub_story/game/stats/stats_145db2020.h"
#include "americas/src/sub_story/game/network/network_145db2070.h"
#include "americas/src/sub_story/game/network/network_145df30e0.h"
#include "americas/src/sub_story/game/network/network_145efd850.h"
#include "americas/src/sub_story/game/network/network_145efda90.h"
#include "americas/src/sub_story/game/network/GTAPLUS.h"
#include "americas/src/sub_story/game/network/network_145efdd10.h"
#include "americas/src/sub_story/game/network/network_145efdd30.h"
#include "americas/src/sub_story/game/network/network_145f054a0.h"
uint64_t std__Throw_C_error(FD_ANYARGS);
uint64_t std__Xlength_error(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_iostream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__operator_shl_unsigned_int(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__operator_shl_void_const_ptr(FD_ANYARGS);

uint64_t sub_143dba670(void)
{
    int64_t v1;
    uint8_t local_28[16];

    sub_143dbfc80();
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498ad7a0)));
    if (__builtin_expect(!!(*(uint32_u *)&g_1498915f8 > 1), 0)) {
        ((struct class_14654cbf0 *)((struct class_14654cbf0 *)local_28))->ctor(&g_1498915f8);
        ((struct class_14654cbf0 *)(local_28))->sub_143dbfd70((uint64_t)(248));
        sub_145efdd30(((struct s_140070be0_0 *)(&g_1498915f8)));
        ((int32_t (*)(FD_ANYARGS))sub_145efda90)(248);
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149891608 > 1), 0)) {
        ((struct class_14654cbf0 *)((struct class_14654cbf0 *)local_28))->ctor(&g_149891608);
        ((struct class_14654cbf0 *)(local_28))->sub_143dbfd70((uint64_t)(8));
        sub_145efdd30(((struct s_140070be0_0 *)(&g_149891608)));
        ((int32_t (*)(FD_ANYARGS))sub_145efda90)(8);
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149891618 > 1), 0)) {
        ((struct class_14654cbf0 *)((struct class_14654cbf0 *)local_28))->ctor(&g_149891618);
        ((struct class_14654cbf0 *)(local_28))->sub_143dbfd70((uint64_t)(24));
        sub_145efdd30(((struct s_140070be0_0 *)(&g_149891618)));
        ((int32_t (*)(FD_ANYARGS))sub_145efda90)(24);
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149891628 > 1), 0)) {
        ((struct class_14654cbf0 *)((struct class_14654cbf0 *)local_28))->ctor(&g_149891628);
        ((struct class_14654cbf0 *)(local_28))->sub_143dbfd70((uint64_t)(40));
        sub_145efdd30(((struct s_140070be0_0 *)(&g_149891628)));
        ((int32_t (*)(FD_ANYARGS))sub_145efda90)(40);
    }
    sub_140c02020(((struct s_14007c4d0_32 *)(&g_149891c70)));
    v1 = sub_1450496f0(*(uint32_u *)&g_149891c70, *(uint32_u *)&g_149891c7c);
    if ((uint8_t)v1 != 0) {
        sub_141b722d0((uint8_t)v1);
    } else if ((uint32_t)sub_143da9700() > 1023) {
        if (__builtin_expect(!!((uint8_t)sub_14530e1d0(((void *)(*(uint64_u *)&g_1498916c8))) == 0 && (*(uint32_u *)&g_14989179c > 0xbfff || *(uint32_u *)&g_1498917a0 > 0xffff || *(uint32_u *)&g_1498917a4 >= 2048)), 1)) {
            sub_141b722d0(0);
        }
        if ((uint8_t)sub_14530e1d0(((void *)(*(uint64_u *)&g_149891838))) == 0 && (*(uint32_u *)&g_14989190c > 0xbfff || *(uint32_u *)&g_149891910 > 0xffff || *(uint32_u *)&g_149891914 >= 2048)) {
            sub_141b722d0(0);
        }
        if ((uint8_t)sub_14530e1d0(((void *)(*(uint64_u *)&g_1498919a8))) == 0 && (*(uint32_u *)&g_149891a7c > 0xbfff || *(uint32_u *)&g_149891a80 > 0xffff || *(uint32_u *)&g_149891a84 >= 2048)) {
            sub_141b722d0(0);
        }
        if ((uint8_t)sub_14530e1d0(((void *)(*(uint64_u *)&g_149891b18))) == 0) {
            if (*(uint32_u *)&g_149891bec > 0xbfff) {
                sub_141b722d0((uint8_t)v1);
            } else if (*(uint32_u *)&g_149891bf0 > 0xffff) {
                sub_141b722d0((uint8_t)v1);
            } else if (*(uint32_u *)&g_149891bf4 >= 2048) {
                sub_141b722d0((uint8_t)v1);
            }
        }
    } else {
        sub_141b722d0((uint8_t)v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498ad7a0)));
    sub_14003abe0();
    return sub_143dc0260();
}

void sub_143dba8d0(void)
{
    void *v1, *v2, *v3;

    if (*(uint8_t *)&g_146c31b98 == 1) {
        if ((uint8_t)sub_1401af4b0() == 0) {
            v1 = (void *)sub_1419110e0();
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 10))(v1, *(uint32_u *)&g_146c31b94)   == 0) {
                v2 = (void *)sub_1419110e0();
                VCALL(v2, 5)(v2, *(uint32_u *)&g_146c31b94, *(uint32_u *)&g_146c31b90, 1);
                v3 = (void *)sub_1419110e0();
                VCALL(v3, 13)(v3, *(uint32_u *)&g_146c31b94);
                *(uint8_t *)&g_146c31b98 = 0;
            }
        }
    }
    return;
}

uint64_t sub_143dba940(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498911e0)));
    sub_143dba9a0(((struct s_143dba9a0_0 *)(&g_149890fa0)));
    sub_143dba9a0(((struct s_143dba9a0_0 *)(&g_149891028)));
    sub_143dba9a0(((struct s_143dba9a0_0 *)(&g_1498910b0)));
    sub_143dba9a0(((struct s_143dba9a0_0 *)(&g_149891138)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498911e0)))));
}

void sub_143dba9a0(struct s_143dba9a0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v7;
    uint8_t v4;
    void *v6, *v9;
    uint64_t v8;
    uint8_t local_30[28];

    v1 = a1->f0x34_32;
    if (v1 == 2) {
        v2 = a1->f0x50_32;
        if (v2 != 1) {
            v3 = (uint32_t)(v2 == 3) + 1;
            *(uint32_u *)local_30 = v3;
            if (v2 == 3) {
                v4 = (uint8_t)sub_143dbb240() ^ 1;
                sub_143dbb130(a1, ((struct s_143dbb130_1 *)(((char *)((void *)a1)) + 56)), v4, local_30);
            }
            a1->f0x38_8 = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
            a1->f0x30_32 = v3;
            a1->f0x58_32 = (uint32_t)sub_144e4ba80();
            a1->f0x34_32 = 0;
        }
    } else if (v1 == 1) {
        sub_143dbaad0(((struct s_143dbaad0_0 *)(((char *)((void *)a1)) + 8)));
    }
    v5 = a1->f0x7c_32;
    v6 = ((char *)((void *)a1)) + 96;
    if (v5 == 2) {
        v7 = a1->f0x80_32;
        if (v7 != 1) {
            if (v7 == 3) {
                if (a1->f0x68_16 != 0) {
                    ((struct class_14654ca00 *)((struct class_14654ca00 *)local_30))->ctor(((struct s_140038110_0 *)(v6)));
                    sub_143dbb6e0(((uint64_t)(local_30)));
                    *(ptr_u *)local_30 = (void *)&g_14654ca00;
                    if (*(uint16_u *)&local_30[26] != 0) {
                        v8 = *(uint64_u *)&local_30[16];
                        if (v8 != 0) {
                            sub_144d9c130(v8);
                        }
                    }
                }
                a1->f0x74_32 = (uint32_t)sub_144e4ba80();
                a1->f0x68_16 = 0;
            }
            a1->f0x7c_32 = 0;
        }
    } else if (v5 == 1) {
        sub_143dbb250(((struct s_143dbb250_0 *)(v6)));
    }
    if ((uint8_t)sub_143dbb720() != 0) {
        v9 = ((char *)((void *)a1)) + 16;
        if ((uint8_t)sub_143dbb730(((struct s_143dbb130_1 *)(v9))) != 0) {
            sub_143dbb130(a1, ((struct s_143dbb130_1 *)(v9)), 2, 0);
        }
    }
    return;
}

void sub_143dbaad0(struct s_143dbaad0_0 *a1)
{
    uint64_t r8;
    struct s_1457d1ec0_0 *v1;
    int64_t v2, v26;
    uint64_t v3, v4, v9, v10, v14, v16, v17, v18, v19, v21, v27, v28, v32, v33, v35;
    uint32_t v5, v6, v7, v13, v15, v20, v22, v24, v31, v34, v36, v38;
    struct s_143dbaad0_33 *v8;
    struct s_143dbaad0_34 *v11, *v12;
    bool v23, v37;
    struct s_1457d1ec0_0 *v25;
    struct class_14654e480 *v29, *v30;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    if (a1->f0x2c_32 != 1) {
        return;
    }
    if (a1->f0x48_32 == 1) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
        v2 = 1;
        v3 = 101;
        v4 = 0xb14ece4f;
    } else {
        v5 = a1->f0x0_32;
        if (v5 <= 3) {
            v6 = *(uint32_u *)(sub_1451181c0(v5, __noarg, r8)   + 640);
            if ((uint8_t)sub_1450903f0(v6) == 0) {
                return;
            }
            v7 = a1->f0x0_32;
            if (__builtin_expect(!!(v7 > 3), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69b08)), 1, 330, 0x316e370b);
            } else {
                v8 = (struct s_143dbaad0_33 *)sub_1451181c0(v7, __noarg, __noarg);
                if (__builtin_expect(!!((uint8_t)sub_1450903f0(v8->f0x280_32) == 0), 0)) {
                    v9 = sub_143da3e30(7);
                } else {
                    v9 = sub_145118230(v8, 7);
                }
                if ((uint8_t)v9 != 0) {
                    a1->f0x8_8 = 0;
                    a1->f0x30_8 = 0;
                    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
                    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
                    a1->f0x28_32 = 1;
                    a1->f0x20_8 = 0;
                    a1->f0x50_32 = (uint32_t)sub_144e4ba80();
                    a1->f0x2c_32 = 0;
                    return;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_143dbb240() != 0), 0)) {
                v10 = ((uint64_t)(sub_145efdc00(a1->f0x4_32)));
                v11 = (struct s_143dbaad0_34 *)sub_141898770(0, 2368);
                if (v11 == NULL) {
                    sub_141897a40(0);
                    sub_141897a40(0);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
                    v12 = NULL;
                    v11 = NULL;
                } else {
                    ((struct class_14654ca10 *)((struct class_14654ca10 *)v11))->ctor();
                    sub_141897a90(((struct class_1465b5bc0 *)(v11)));
                    sub_141897a80(((struct s_140201750_32 *)(v11)));
                    sub_141897a40(0);
                    sub_141897a40(0);
                    if (__builtin_expect(!!(a1->f0x48_32 == 1), 0)) {
                        v13 = v11->f0x110_32;
                        v14 = VCALL(v11, 7)(v11);
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v11, 8)(v11), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v14, v13);
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
                    } else {
                        if ((uint8_t)sub_143dbc180(((struct s_143dbc180_0 *)(v11)), a1->f0x0_32, ((char *)((void *)a1)) + 48, v10) == 0) {
                            v15 = v11->f0x110_32;
                            v16 = VCALL(v11, 7)(v11);
                            VCALL(v11, 8)(v11,   &v17);
                            local_40 = v15;
                            local_48 = v16;
                            local_50 = 51;
                            local_58 = 0xc61dc9c3;
                            v18 = 1656;
                        } else {
                            if ((uint8_t)sub_141898960(v11, ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 72))) != 0) {
                                local_30 = 0;
                                sub_141897a40(0);
                                local_30 = (uint64_t)v11;
                                sub_141897a80(((struct s_140201750_32 *)(v11)));
                                v19 = sub_141897aa0(&local_30, 0);
                                sub_141897a40(((struct s_140201750_32 *)(v11)));
                                if ((uint8_t)v19 == 0) {
                                    sub_141898a30(v11, ((struct s_14007c4d0_32 *)(v11->f0xf0_64)), __noarg);
                                    v12 = NULL;
                                    goto L_b50;
                                }
                                v12 = v11;
                                v11 = NULL;
                                goto L_b50;
                            }
                            v20 = v11->f0x110_32;
                            v21 = VCALL(v11, 7)(v11);
                            VCALL(v11, 8)(v11,   &v17);
                            local_40 = v20;
                            local_48 = v21;
                            local_50 = 51;
                            local_58 = 0xcef5b52f;
                            v18 = 1657;
                        }
                        sub_1402675a0(v17, 4, __noarg, v18, local_58, local_50);
                    }
                    if (__builtin_expect(!!(a1->f0x48_32 != 2), 0)) {
                        a1->f0x48_32 = 1;
                        a1->f0x4c_32 = 0xffffffff;
                        v22 = atomic_cas32((uint64_t)&a1->f0x48_32, 1, 2);
                        v23 = v22 == 1;
                        v24 = v23 ? 1 : (uint64_t)v22;
                        if (v22 != 1) {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v24);
                        }
                    }
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v11, 8)(v11))), 1, 1347, 0x95d970ee);
                    sub_141898a30(v11, ((struct s_14007c4d0_32 *)(v11->f0xf0_64)), __noarg);
                    v12 = NULL;
                }
            L_b50:
                sub_141897a40(((struct s_140201750_32 *)(v11)));
                sub_141897a40(((struct s_140201750_32 *)(v12)));
                if (v12 != NULL) {
                    a1->f0x2c_32 = 2;
                    return;
                }
                v25 = (struct s_1457d1ec0_0 *)&g_146c31e18;
                v26 = 1;
                v27 = 115;
                v28 = 0xb21c1d7d;
            } else {
                v29 = (struct class_14654e480 *)sub_141898770(0, 304);
                if (__builtin_expect(!!(v29 == NULL), 0)) {
                    sub_141897a40(0);
                    sub_141897a40(0);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
                    v30 = NULL;
                    v29 = NULL;
                } else {
                    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)v29))->ctor();
                    v29->vt = ((struct class_14654e480_vtbl *)((void *)&g_14655d9a0));
                    ((struct class_14655d9a0 *)(v29))->sub_141897e30(128);
                    v29->vt = ((struct class_14654e480_vtbl *)((void *)&g_14654e480));
                    sub_141897a90(((struct class_1465b5bc0 *)(v29)));
                    sub_141897a80(((struct s_140201750_32 *)(v29)));
                    sub_141897a40(0);
                    sub_141897a40(0);
                    if (__builtin_expect(!!(a1->f0x48_32 == 1), 0)) {
                        v31 = v29->f0x110_32;
                        v32 = v29->vt->vf7(v29);
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v29->vt->vf8(v29), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v32, v31);
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
                    } else {
                        sub_143dbc100(v29, a1->f0x0_32, ((char *)((void *)a1)) + 48);
                        if (__builtin_expect(!!((uint8_t)sub_141898960(((struct class_14654bc50 *)(v29)), ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 72))) != 0), 1)) {
                            local_30 = 0;
                            sub_141897a40(0);
                            local_30 = (uint64_t)v29;
                            sub_141897a80(((struct s_140201750_32 *)(v29)));
                            v33 = sub_141897aa0(&local_30, 0);
                            sub_141897a40(((struct s_140201750_32 *)(v29)));
                            if (__builtin_expect(!!((uint8_t)v33 == 0), 0)) {
                                sub_141898a30(((struct class_14654bc50 *)(v29)), ((struct s_14007c4d0_32 *)(v29->f0xf0_64)), __noarg);
                                v30 = NULL;
                                goto L_b36;
                            }
                            v30 = v29;
                            v29 = NULL;
                            goto L_b36;
                        }
                        v34 = v29->f0x110_32;
                        v35 = v29->vt->vf7(v29);
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v29->vt->vf8(v29), 4, __noarg, 1657, 0xcef5b52f, 51, (uint32_t)v35, v34);
                    }
                    if (a1->f0x48_32 != 2) {
                        a1->f0x48_32 = 1;
                        a1->f0x4c_32 = 0xffffffff;
                        v36 = atomic_cas32((uint64_t)&a1->f0x48_32, 1, 2);
                        v37 = v36 == 1;
                        v38 = v37 ? 1 : (uint64_t)v36;
                        if (__builtin_expect(!!(v36 != 1), 0)) {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v38);
                        }
                    }
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(v29->vt->vf8(v29))), 1, 1347, 0x95d970ee);
                    sub_141898a30(((struct class_14654bc50 *)(v29)), ((struct s_14007c4d0_32 *)(v29->f0xf0_64)), __noarg);
                    v30 = NULL;
                }
            L_b36:
                sub_141897a40(((struct s_140201750_32 *)(v29)));
                sub_141897a40(((struct s_140201750_32 *)(v30)));
                if (__builtin_expect(!!(v30 != NULL), 0)) {
                    a1->f0x2c_32 = 2;
                    return;
                }
                v25 = (struct s_1457d1ec0_0 *)&g_146c31e18;
                v26 = 1;
                v27 = 116;
                v28 = 0xa273aca6;
            }
            sub_1457d1ec0(v25, v26, v27, v28); return;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
        v2 = 1;
        v3 = 104;
        v4 = 0xe0df9574;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    a1->f0x2c_32 = 0;
    return;
}

void sub_143dbb130(struct s_143dbb130_0 *a1, struct s_143dbb130_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint8_t v2;
    uint8_t local_88[24];
    uint8_t local_70[64];

    v1 = *(uint32_u *)&g_149890f50;
    if (__builtin_expect(!!(a1->f0x28_8 == 0), 0)) {
        a1->f0x28_8 = 1;
        *(uint128_u *)&a1->f0x10_8 = *(uint128_u *)a2;
        a1->f0x20_64 = a2->f0x10_64;
        a1->f0x2c_32 = a3;
        if (a4 != NULL) {
            a1->f0x30_32 = *(uint32_u *)a4;
        }
        ((struct class_14654c9e0 *)((struct class_14654c9e0 *)local_70))->ctor(a1->f0x0_32, a2);
        sub_143dbb6e0(((uint64_t)(local_70)));
        if (v1 != 1) {
            return;
        }
    } else {
        v2 = a2->f0x0_8;
        if (a1->f0x10_8 == v2 && a1->f0x18_64 == a2->f0x8_64 && a1->f0x20_64 == a2->f0x10_64) {
            return;
        }
        *(uint64_u *)&local_88[16] = a1->f0x20_64;
        *(uint128_t *)local_88 = *(uint128_u *)&a1->f0x10_8;
        if (v2 == 0) {
            if ((uint8_t)sub_143dbb720() == 0) {
                return;
            }
        }
        a1->f0x20_64 = a2->f0x10_64;
        *(uint128_u *)&a1->f0x10_8 = *(uint128_u *)a2;
        a1->f0x2c_32 = a3;
        if (a4 != NULL) {
            a1->f0x30_32 = *(uint32_u *)a4;
        }
        ((struct class_14654c9f0 *)((struct class_14654c9f0 *)local_70))->ctor(a1->f0x0_32, ((struct s_140001830_35 *)(local_88)), a2);
        sub_143dbb6e0(((uint64_t)(local_70)));
        if (v1 == 0) {
            return;
        }
    }
    if (a2->f0x0_8 != 1) {
        return;
    }
    sub_143dbc060(a1);
    return;
}

int8_t sub_143dbb240(void)
{
    return *(uint8_t *)&g_149891268;
}

void sub_143dbb250(struct s_143dbb250_0 *a1)
{
    uint64_t r8;
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v9, v13, v15, v16, v17, v18, v19, v21;
    uint32_t v5, v6, v7, v12, v14, v20, v22, v24;
    struct s_143dbb250_33 *v8;
    struct class_14654e500 *v10, *v11;
    bool v23;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    if ((uint8_t)sub_143dbb810() == 0) {
        a1->f0x1c_32 = 0;
        return;
    }
    if (a1->f0x1c_32 != 1) {
        return;
    }
    if (a1->f0x20_32 == 1) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
        v2 = 1;
        v3 = 180;
        v4 = 0xb14ece4f;
    } else {
        v5 = a1->f0x10_32;
        if (__builtin_expect(!!(v5 <= 3), 1)) {
            v6 = *(uint32_u *)(sub_1451181c0(v5, __noarg, r8)   + 640);
            if ((uint8_t)sub_1450903f0(v6) == 0) {
                return;
            }
            v7 = a1->f0x10_32;
            if (__builtin_expect(!!(v7 > 3), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69b08)), 1, 330, 0x316e370b);
            } else {
                v8 = (struct s_143dbb250_33 *)sub_1451181c0(v7, __noarg, __noarg);
                if ((uint8_t)sub_1450903f0(v8->f0x280_32) == 0) {
                    v9 = sub_143da3e30(7);
                } else {
                    v9 = sub_145118230(v8, 7);
                }
                if ((uint8_t)v9 != 0) {
                    a1->f0x1c_32 = 0;
                    return;
                }
            }
            v10 = (struct class_14654e500 *)sub_141898770(0, 2352);
            if (__builtin_expect(!!(v10 == NULL), 0)) {
                sub_141897a40(0);
                sub_141897a40(0);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
                v11 = NULL;
                v10 = NULL;
            } else {
                ((struct class_14655d9a0 *)((struct class_14655d9a0 *)v10))->ctor();
                v10->vt = ((struct class_14654e500_vtbl *)((void *)&g_14655d9a0));
                ((struct class_14655d9a0 *)(v10))->sub_141897e30(128);
                v10->vt = ((struct class_14654e500_vtbl *)((void *)&g_14654e500));
                memset(((char *)((void *)v10)) + 296, 0, 2056);
                sub_141897a90(((struct class_1465b5bc0 *)(v10)));
                sub_141897a80(((struct s_140201750_32 *)(v10)));
                sub_141897a40(0);
                sub_141897a40(0);
                if (__builtin_expect(!!(a1->f0x20_32 == 1), 0)) {
                    v12 = v10->f0x110_32;
                    v13 = v10->vt->vf7(v10);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v10->vt->vf8(v10), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v13, v12);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
                } else {
                    if ((uint8_t)sub_143dbb830(v10, a1->f0x10_32) == 0) {
                        v14 = v10->f0x110_32;
                        v15 = v10->vt->vf7(v10);
                        v10->vt->vf8(v10,   &v16);
                        local_40 = v14;
                        local_48 = v15;
                        local_50 = 51;
                        local_58 = 0xc61dc9c3;
                        v17 = 4;
                        v18 = 1656;
                    } else {
                        if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v10)), ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 32))) != 0) {
                            local_30 = 0;
                            sub_141897a40(0);
                            local_30 = (uint64_t)v10;
                            sub_141897a80(((struct s_140201750_32 *)(v10)));
                            v19 = sub_141897aa0(&local_30, 0);
                            sub_141897a40(((struct s_140201750_32 *)(v10)));
                            if ((uint8_t)v19 == 0) {
                                sub_141898a30(((struct class_14654bc50 *)(v10)), ((struct s_14007c4d0_32 *)(v10->f0xf0_64)), __noarg);
                                v11 = NULL;
                                goto L_b32;
                            }
                            v11 = v10;
                            v10 = NULL;
                            goto L_b32;
                        }
                        v20 = v10->f0x110_32;
                        v21 = v10->vt->vf7(v10);
                        v10->vt->vf8(v10,   &v16);
                        local_40 = v20;
                        local_48 = v21;
                        local_50 = 51;
                        local_58 = 0xcef5b52f;
                        v17 = 4;
                        v18 = 1657;
                    }
                    sub_1402675a0(v16, v17, __noarg, v18, local_58, local_50);
                }
                if (__builtin_expect(!!(a1->f0x20_32 != 2), 0)) {
                    a1->f0x20_32 = 1;
                    a1->f0x24_32 = 0xffffffff;
                    v22 = atomic_cas32((uint64_t)&a1->f0x20_32, 1, 2);
                    v23 = v22 == 1;
                    v24 = v23 ? 1 : (uint64_t)v22;
                    if (v22 != 1) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v24);
                    }
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(v10->vt->vf8(v10))), 1, 1347, 0x95d970ee);
                sub_141898a30(((struct class_14654bc50 *)(v10)), ((struct s_14007c4d0_32 *)(v10->f0xf0_64)), __noarg);
                v11 = NULL;
            }
        L_b32:
            sub_141897a40(((struct s_140201750_32 *)(v10)));
            sub_141897a40(((struct s_140201750_32 *)(v11)));
            if (v11 == NULL) {
                return;
            }
            a1->f0x1c_32 = 2;
            return;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
        v2 = 1;
        v3 = 183;
        v4 = 0xe0df9574;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    a1->f0x1c_32 = 0;
    return;
}

struct class_14654ca00 *class_14654ca00::ctor(struct s_140038110_0 *a2)
{
    struct class_14654ca00 *self = this;
    uint16_t v1, v6;
    uint64_t v2, v3, v4, v7, v8, v9;
    void *v5;

    ((struct class_14654c9d0 *)((struct class_14654c9d0 *)self))->ctor(0);
    self->vt = ((struct class_14654ca00_vtbl *)((void *)&g_14654ca00));
    self->f0x10_64 = 0;
    self->f0x18_32 = 0;
    if ((void *)&self->f0x10_64 == a2) {
        return self;
    }
    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return self;
    }
    self->f0x18_16 = v1;
    self->f0x1a_16 = v1;
    v2 = (uint64_t)((uint32_t)v1 << 5) * 5;
    v3 = sub_144d9c140(1, v2);
    v4 = 0;
    do {
        v5 = (void *)(v3 + v4);
        if (v5 != NULL) {
            *(uint8_t *)v5 = 0;
            *(uint8_t *)(((char *)(v5)) + 32) = 0;
        }
        v4 = v4 + 160;
    } while (v2 != v4);
    self->f0x10_64 = v3;
    v6 = self->f0x18_16;
    if (v6 != 0) {
        v7 = a2->f0x0_64;
        v8 = (uint64_t)((uint32_t)v6 << 5) * 5;
        v9 = 0;
        do {
            memcpy(((void *)(v3 + v9)), ((void *)(v7 + v9)), 160);
            v9 = v9 + 160;
        } while (v8 != v9);
    }
    return self;
}

void sub_143dbb6e0(uint64_t a1)
{
    struct s_143dbb6e0_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_143dbb6e0_32 *)(*(ptr_u *)&g_1498911c0));
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v2 == 0) {
            ((fn_t)v3)();
        } else {
            ((fn_t)v3)(v2, a1);
        }
        v1 = (struct s_143dbb6e0_32 *)v1->f0x10_64;
    } while (v1 != NULL);
    return;
}

int8_t sub_143dbb720(void)
{
    return *(uint8_t *)&g_149891230;
}

int8_t sub_143dbb730(struct s_143dbb730_0 *a1)
{
    uint64_t v1;

    if (a1->f0x0_8 == 1) {
        v1 = sub_143dbb760(((struct s_140001830_35 *)(a1)));
        if ((uint8_t)v1 != 0) {
            sub_1403db270(a1);
            return 1;
        }
    }
    return 0;
}

int8_t sub_143dbb760(struct s_143dbb760_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_18;

    if (a1->f0x10_64 == 0) {
        v1 = 0;
    } else {
        sub_145206a00(&local_18, 0);
        v2 = local_18;
        v1 = v2 > a1->f0x10_64;
    }
    return v1;
}

int32_t class_14654ca00__vf0(void)
{
    return *(uint32_u *)&g_14989135c;
}

struct class_14654ca00 *class_14654ca00::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14654ca00_vtbl *)((void *)&g_14654ca00));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int32_t class_14654c9d0__vf0(void)
{
    return *(uint32_u *)&g_1498912b4;
}

int8_t sub_143dbb810(void)
{
    uint32_t v1;
    bool v2;

    v1 = *(uint32_u *)&g_1498912a0;
    v2 = ((uint32_t)sub_14041e3c0() & v1) != 0;
    return v2;
}

int8_t sub_143dbb830(struct class_14654e500 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint32_t)a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31e18)), 1, 327, 0x49585a);
        a2 = (uint32_t)a2;
    } else {
        a1->f0x124_32 = a2;
        a1->f0x120_32 = 0;
    }
    return (uint32_t)a2 < 4;
}

struct class_14654e500 *class_14654e500::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14654e500_vtbl *)((void *)&g_14654e500));
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_14654e500__vf7(void)
{
    return 0x4504f98d;
}

uint64_t sub_143dbb8d0(void)
{
    return (uint64_t)&g_146c31e18;
}

uint64_t class_14654e500__vf9(void)
{
    return (uint64_t)&g_1498c1228;
}

uint64_t class_14654e500::vf11(uint64_t a2)
{
    uint32_t v1, v2, v3, v11, v16, v18, v19;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v17, v20;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_20;

    v1 = this->f0x120_32;
    if (v1 != 2) {
        if (v1 == 1) {
            v2 = this->f0x128_32;
            if (v2 == 2) {
                v3 = this->f0x110_32;
                v4 = this->vt->vf7(this);
                this->vt->vf8(this,   &v5);
                local_20 = v3;
                local_28 = v4;
                local_30 = 51;
                local_38 = 0xf1eaeec3;
                v6 = 4;
                v7 = 384;
                sub_1402675a0(v5, v6, __noarg, v7, local_38, local_30);
                v8 = 0;
                v9 = this->f0x12c_32;
                return sub_141921790(((struct class_14654bc50 *)(this)), v8, v9);
            }
            if (v2 != 3) {
                return v2;
            }
            v10 = sub_143dbbb40(this);
            if (__builtin_expect(!!((uint8_t)v10 != 0), 1)) {
                this->f0x120_32 = 2;
                return v10;
            }
            v11 = this->f0x110_32;
            v12 = this->vt->vf7(this);
            this->vt->vf8(this,   &v13);
            local_20 = v11;
            local_28 = v12;
            local_30 = 51;
            local_38 = 0x21b45378;
            v14 = 4;
            v15 = 378;
        } else {
            if (v1 != 0) {
                return v1;
            }
            v10 = sub_143dbbaf0(this);
            if ((uint8_t)v10 != 0) {
                this->f0x120_32 = 1;
                return v10;
            }
            v16 = this->f0x110_32;
            v17 = this->vt->vf7(this);
            this->vt->vf8(this,   &v13);
            local_20 = v16;
            local_28 = v17;
            local_30 = 51;
            local_38 = 0x92da1d69;
            v14 = 4;
            v15 = 354;
        }
        sub_1402675a0(v13, v14, __noarg, v15, local_38, local_30);
        v8 = 0;
        v9 = 0xffffffff;
        return sub_141921790(((struct class_14654bc50 *)(this)), v8, v9);
    }
    v18 = this->f0x128_32;
    if (v18 == 2) {
        v19 = this->f0x110_32;
        v20 = this->vt->vf7(this);
        this->vt->vf8(this,   &v5);
        local_20 = v19;
        local_28 = v20;
        local_30 = 51;
        local_38 = 0xed676102;
        v6 = 4;
        v7 = 401;
        sub_1402675a0(v5, v6, __noarg, v7, local_38, local_30);
        v8 = 0;
        v9 = this->f0x12c_32;
        return sub_141921790(((struct class_14654bc50 *)(this)), v8, v9);
    }
    if (v18 == 3) {
        return sub_141921780(((struct class_14654bc50 *)(this)), (a2 & 0xffffffffffffff00) | 1);
    }
    return v18;
}

void class_14654e500::vf12()
{
    if (this->f0x128_32 == 1) {
        if (this->f0x120_32 - 1 <= 1) {
            sub_1441d4360(((char *)((void *)this)) + 296); return;
        }
    }
    return;
}

int32_t sub_143dbbaf0(struct class_14654e500 *a1)
{
    uint64_t rbx;
    struct s_141897a70_0 *v1;
    uint32_t v2;
    uint64_t local_20;
    uint64_t local_18;

    local_20 = (uint64_t)a1 + 304;
    sub_141e2a2c0(&local_18, ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 296)), ((char *)((void *)a1)) + 292, &local_20);
    v1 = (struct s_141897a70_0 *)local_18;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_141897a40(v1);
    return v2;
}

int32_t sub_143dbbb40(struct class_14654e500 *a1)
{
    struct s_141898960_1 *rbx;
    struct class_14654e6a0 *v1, *v10;
    uint32_t v2, v4, v11, v13, v15, v16;
    uint64_t v3, v5, v6, v7, v8, v9, v12;
    bool v14;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    v1 = (struct class_14654e6a0 *)sub_141898770(0, 0x2778);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14654bdc0 *)((struct class_14654bdc0 *)v1))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 46, 0, 0);
        v1->vt = ((struct class_14654e6a0_vtbl *)((void *)&g_14654e6a0));
        v1->f0x2138_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1->f0x128_32 == 1), 0)) {
            v2 = v1->f0x110_32;
            v3 = v1->vt->vf7(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v3, v2);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        } else {
            if ((uint8_t)sub_143dbbe10(v1, a1->f0x124_32, ((char *)((void *)a1)) + 304)   == 0) {
                v4 = v1->f0x110_32;
                v5 = v1->vt->vf7(v1);
                v1->vt->vf8(v1,   &v6);
                local_40 = v4;
                local_48 = v5;
                local_50 = 51;
                local_58 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 296))) != 0) {
                    local_30 = 0;
                    sub_141897a40(0);
                    local_30 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v9 = sub_141897aa0(&local_30, 0);
                    rbx = (struct s_141898960_1 *)(uint64_t)(uint32_t)v9;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v10 = NULL;
                        goto L_b16;
                    }
                    v10 = v1;
                    v1 = NULL;
                    goto L_b16;
                }
                v11 = v1->f0x110_32;
                v12 = v1->vt->vf7(v1);
                v1->vt->vf8(v1,   &v6);
                local_40 = v11;
                local_48 = v12;
                local_50 = 51;
                local_58 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
            }
            sub_1402675a0(v6, v7, __noarg, v8, local_58, local_50);
        }
        if (__builtin_expect(!!(a1->f0x128_32 != 2), 0)) {
            a1->f0x128_32 = 1;
            a1->f0x12c_32 = 0xffffffff;
            v13 = atomic_cas32((uint64_t)&a1->f0x128_32, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        rbx = ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 296));
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v10 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v10 = NULL;
        v1 = NULL;
    }
L_b16:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v16 = ((uint64_t)rbx & 0xffffffffffffff00) | (uint8_t)(v10 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v10)));
    return v16;
}

int8_t sub_143dbbe10(struct class_14654e6a0 *a1, uint32_t a2, void *a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_142097ba0_0 *v5;
    uint8_t local_58[48];
    uint8_t local_28;
    uint8_t local_27[15];

    if (a2 > 3) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
        v2 = 1;
        v3 = 464;
        v4 = 0xb6e4ce46;
    } else if ((uint8_t)sub_145912920(a1, a2, 0x24010005)   == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
        v2 = 1;
        v3 = 466;
        v4 = 0x43242fb;
    } else {
        v5 = (struct s_142097ba0_0 *)sub_1451181c0(a2, __noarg, __noarg);
        v6 = ((uint64_t)(sub_142097ba0(v5)));
        *(uint32_u *)&local_58[43] = 0x2752404f;
        *(uint32_u *)&local_58[40] = 0x4f404b55;
        *(uint8_t *)&local_58[47] = 1;
        v7 = 8;
        do {
            v8 = (uint64_t)local_58 + v7;
            *(uint8_t *)(v8 + 40) = (uint8_t)(v7 + 25) ^ *(uint8_t *)(v8 + 32);
            v7 = v7 + 1;
        } while (v7 != 15);
        v9 = sub_141bfe810(a1, ((uint64_t)(&local_28)), v6);
        if (__builtin_expect(!!(*(uint8_t *)&local_58[47] == 1), 0)) {
            v10 = 0xfffffffffffffff9;
            do {
                *(uint8_t *)(local_58 + v10 + 55) = 0;
                v10 = v10 + 1;
            } while (v10 != 0);
        }
        if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
            v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
            v2 = 1;
            v3 = 469;
            v4 = 0x19f9e1f3;
        } else {
            *(uint64_u *)&local_58[40] = 0xf590ba97839f9b9d;
            local_28 = 1;
            v11 = 0;
            do {
                v12 = (uint64_t)local_58 + v11;
                *(uint8_t *)(v12 + 49) = (uint8_t)(v11 - 18) ^ *(uint8_t *)(v12 + 40);
                v11 = v11 + 1;
            } while (v11 != 8);
            v13 = sub_141bfe810(a1, ((uint64_t)(local_27)), ((uint64_t)(a3)));
            if (local_28 != 1) {
                v14 = v13;
            } else {
                v15 = 0;
                for (;;) {
                    *(uint8_t *)(local_58 + v15 + 49) = 0;
                    v14 = v15 + 1;
                    if (v15 != 7) {
                        v15 = v14;
                    } else {
                        break;
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
                return 1;
            }
            v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
            v2 = 1;
            v3 = 470;
            v4 = 0x4e10e920;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

struct class_14654bdc0 *sub_143dbbf80(struct class_14654bdc0 *a1, uint32_t a2)
{
    ((struct class_14654bdc0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 120);
    }
    return a1;
}

uint64_t class_14654e6a0__vf7(void)
{
    return 0x50ea99a6;
}

uint64_t class_14654e6a0__vf9(void)
{
    return (uint64_t)&g_1498c1230;
}

void *class_14654e6a0__vf22(uint64_t a1, void *a2)
{
    v256_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_a8[40];
    uint8_t local_80[59];
    uint8_t local_45[61];

    v1 = *(v256_u *)&g_14654e790;
    *(v256_u *)&local_80[26] = *(v256_u *)&g_14654e7a2;
    *(v256_u *)&local_80[8] = v1;
    *(uint8_t *)&local_80[58] = 1;
    v2 = 0;
    do {
        v3 = (uint64_t)local_a8 + v2;
        *(uint8_t *)(v3 + 99) = (uint8_t)(v2 + 100) ^ *(uint8_t *)(v3 + 48);
        v2 = v2 + 1;
    } while (v2 != 50);
    *(ptr_u *)local_80 = local_45;
    sub_144dac8f0(a2, local_80, 128);
    if (*(uint8_t *)&local_80[58] == 1) {
        v4 = 0xffffffffffffffce;
        do {
            *(uint8_t *)(local_a8 + v4 + 149) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return a2;
}

void sub_143dbc060(struct s_143dbc060_0 *a1)
{
    if (a1->f0x7c_32 == 0) {
        sub_144e4ba80();
        a1->f0x7c_32 = 1;
    }
    return;
}

struct class_14654c9f0 *class_14654c9f0::ctor(uint32_t a2, struct s_140001830_35 *a3, struct s_143dbb130_1 *a4)
{
    struct class_14654c9f0 *self = this;
    ((struct class_14654c9d0 *)((struct class_14654c9d0 *)self))->ctor(a2);
    self->vt = ((struct class_14654c9f0_vtbl *)((void *)&g_14654c9f0));
    self->f0x10_8 = 0;
    self->f0x28_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 48) = 0;
    *(uint128_u *)&self->f0x10_8 = *(uint128_u *)a3;
    self->f0x20_64 = a3->f0x10_64;
    self->f0x38_64 = a4->f0x10_64;
    *(uint128_u *)&self->f0x28_8 = *(uint128_u *)a4;
    return self;
}

int32_t class_14654c9f0__vf0(void)
{
    return *(uint32_u *)&g_149891324;
}

void sub_143dbc100(struct class_14654e480 *a1, uint32_t a2, void *a3)
{
    a1->f0x120_32 = a2;
    a1->f0x128_64 = (uint64_t)a3;
    return;
}

struct class_14654e480 *class_14654e480::deleting_dtor(uint32_t a2)
{
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_14654e480__vf7(void)
{
    return 0x426c4a07;
}

uint64_t class_14654e480__vf9(void)
{
    return (uint64_t)&g_1498c1224;
}

uint64_t class_14654e480::vf11(uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x128_64;
    *(uint8_t *)v1 = 0;
    *(uint128_u *)(((char *)(v1)) + 8) = 0;
    return sub_141921790(((struct class_14654bc50 *)(this)), (a2 & 0xffffffffffffff00) | 1, 0xffffffff);
}

int8_t sub_143dbc180(struct s_143dbc180_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (a2 > 3) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
        v2 = 1;
        v3 = 63;
        v4 = 0xd12195c2;
    } else {
        a1->f0x934_32 = a2;
        if (a3 != NULL) {
            a1->f0x920_64 = (uint64_t)a3;
            a1->f0x928_64 = a4;
            a1->f0x930_32 = 0;
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
        v2 = 1;
        v3 = 66;
        v4 = 0x532ac139;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

uint64_t class_14654ca10__vf7(void)
{
    return 0x3a3d07d8;
}

uint64_t class_14654ca10__vf9(void)
{
    return (uint64_t)&g_1498c12d0;
}

uint64_t class_14654ca10::vf11()
{
    uint32_t v1, v3, v10, v11, v16, v18, v20, v21;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v17, v19, v22;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_20;

    v1 = this->f0x930_32;
    if (v1 > 3) {
        return v1;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = ((int32_t (*)(FD_ANYARGS))sub_145c3c250)(this, 24);
        if ((uint8_t)v2 == 0) {
            v3 = this->f0x110_32;
            v4 = this->vt->vf7(this);
            this->vt->vf8(this,   &v5);
            local_20 = v3;
            local_28 = v4;
            local_30 = 51;
            local_38 = 0x92da1d69;
            v6 = 4;
            v7 = 122;
            sub_1402675a0(v5, v6, __noarg, v7, local_38, local_30);
            v8 = 0;
            v9 = 0xffffffff;
            return sub_141921790(((struct class_14654bc50 *)(this)), v8, v9);
        }
        this->f0x930_32 = 1;
        return v2;
    case 1:
        v10 = this->f0x938_32;
        if (__builtin_expect(!!(v10 == 2), 0)) {
            v11 = this->f0x110_32;
            v12 = this->vt->vf7(this, &g_14675b018);
            this->vt->vf8(this,   &v13);
            local_20 = v11;
            local_28 = v12;
            local_30 = 51;
            local_38 = 0xf1eaeec3;
            v14 = 4;
            v15 = 152;
            sub_1402675a0(v13, v14, __noarg, v15, local_38, local_30);
            v8 = 0;
            v9 = this->f0x93c_32;
            return sub_141921790(((struct class_14654bc50 *)(this)), v8, v9);
        }
        if (__builtin_expect(!!(v10 != 3), 0)) {
            return v10;
        }
        v2 = ((int32_t (*)(FD_ANYARGS))sub_145c42250)(this, 24);
        if ((uint8_t)v2 == 0) {
            v16 = this->f0x110_32;
            v17 = this->vt->vf7(this);
            this->vt->vf8(this,   &v5);
            local_20 = v16;
            local_28 = v17;
            local_30 = 51;
            local_38 = 0xe12d804e;
            v6 = 4;
            v7 = 146;
            sub_1402675a0(v5, v6, __noarg, v7, local_38, local_30);
            v8 = 0;
            v9 = 0xffffffff;
            return sub_141921790(((struct class_14654bc50 *)(this)), v8, v9);
        }
        break;
    case 2:
        v2 = ((int32_t (*)(FD_ANYARGS))sub_145c42250)(this, 24);
        if ((uint8_t)v2 == 0) {
            v18 = this->f0x110_32;
            v19 = this->vt->vf7(this);
            this->vt->vf8(this,   &v5);
            local_20 = v18;
            local_28 = v19;
            local_30 = 51;
            local_38 = 0xf5bd8f53;
            v6 = 4;
            v7 = 167;
            sub_1402675a0(v5, v6, __noarg, v7, local_38, local_30);
            v8 = 0;
            v9 = 0xffffffff;
            return sub_141921790(((struct class_14654bc50 *)(this)), v8, v9);
        }
        break;
    case 3:
        v20 = this->f0x938_32;
        if (v20 == 2) {
            v21 = this->f0x110_32;
            v22 = this->vt->vf7(this, &g_14675b018);
            this->vt->vf8(this,   &v13);
            local_20 = v21;
            local_28 = v22;
            local_30 = 51;
            local_38 = 0x45e44890;
            v14 = 4;
            v15 = 184;
            sub_1402675a0(v13, v14, __noarg, v15, local_38, local_30);
            v8 = 0;
            v9 = this->f0x93c_32;
            return sub_141921790(((struct class_14654bc50 *)(this)), v8, v9);
        }
        if (__builtin_expect(!!(v20 != 3), 0)) {
            return v20;
        }
        return sub_141921780(((struct class_14654bc50 *)(this)), ((uint64_t)(&g_14675b001)));
    default:
        __unreachable();
    }
    this->f0x930_32 = 3;
    return v2;
}

void class_14654ca10::vf12()
{
    if (this->f0x938_32 == 1) {
        if ((this->f0x930_32 | 2) == 3) {
            sub_1441d4360(((char *)((void *)this)) + 2360); return;
        }
    }
    return;
}

int8_t sub_143dbc470(struct class_14654e580 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_142097ba0_0 *v6;
    uint8_t local_68[56];
    uint8_t local_30[16];

    if (__builtin_expect(!!(a2 > 3), 1)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
        v2 = 1;
        v3 = 235;
        v4 = 0xb6e4ce46;
    } else if (a3 != 0) {
        a1->f0x2778_64 = a3;
        if ((uint8_t)sub_145912920(a1, a2, 0x24010001)   == 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
            v2 = 1;
            v3 = 240;
            v4 = 0xa1e7e947;
        } else {
            v5 = a5;
            v6 = (struct s_142097ba0_0 *)sub_1451181c0(a2, __noarg, __noarg);
            v7 = ((uint64_t)(sub_142097ba0(v6)));
            *(uint32_u *)&local_68[43] = 0x85f0e6e9;
            *(uint32_u *)&local_68[40] = 0xe9e2e90b;
            *(uint8_t *)&local_68[47] = 1;
            v8 = 8;
            do {
                v9 = (uint64_t)local_68 + v8;
                *(uint8_t *)(v9 + 40) = (uint8_t)(v8 + 119) ^ *(uint8_t *)(v9 + 32);
                v8 = v8 + 1;
            } while (v8 != 15);
            v10 = sub_141bfe810(a1, ((uint64_t)(&local_68[48])), v7);
            if (*(uint8_t *)&local_68[47] == 1) {
                v11 = 0xfffffffffffffff9;
                do {
                    *(uint8_t *)(local_68 + v11 + 55) = 0;
                    v11 = v11 + 1;
                } while (v11 != 0);
            }
            if ((uint8_t)v10 == 0) {
                v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
                v2 = 1;
                v3 = 243;
                v4 = 0x19f9e1f3;
            } else {
                *(uint64_u *)&local_68[40] = 0x50766c7e6f796f6a;
                *(uint64_u *)&local_68[47] = 0x27426c4a4c4b5550;
                *(uint8_t *)&local_68[55] = 1;
                v12 = 16;
                do {
                    v13 = (uint64_t)local_68 + v12;
                    *(uint8_t *)(v13 + 40) = (uint8_t)(v12 + 9) ^ *(uint8_t *)(v13 + 24);
                    v12 = v12 + 1;
                } while (v12 != 31);
                v14 = sub_141bfe810(a1, ((uint64_t)(local_30)), a4);
                if (*(uint8_t *)&local_68[55] == 1) {
                    v15 = 0xfffffffffffffff1;
                    do {
                        *(uint8_t *)(local_68 + v15 + 71) = 0;
                        v15 = v15 + 1;
                    } while (v15 != 0);
                }
                if ((uint8_t)v14 == 0) {
                    v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
                    v2 = 1;
                    v3 = 244;
                    v4 = 0x4b837ba2;
                } else {
                    *(uint64_u *)&local_68[40] = 0xbcdff3dccad8c2c6;
                    *(uint8_t *)&local_68[48] = 1;
                    v16 = 0;
                    do {
                        v17 = (uint64_t)local_68 + v16;
                        *(uint8_t *)(v17 + 49) = (uint8_t)(v16 - 75) ^ *(uint8_t *)(v17 + 40);
                        v16 = v16 + 1;
                    } while (v16 != 8);
                    v18 = sub_141bfe810(a1, ((uint64_t)(&local_68[49])), v5);
                    if (*(uint8_t *)&local_68[48] != 1) {
                        v19 = v18;
                    } else {
                        v20 = 0;
                        for (;;) {
                            *(uint8_t *)(local_68 + v20 + 49) = 0;
                            v19 = v20 + 1;
                            if (v20 != 7) {
                                v20 = v19;
                            } else {
                                break;
                            }
                        }
                    }
                    if (__builtin_expect(!!((uint8_t)v18 != 0), 0)) {
                        return 1;
                    }
                    v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
                    v2 = 1;
                    v3 = 248;
                    v4 = 0x4e10e920;
                }
            }
        }
    } else {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31e18;
        v2 = 1;
        v3 = 236;
        v4 = 0x532ac139;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

uint64_t class_14654e580__vf7(void)
{
    return 0xad493958;
}

uint64_t class_14654e580__vf9(void)
{
    return (uint64_t)&g_1498c122c;
}

int8_t class_14654e580::vf27(uint64_t a2, struct s_14044f900_0 *a3)
{
    struct s_143dbc6c0_32 *v1;
    uint32_t v2, v15, v17;
    uint64_t v3, v4, v5, v6, v11, v14, v16, v18;
    void *v7, *v12;
    uint8_t v8, v9;
    bool v10, v13;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint8_t local_29;

    v1 = (struct s_143dbc6c0_32 *)this->f0x2778_64;
    v1->f0x0_8 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    local_29 = 0;
    if ((uint8_t)sub_1457e4b60(&local_29, a3, ((void *)("Active")), 0) == 0) {
        v2 = this->f0x110_32;
        v3 = this->vt->vf7(this);
        this->vt->vf8(this,   &v4);
        local_40 = v2;
        local_48 = v3;
        local_50 = 51;
        local_58 = 0x2fdf3a41;
        v5 = 4;
        v6 = 272;
    } else {
        v7 = (void *)sub_141966cd0(a3, ((void *)("SubStartTime")), 0);
        v8 = local_29;
        v9 = v8 ^ 1;
        v10 = v7 != NULL;
        if (__builtin_expect(!!((v10 | v9) != 0), 0)) {
            if (__builtin_expect(!!(v10), 0)) {
                v11 = sub_145f054a0(v7);
            } else {
                v11 = 0;
            }
            v12 = (void *)sub_141966cd0(a3, ((void *)("SubEndTime")), 0);
            v13 = v12 != NULL;
            if ((v13 | v9) != 0) {
                if (__builtin_expect(!!(v13), 0)) {
                    v14 = sub_145f054a0(v12);
                } else {
                    v14 = 0;
                }
                sub_143dbc8d0(((struct s_143dbb130_1 *)(this->f0x2778_64)), v8, v11, v14);
                return 1;
            }
            v15 = this->f0x110_32;
            v16 = this->vt->vf7(this);
            this->vt->vf8(this,   &v4);
            local_40 = v15;
            local_48 = v16;
            local_50 = 51;
            local_58 = 0x472fd1d8;
            v5 = 4;
            v6 = 280;
        } else {
            v17 = this->f0x110_32;
            v18 = this->vt->vf7(this);
            this->vt->vf8(this,   &v4);
            local_40 = v17;
            local_48 = v18;
            local_50 = 51;
            local_58 = 0x52e8f64b;
            v5 = 4;
            v6 = 276;
        }
    }
    sub_1402675a0(v4, v5, __noarg, v6, local_58, local_50);
    return 0;
}

uint64_t class_14654e580::vf28(struct s_143da5aa0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_143da5f80(a2, ((void *)("AuthenticationFailed")), ((void *)("Ticket")));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v1 = sub_1457d1ec0(((struct s_1400554e0_0 *)(this->vt->vf8(this))), 5, 297, 0xb416eda);
        v2 = 0xffffffff;
    } else {
        v2 = 1;
    }
    *(uint32_u *)a4 = v2;
    return v1;
}

void sub_143dbc8d0(struct s_143dbc8d0_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    a1->f0x0_8 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = a4;
    sub_143dbb730(a1); return;
}

int8_t sub_143dbc8e0(struct s_143dbc8e0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a5;
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = sub_143dbd550(((void *)(*(uint64_u *)v2)), ((char *)((void *)a1)) + 8, a2, a3, a4, v1);
        if ((uint8_t)v3 != 0) {
            a1->f0x18_32 = a1->f0x18_32 + 1;
            return 1;
        }
        sub_1456a48f0(a1);
    }
    return 0;
}

int8_t sub_143dbc930(uint32_t a1, uint32_t a2, void *a3, struct s_143dbc930_3 *a4)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v8, v9, v10, v11, v12, v13, v15, v17;
    struct s_143dbc930_32 *v5, *v21;
    bool v6, v19;
    uint32_t v7, v14, v16, v18, v20;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;

    if (__builtin_expect(!!(*(uint8_t *)&g_149890ee0 == 0), 0)) {
        sub_1402675a0(((uint64_t)(&g_146c31de8)), 1, __noarg, 1840, 0x28939114, 0);
    } else {
        if (__builtin_expect(!!(a1 > 3), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 4, __noarg, 1844, 0xe9c0d73e, 2, a1);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31de8;
            v2 = 1;
            v3 = 1844;
            v4 = 0x316e370b;
        } else {
            v5 = (struct s_143dbc930_32 *)sub_141898770(0, 0x2788);
            if (v5 != NULL) {
                ((struct class_14654c8e0 *)((struct class_14654c8e0 *)v5))->ctor(__noarg);
                sub_141897a90(((struct class_1465b5bc0 *)(v5)));
                sub_141897a80(((struct s_140201750_32 *)(v5)));
                sub_141897a40(0);
                sub_141897a40(0);
                v6 = a4 == NULL;
                if (v6 || a4->f0x0_32 != 1) {
                    if ((uint8_t)sub_143dbcca0(((struct s_141c27aa0_0 *)(v5)), a1, 0x23010003, a2, ((uint64_t)(a3))) == 0) {
                        v7 = v5->f0x110_32;
                        v8 = VCALL(v5, 7)(v5);
                        VCALL(v5, 8)(v5,   &v9);
                        local_30 = v7;
                        local_38 = v8;
                        local_40 = 51;
                        *(uint32_u *)local_48 = 0xc61dc9c3;
                        v10 = 4;
                        v11 = 1656;
                    } else {
                        if ((uint8_t)sub_141898960(v5, a4) != 0) {
                            v12 = (uint64_t)a1 * 0xf2d0 + (uint64_t)g_1498543a0;
                            sub_141897a40(0);
                            sub_141897a80(((struct s_140201750_32 *)(v5)));
                            v13 = sub_145df30e0(((void *)(v12)), ((struct s_141897f70_1 *)(v5)));
                            sub_141897a40(((struct s_140201750_32 *)(v5)));
                            if ((uint8_t)v13 == 0) goto L_b18;
                            sub_141897a40(((struct s_140201750_32 *)(v5)));
                            return 1;
                        }
                        v14 = v5->f0x110_32;
                        v15 = VCALL(v5, 7)(v5);
                        VCALL(v5, 8)(v5,   &v9);
                        local_30 = v14;
                        local_38 = v15;
                        local_40 = 51;
                        *(uint32_u *)local_48 = 0xcef5b52f;
                        v10 = 4;
                        v11 = 1657;
                    }
                    sub_1402675a0(v9, v10, __noarg, v11, *(uint64_u *)local_48, local_40);
                    if (v6) goto L_b17;
                } else {
                    v16 = v5->f0x110_32;
                    v17 = VCALL(v5, 7)(v5);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v5, 8)(v5), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v17, v16);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
                }
                if (__builtin_expect(!!(a4->f0x0_32 != 2), 0)) {
                    a4->f0x0_32 = 1;
                    a4->f0x4_32 = 0xffffffff;
                    v18 = atomic_cas32((uint64_t)a4, 1, 2);
                    v19 = v18 == 1;
                    v20 = v19 ? 1 : (uint64_t)v18;
                    if (v18 != 1) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v20);
                    }
                }
            L_b17:
                sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v5, 8)(v5))), 1, 1473, 0xe829e4e9);
            L_b18:
                v21 = v5;
                a4 = (struct s_143dbc930_3 *)v5->f0xf0_64;
            } else {
                sub_141897a40(0);
                sub_141897a40(0);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1471, 0x59f978e9);
                v21 = NULL;
            }
            sub_141898a30(v21, a4, __noarg);
            sub_141897a40(((struct s_140201750_32 *)(v5)));
            sub_1402675a0(((uint64_t)(&g_146c31de8)), 4, __noarg, 1845, 0xbaa8bfab, 0);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31de8;
            v2 = 1;
            v3 = 1845;
            v4 = 0xdcf2ee0a;
        }
        sub_1457d1ec0(v1, v2, v3, v4);
    }
    return 0;
}

int8_t sub_143dbcca0(struct s_143dbcca0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v6, v9, v16, v24, v26, v28;
    uint64_t v2, v3, v4, v5, v7, v10, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v25, v27,
        v29;
    struct s_143dbcca0_32 *v8;
    struct s_143dbcca0_33 *v11;
    uint8_t local_98[88];
    uint8_t local_40[5];
    uint8_t local_3b[19];

    if (__builtin_expect(!!(a2 > 3), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 1202, 0x316e370b);
        v1 = a1->f0x110_32;
        v2 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v3);
        *(uint32_u *)&local_98[64] = a2;
        *(uint32_u *)&local_98[56] = v1;
        *(uint32_u *)&local_98[48] = v2;
        *(uint32_u *)&local_98[40] = 563;
        *(uint32_u *)&local_98[32] = 0xcd9f77a5;
        v4 = 4;
        v5 = 1204;
    } else if ((uint8_t)sub_14025cda0(a2) == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 1208, 0xc98ceb2b);
        v6 = a1->f0x110_32;
        v7 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v3);
        *(uint32_u *)&local_98[64] = a2;
        *(uint32_u *)&local_98[56] = v6;
        *(uint32_u *)&local_98[48] = v7;
        *(uint32_u *)&local_98[40] = 563;
        *(uint32_u *)&local_98[32] = 0x673dede9;
        v4 = 4;
        v5 = 1210;
    } else if (a4 != 0) {
        v8 = (struct s_143dbcca0_32 *)a5;
        sub_145db2070(((struct s_143dbc8e0_0 *)(v8)));
        if ((uint8_t)sub_143dbd0a0(a1, a2, a3, v8) == 0) {
            v9 = a1->f0x110_32;
            v10 = VCALL(a1, 7)(a1);
            VCALL(a1, 8)(a1,   &v3);
            *(uint32_u *)&local_98[56] = v9;
            *(uint32_u *)&local_98[48] = v10;
            *(uint32_u *)&local_98[40] = 51;
            *(uint32_u *)&local_98[32] = 0x8a2df3e7;
            v4 = 4;
            v5 = 1227;
        } else {
            v11 = (struct s_143dbcca0_33 *)sub_1451181c0(a2, __noarg, __noarg);
            if ((uint8_t)sub_1450903f0(v11->f0x280_32) != 0) {
                v12 = ((uint64_t)(sub_142097ba0(v11)));
                *(uint32_u *)&local_98[83] = 0x62150534;
                *(uint32_u *)&local_98[80] = 0x343d3428;
                *(uint8_t *)&local_98[87] = 1;
                v13 = 8;
                do {
                    v14 = (uint64_t)local_98 + v13;
                    *(uint8_t *)(v14 + 80) = (uint8_t)(v13 + 84) ^ *(uint8_t *)(v14 + 72);
                    v13 = v13 + 1;
                } while (v13 != 15);
                if (__builtin_expect(!!((uint8_t)sub_141bfe810(a1, ((uint64_t)(local_40)), v12)   == 0), 0)) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 1238, 0x19f9e1f3);
                    if (*(uint8_t *)&local_98[87] == 1) {
                        v15 = 0xfffffffffffffff9;
                        do {
                            *(uint8_t *)(local_98 + v15 + 95) = 0;
                            v15 = v15 + 1;
                        } while (v15 != 0);
                    }
                    v16 = a1->f0x110_32;
                    v17 = VCALL(a1, 7)(a1);
                    VCALL(a1, 8)(a1,   &v3);
                    *(uint32_u *)&local_98[56] = v16;
                    *(uint32_u *)&local_98[48] = v17;
                    *(uint32_u *)&local_98[40] = 51;
                    *(uint32_u *)&local_98[32] = 0x8f833820;
                    v4 = 4;
                    v5 = 1240;
                } else {
                    if (*(uint8_t *)&local_98[87] == 1) {
                        v18 = 0xfffffffffffffff9;
                        do {
                            *(uint8_t *)(local_98 + v18 + 95) = 0;
                            v18 = v18 + 1;
                        } while (v18 != 0);
                    }
                    *(uint64_u *)&local_98[80] = 0x8c9f988fa490868b;
                    *(uint32_u *)local_40 = 0xf1838a89;
                    *(uint8_t *)&local_40[4] = 1;
                    v19 = 0;
                    do {
                        v20 = (uint64_t)local_98 + v19;
                        *(uint8_t *)(v20 + 93) = (uint8_t)(v19 - 26) ^ *(uint8_t *)(v20 + 80);
                        v19 = v19 + 1;
                    } while (v19 != 12);
                    v21 = sub_145993590(a1, ((uint64_t)(local_3b)), a4);
                    if (__builtin_expect(!!((uint8_t)v21 != 0), 1)) {
                        if (*(uint8_t *)&local_40[4] == 1) {
                            v22 = 0xfffffffffffffff4;
                            for (;;) {
                                *(uint8_t *)(local_98 + v22 + 105) = 0;
                                v21 = v22 + 1;
                                if (v22 != -1) {
                                    v22 = v21;
                                } else {
                                    break;
                                }
                            }
                        }
                        a1->f0x2778_64 = (uint64_t)v8;
                        a1->f0x2780_32 = a4;
                        v8->f0x10_64 = 0;
                        return 1;
                    }
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 1244, 0xc86c3a59);
                    if (*(uint8_t *)&local_40[4] == 1) {
                        v23 = 0xfffffffffffffff4;
                        do {
                            *(uint8_t *)(local_98 + v23 + 105) = 0;
                            v23 = v23 + 1;
                        } while (v23 != 0);
                    }
                    v24 = a1->f0x110_32;
                    v25 = VCALL(a1, 7)(a1);
                    VCALL(a1, 8)(a1,   &v3);
                    *(uint32_u *)&local_98[56] = v24;
                    *(uint32_u *)&local_98[48] = v25;
                    *(uint32_u *)&local_98[40] = 51;
                    *(uint32_u *)&local_98[32] = 0x769a22a4;
                    v4 = 4;
                    v5 = 1246;
                }
            } else {
                v26 = a1->f0x110_32;
                v27 = VCALL(a1, 7)(a1);
                VCALL(a1, 8)(a1,   &v3);
                *(uint32_u *)&local_98[56] = v26;
                *(uint32_u *)&local_98[48] = v27;
                *(uint32_u *)&local_98[40] = 51;
                *(uint32_u *)&local_98[32] = 0xf7a413e;
                v4 = 4;
                v5 = 1234;
            }
        }
    } else {
        v28 = a1->f0x110_32;
        v29 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v3);
        *(uint32_u *)&local_98[56] = v28;
        *(uint32_u *)&local_98[48] = v29;
        *(uint32_u *)&local_98[40] = 51;
        *(uint32_u *)&local_98[32] = 0x70a073c3;
        v4 = 4;
        v5 = 1216;
    }
    sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_98[32], *(uint32_u *)&local_98[40]);
    return 0;
}

int32_t sub_143dbd0a0(struct s_143dbd0a0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_68[60];

    sub_141c27a60(((struct s_141c27a60_0 *)(local_68)));
    v1 = sub_141c27aa0(a1, a2, a3, local_68);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = a1->f0x110_32;
        v3 = VCALL(a1, 7)(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 60, 0x6fa68b2e, 51, (uint32_t)v3, v2);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31cb0)), 1, 60, 0x4d0478fa);
        v1 = (uint32_t)v1;
    } else {
        a1->f0x2770_64 = (uint64_t)a4;
    }
    if (*(uint16_u *)&local_68[58] != 0) {
        v4 = *(uint64_u *)&local_68[48];
        if (v4 != 0) {
            sub_144d9c130(v4);
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}

uint64_t class_14654c8e0__vf7(void)
{
    return 0x6c798fe3;
}

uint64_t class_14654c8e0__vf9(void)
{
    return (uint64_t)&g_1498c12cc;
}

int8_t class_14654c8e0::vf27(uint64_t a2, void *a3)
{
    void *v1;
    uint32_t v2, v8, v13, v14, v17;
    uint64_t v3, v4, v5, v6, v9, v10, v12, v15, v18;
    struct s_14405d370_0 *v7;
    struct s_14405d370_0 *v11;
    struct s_143dbd1a0_32 *v16;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;

    *(uint32_u *)(this->f0x2778_64 + 16) = 0;
    v1 = (void *)sub_14044fe00(a3, ((void *)("Messages")), 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = this->f0x110_32;
        v3 = this->vt->vf7(this);
        this->vt->vf8(this,   &v4);
        local_40 = v2;
        local_48 = v3;
        local_50 = 51;
        local_58 = 0x1c589283;
        v5 = 4;
        v6 = 1270;
    } else {
        v7 = (struct s_14405d370_0 *)sub_14044fdf0(v1, ((void *)("Total")));
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            v8 = this->f0x110_32;
            v9 = this->vt->vf7(this);
            this->vt->vf8(this,   &v4);
            local_40 = v8;
            local_48 = v9;
            local_50 = 51;
            local_58 = 0x9c81047d;
            v5 = 4;
            v6 = 1277;
        } else {
            v10 = sub_14405d370(v7);
            v11 = (struct s_14405d370_0 *)sub_14044fdf0(v1, ((void *)("Count")));
            if (v11 != NULL) {
                v12 = sub_14405d370(v11);
                v13 = this->f0x2780_32;
                if (v13 < (uint32_t)v12) {
                    v14 = this->f0x110_32;
                    v15 = this->vt->vf7(this);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 1289, 0x3014cc98, 8755, (uint32_t)v15, v14, (uint32_t)v12, v13);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 1289, 0x45988b54);
                    return 0;
                }
                v16 = (struct s_143dbd1a0_32 *)this->f0x2778_64;
                v16->f0x14_32 = v10;
                v16->f0x10_32 = v12;
                return 1;
            }
            v17 = this->f0x110_32;
            v18 = this->vt->vf7(this);
            this->vt->vf8(this,   &v4);
            local_40 = v17;
            local_48 = v18;
            local_50 = 51;
            local_58 = 0x80a9c95a;
            v5 = 4;
            v6 = 1282;
        }
    }
    sub_1402675a0(v4, v5, __noarg, v6, local_58, local_50);
    return 0;
}

uint64_t sub_143dbd390(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v13, v14, v16, v22;
    int32_t v9, v12, v15, v17, v20, v21;
    void *v10, *v18;
    uint32_t v11, v19;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint64_t local_30;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149854378)));
    if (*(uint8_t *)&g_149890ee0 == 0) {
        local_40 = 0;
        local_48 = 0x28939114;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 1487;
    } else {
        if (a1 <= 3) {
            v4 = (uint64_t)a1 * 0xf2d0;
            sub_145206a00(&local_30, 0);
            v5 = v4 + (uint64_t)g_1498543a0;
            v6 = *(uint64_u *)v5;
            if (v6 == 0) {
                v7 = __clobbered_rcx;
            } else {
                v7 = local_30 - v6;
                if (v7 < 30) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149854378)))));
                }
            }
            v8 = v4 + (uint64_t)g_149859cd0;
            v9 = *(uint32_u *)v8;
            if (v9 >= 1) {
                v10 = ((char *)((void *)&g_1498543a8)) + v4;
                v11 = 0;
                v12 = v9;
                do {
                    v13 = v11 >> 5;
                    v14 = v5 + (v13 << 2) + 0xf260;
                    *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v11 & 0x1f));
                    v7 = (v13 & 0xffffffffffffff00) | *(uint8_t *)(g_1498543b0 + v4);
                    if (__builtin_expect(!!((uint8_t)sub_140005970(v7) == 0), 0)) {
                        sub_145a2e970(((struct s_14075c920_0 *)(v10)));
                        v12 = *(uint32_u *)v8;
                        v7 = __clobbered_rcx;
                    }
                    v15 = v11 + 1;
                    v11 = v15;
                } while ((int32_t)v11 < v12);
            }
            v16 = v4 + (uint64_t)g_1498543b4;
            v17 = *(uint32_u *)v16;
            if (v17 >= 1) {
                v18 = ((char *)((void *)&g_1498543a8)) + v4;
                v19 = 0;
                v20 = v17;
                do {
                    if ((uint8_t)sub_140005970((v7 & 0xffffffffffffff00) | *(uint8_t *)(g_1498543b0 + v4)) == 0) {
                        sub_145a2e970(((struct s_14075c920_0 *)(v18)));
                        v20 = *(uint32_u *)v16;
                    }
                    v21 = v19 + 1;
                    v7 = v19 >> 5;
                    v22 = v5 + (v7 << 2) + 0xf290;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | ((uint32_t)1 << ((uint8_t)v19 & 0x1f));
                    v19 = v21;
                } while ((int32_t)v19 < v20);
            }
            *(uint64_u *)v5 = local_30;
            *(uint32_u *)(g_1498543b8 + v4) = 0;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149854378)))));
        }
        local_38 = a1;
        local_40 = 2;
        local_48 = 0xe9c0d73e;
        v1 = (uint64_t)&g_146c31de8;
        v2 = 1;
        v3 = 1489;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_48, local_40);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149854378)))));
}

struct class_14654d478 *class_14654d478::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14654d478_vtbl *)((void *)&g_14654d438));
    sub_141973e10(((char *)((void *)this)) + 64);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int32_t class_14654d478__vf1(void)
{
    return *(uint32_u *)&g_1498481e4;
}

int32_t sub_143dbd550(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5, *v12, *v16;
    struct s_143dbd550_36 *v2;
    struct s_143dbd550_32 *v3, *v6, *v13;
    uint64_t v4, v10, v11, v14, v19;
    struct s_143dbd550_33 *v7;
    struct s_1457d1ec0_0 *v8;
    int64_t v9;
    struct s_143dbd550_34 *v15;
    uint32_t v17;
    struct s_143dbd550_35 *v18;

    v1 = (void *)a6;
    v2 = (struct s_143dbd550_36 *)a5;
    *(uint32_u *)v1 = 0;
    sub_144f1fb10(v2);
    v3 = ((struct s_140cf4200_0 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = ((uint64_t)(sub_14044fe00(a1, ((void *)("Messages")), 0)));
        if (v4 == 0) {
            sub_1402675a0(((uint64_t)(&g_146c31de8)), 4, __noarg, 461, 0x232e2170, 0);
            return 0;
        }
        v5 = (void *)(v4 + 72);
    } else {
        v5 = ((char *)((void *)v3)) + 48;
    }
    v6 = ((struct s_140cf4200_0 *)(*(ptr_u *)v5));
    *(ptr_u *)a2 = v6;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_143dbd550_33 *)sub_14044fdf0(v6, ((void *)(&g_14677b01e)));
    if (v7 == NULL) {
        sub_1402675a0(((uint64_t)(&g_146c31de8)), 4, __noarg, 476, 0xc2c7d57b, 0);
        v8 = (struct s_1457d1ec0_0 *)&g_146c31de8;
        v9 = 1;
        v10 = 476;
        v11 = 0x67f391a6;
    } else {
        v12 = (void *)v7->f0x8_64;
        if ((uint32_t)sub_1412da520(v12, ((void *)("%I64u")), a4)   != 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 4, __noarg, 478, 0x88048141, 8, v12);
            v8 = (struct s_1457d1ec0_0 *)&g_146c31de8;
            v9 = 1;
            v10 = 478;
            v11 = 0x7e309bb5;
        } else {
            v13 = ((struct s_140cf4200_0 *)(*(ptr_u *)a2));
            if (v13->f0x58_32 == 0) {
                v14 = 0;
            } else {
                v14 = v13->f0x50_64;
            }
            *(uint64_u *)a3 = v14;
            if (v14 != 0) {
                v15 = (struct s_143dbd550_34 *)sub_14044fdf0(v6, ((void *)("svc")));
                if (v15 != NULL) {
                    v16 = (void *)v15->f0x8_64;
                    if (v16 != NULL) {
                        if ((uint32_t)_stricmp(v16, ((void *)("true"))) == 0) {
                            *(uint32_u *)v1 = 1;
                            return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
                v17 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                if (*(uint32_u *)v1 != 0) {
                    return v17;
                }
                v18 = (struct s_143dbd550_35 *)sub_14044fdf0(v6, ((void *)("sgh")));
                if (v18 == NULL) {
                    return v17;
                }
                v19 = v18->f0x8_64;
                if (v19 == 0) {
                    return v17;
                }
                if (__builtin_expect(!!((uint8_t)sub_143dad9a0(v2, v19) == 0), 0)) {
                    sub_144f1fb10(v2);
                } else if ((uint8_t)sub_14054b210(v2->f0x0_64, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x8_8) == 0) {
                    sub_144f1fb10(v2);
                }
                if ((uint8_t)sub_14054b210(v2->f0x0_64, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x8_8) == 0) {
                    return v17;
                }
                *(uint32_u *)v1 = 2;
                return v17;
            }
            sub_1402675a0(((uint64_t)(&g_146c31de8)), 4, __noarg, 482, 0xabb1a4e1, 0);
            v8 = (struct s_1457d1ec0_0 *)&g_146c31de8;
            v9 = 1;
            v10 = 482;
            v11 = 0x9c91571f;
        }
    }
    sub_1457d1ec0(v8, v9, v10, v11);
    return 0;
}

void sub_143dbd7e0(uint32_t a1)
{
    uint64_t v1, v2, v5, v6, v11, v12, v14, v20;
    uint8_t v3, v4;
    uint32_t v7, v10, v13, v15, v18, v19;
    void *v8, *v16;
    uint32_t v9, v17;

    v1 = (uint64_t)a1 * 0xf2d0;
    v2 = v1 + (uint64_t)g_1498543a0;
    v3 = *(uint8_t *)(g_149863668 + v1);
    v4 = ~v3;
    v5 = ((uint64_t)(uint32_t)((v1 & 0xffffffffffffff00) | v3) & 0xffffffffffffff00) | v4;
    if ((((v3 >> 1) | v4) & 1) == 0) {
        v6 = v1 + (uint64_t)g_149859cd0;
        v7 = *(uint32_u *)v6;
        if (v7 >= 1) {
            v8 = ((char *)((void *)&g_1498543a8)) + v1;
            v9 = 0;
            v10 = v7;
            do {
                v11 = v9 >> 5;
                v12 = v2 + (v11 << 2) + 0xf260;
                *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                v5 = (v11 & 0xffffffffffffff00) | *(uint8_t *)(g_1498543b0 + v1);
                if (__builtin_expect(!!((uint8_t)sub_140005970(v5) == 0), 0)) {
                    sub_145a2e970(((struct s_14075c920_0 *)(v8)));
                    v10 = *(uint32_u *)v6;
                    v5 = __clobbered_rcx;
                }
                v13 = v9 + 1;
                v9 = v13;
            } while ((int32_t)v9 < v10);
        }
        v14 = v1 + (uint64_t)g_1498543b4;
        v15 = *(uint32_u *)v14;
        if (v15 >= 1) {
            v16 = ((char *)((void *)&g_1498543a8)) + v1;
            v17 = 0;
            v18 = v15;
            do {
                if ((uint8_t)sub_140005970((v5 & 0xffffffffffffff00) | *(uint8_t *)(g_1498543b0 + v1)) == 0) {
                    sub_145a2e970(((struct s_14075c920_0 *)(v16)));
                    v18 = *(uint32_u *)v14;
                }
                v19 = v17 + 1;
                v5 = v17 >> 5;
                v20 = v2 + (v5 << 2) + 0xf290;
                *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)1 << ((uint8_t)v17 & 0x1f));
                v17 = v19;
            } while ((int32_t)v17 < v18);
        }
    }
    if (*(uint32_u *)(g_149863600 + v1) != 0 || *(uint32_u *)(g_149863604 + v1) != 0) {
        sub_143dbdb50(a1);
    }
    if (*(uint32_u *)(g_149863630 + v1) != 0 || *(uint32_u *)(g_149863634 + v1) != 0 || *(uint32_u *)(g_149863638 + v1) != 0 || *(uint32_u *)(g_14986363c + v1) != 0 || *(uint32_u *)(g_149863640 + v1) != 0 || *(uint32_u *)(g_149863644 + v1) != 0 || *(uint32_u *)(g_149863648 + v1) != 0 || *(uint32_u *)(g_14986364c + v1) != 0) {
        sub_143dbe5c0(a1, 0);
        sub_143dbe5c0(a1, 1);
    }
    sub_1457dab30(((struct s_14075c920_0 *)(((char *)((void *)&g_1498543a8)) + v1))); return;
}

void sub_143dbd940(void *a1, uint32_t a2)
{
    uint64_t v1;

    if ((int32_t)a2 < 0 || *(int32_u *)(((char *)(a1)) + 0x5930) <= (int32_t)a2) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 690, 0xc6f649a8, 2, a2);
    } else {
        v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 0xf260;
        *(uint32_u *)v1 = *(uint32_u *)v1 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    }
    return;
}

int8_t sub_143dbd9a0(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a2 < 0 || *(int32_u *)(((char *)(a1)) + 20) <= (int32_t)a2), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 927, 0xc8171bc9, 2, a2);
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(a2 >> 5) << 2) + 0xf270);
        v1 = (v2 >> (a2 & 0x1f)) & 1;
    }
    return v1;
}

int8_t sub_143dbda00(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a2 < 0 || *(int32_u *)(((char *)(a1)) + 20) <= (int32_t)a2), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 901, 0xc8171bc9, 2, a2);
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(a2 >> 5) << 2) + 0xf290);
        v1 = (v2 >> (a2 & 0x1f)) & 1;
    }
    return v1;
}

void sub_143dbda60(void *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v2;
    uint64_t v3;

    if ((int32_t)a2 >= 0) {
        v1 = *(uint32_u *)(((char *)(a1)) + 20);
        if (v1 > (int32_t)a2) {
            if ((uint8_t)((*(uint32_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 0xf270) >> ((uint32_t)a2 & 0x1f)) & 1) != (uint8_t)a3) {
                v2 = v1;
                goto L_b3;
            }
            return;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 927, 0xc8171bc9, 2, (uint32_t)a2);
    if ((uint8_t)a3 == 0) {
        return;
    }
    a2 = (uint32_t)a2;
    v2 = *(uint32_u *)(((char *)(a1)) + 20);
    a3 = (uint32_t)a3;
L_b3:
    if (__builtin_expect(!!((int32_t)a2 < 0 || v2 <= (int32_t)a2), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 918, 0xc8171bc9, 2, (uint32_t)a2);
        return;
    }
    v3 = (uint64_t)a1 + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 0xf270;
    *(uint32_u *)v3 = (*(uint32_u *)v3 & ~((uint32_t)1 << ((uint32_t)a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)(uint8_t)a3);
    return;
}

uint64_t sub_143dbdb50(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v6, v13, v18, v19, v20, v21, v22, v23, v26, v27, v38, v40;
    int8_t v5, v16;
    int32_t v7, v11, v24;
    uint32_t v8, v17, v29, v31, v34, v35, v37, v39, v41, v43;
    int64_t v9;
    void *v10, *v12, *v25, *v28, *v30, *v32, *v33, *v36;
    struct s_141898960_1 *v14;
    struct s_143dbdb50_32 *v15, *v44;
    bool v42;
    uint8_t local_b2c8[88];
    uint64_t local_b270;
    uint8_t local_b268[456];
    uint8_t local_b0a0[456];
    uint8_t local_aed8[456];
    uint8_t local_ad10[456];
    uint8_t local_ab48[456];
    uint8_t local_a980[456];
    uint8_t local_a7b8[456];
    uint8_t local_a5f0[456];
    uint8_t local_a428[456];
    uint8_t local_a260[456];
    uint8_t local_a098[456];
    uint8_t local_9ed0[456];
    uint8_t local_9d08[456];
    uint8_t local_9b40[456];
    uint8_t local_9978[456];
    uint8_t local_97b0[456];
    uint8_t local_95e8[456];
    uint8_t local_9420[456];
    uint8_t local_9258[456];
    uint8_t local_9090[456];
    uint8_t local_8ec8[456];
    uint8_t local_8d00[456];
    uint8_t local_8b38[456];
    uint8_t local_8970[456];
    uint8_t local_87a8[456];
    uint8_t local_85e0[456];
    uint8_t local_8418[456];
    uint8_t local_8250[456];
    uint8_t local_8088[456];
    uint8_t local_7ec0[456];
    uint8_t local_7cf8[456];
    uint8_t local_7b30[456];
    uint8_t local_7968[456];
    uint8_t local_77a0[456];
    uint8_t local_75d8[456];
    uint8_t local_7410[456];
    uint8_t local_7248[456];
    uint8_t local_7080[456];
    uint8_t local_6eb8[456];
    uint8_t local_6cf0[456];
    uint8_t local_6b28[456];
    uint8_t local_6960[456];
    uint8_t local_6798[456];
    uint8_t local_65d0[456];
    uint8_t local_6408[456];
    uint8_t local_6240[456];
    uint8_t local_6078[456];
    uint8_t local_5eb0[456];
    uint8_t local_5ce8[456];
    uint8_t local_5b20[456];
    uint8_t local_5958[456];
    uint8_t local_5790[456];
    uint8_t local_55c8[456];
    uint8_t local_5400[456];
    uint8_t local_5238[456];
    uint8_t local_5070[456];
    uint8_t local_4ea8[456];
    uint8_t local_4ce0[456];
    uint8_t local_4b18[456];
    uint8_t local_4950[456];
    uint8_t local_4788[456];
    uint8_t local_45c0[456];
    uint8_t local_43f8[456];
    uint8_t local_4230[456];
    uint8_t local_4068[456];
    uint8_t local_3ea0[456];
    uint8_t local_3cd8[456];
    uint8_t local_3b10[456];
    uint8_t local_3948[456];
    uint8_t local_3780[456];
    uint8_t local_35b8[456];
    uint8_t local_33f0[456];
    uint8_t local_3228[456];
    uint8_t local_3060[456];
    uint8_t local_2e98[456];
    uint8_t local_2cd0[456];
    uint8_t local_2b08[456];
    uint8_t local_2940[456];
    uint8_t local_2778[456];
    uint8_t local_25b0[456];
    uint8_t local_23e8[456];
    uint8_t local_2220[456];
    uint8_t local_2058[456];
    uint8_t local_1e90[456];
    uint8_t local_1cc8[456];
    uint8_t local_1b00[456];
    uint8_t local_1938[456];
    uint8_t local_1770[456];
    uint8_t local_15a8[456];
    uint8_t local_13e0[456];
    uint8_t local_1218[456];
    uint8_t local_1050[456];
    uint8_t local_e88[456];
    uint8_t local_cc0[456];
    uint8_t local_af8[456];
    uint8_t local_930[456];
    uint8_t local_768[456];
    uint8_t local_5a0[456];
    uint8_t local_3d8[456];
    uint8_t local_210[464];

    __chkstk();
    v1 = (uint64_t)a1 * 0xf2d0;
    v2 = v1 + (uint64_t)g_149863650;
    if (__builtin_expect(!!(*(uint32_u *)v2 == 1), 1)) {
        return (uint64_t)g_1498543a0;
    }
    v3 = v1 + (uint64_t)g_1498543a0;
    *(uint32_u *)&local_b2c8[68] = a1;
    *(uint64_u *)&local_b2c8[80] = v1;
    v4 = v1 + (uint64_t)g_149863668;
    v5 = *(uint8_t *)v4;
    *(uint8_t *)&local_b2c8[67] = v5;
    *(uint8_t *)&local_b2c8[66] = (v5 & 2) == 0;
    *(uint8_t *)&local_b2c8[65] = (v5 & 4) == 0;
    sub_1418f8040(((struct s_1418f8060_0 *)(local_5958)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_5790)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_55c8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_5400)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_5238)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_5070)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_4ea8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_4ce0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_4b18)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_4950)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_4788)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_45c0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_43f8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_4230)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_4068)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_3ea0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_3cd8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_3b10)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_3948)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_3780)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_35b8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_33f0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_3228)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_3060)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_2e98)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_2cd0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_2b08)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_2940)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_2778)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_25b0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_23e8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_2220)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_2058)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_1e90)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_1cc8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_1b00)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_1938)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_1770)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_15a8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_13e0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_1218)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_1050)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_e88)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_cc0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_af8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_930)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_768)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_5a0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_3d8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_210)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_b268)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_b0a0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_aed8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_ad10)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_ab48)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_a980)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_a7b8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_a5f0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_a428)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_a260)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_a098)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_9ed0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_9d08)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_9b40)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_9978)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_97b0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_95e8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_9420)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_9258)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_9090)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_8ec8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_8d00)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_8b38)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_8970)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_87a8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_85e0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_8418)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_8250)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_8088)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_7ec0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_7cf8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_7b30)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_7968)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_77a0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_75d8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_7410)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_7248)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_7080)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_6eb8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_6cf0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_6b28)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_6960)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_6798)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_65d0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_6408)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_6240)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_6078)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_5eb0)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_5ce8)));
    sub_1418f8040(((struct s_1418f8060_0 *)(local_5b20)));
    v6 = v1 + (uint64_t)g_149859cd0;
    v7 = *(uint32_u *)v6;
    *(ptr_u *)&local_b2c8[72] = ((char *)((void *)&g_1498543c0)) + v1;
    if (v7 < 1) {
        v8 = 0;
    } else {
        v9 = 0;
        v8 = 0;
        v10 = *(ptr_u *)&local_b2c8[72];
        v11 = v7;
        do {
            v12 = (void *)(v3 + ((uint64_t)((uint32_t)v9 >> 5) << 2));
            if (!((*(uint32_u *)(((char *)(v12)) + 0xf260) >> ((uint32_t)v9 & 0x1f)) & 1)) goto continue_b10;
            v13 = (uint64_t)local_b2c8 + (uint64_t)v8 * 456;
            memcpy(((void *)(v13 + 0x5970)), v10, 456);
            if (__builtin_expect(!!(v9 >= v11), 0)) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 763, 0xc6f649a8, 2, (uint32_t)v9);
                v11 = *(uint32_u *)v6;
            } else if ((*(uint32_u *)(((char *)(v12)) + 0xf268) & ((uint32_t)1 << ((uint8_t)v9 & 0x1f))) != 0) {
                v8 = v8 + 1;
                memcpy(((void *)(v13 + 96)), v10, 456);
                goto continue_b10;
            }
            v8 = v8 + 1;
        continue_b10:
            v9 = v9 + 1;
            v10 = ((char *)(v10)) + 456;
        } while (v9 < v11);
    }
    v14 = ((struct s_14007c4d0_32 *)(((char *)((void *)g_149863650)) + *(uint64_u *)&local_b2c8[80]));
    v15 = (struct s_143dbdb50_32 *)sub_141898770(0, 0x2780);
    if (__builtin_expect(!!(v15 != NULL), 1)) {
        ((struct class_14654c700 *)((struct class_14654c700 *)v15))->ctor(__noarg);
        sub_141897a90(((struct class_1465b5bc0 *)(v15)));
        sub_141897a80(((struct s_140201750_32 *)(v15)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (*(uint32_u *)v14 != 1) {
            v16 = *(uint8_t *)&local_b2c8[65] | (*(uint8_t *)&local_b2c8[66] & *(uint8_t *)&local_b2c8[67]);
            if (__builtin_expect(!!((uint8_t)sub_143dbf0e0(((struct s_143dbea50_0 *)(v15)), *(uint32_u *)&local_b2c8[68], 0x23010001, ((struct s_140008d40_0 *)(local_5958)), v8, ((uint64_t)(local_b268)), v16) == 0), 0)) {
                v17 = v15->f0x110_32;
                v18 = VCALL(v15, 7)(v15);
                VCALL(v15, 8)(v15,   &v19);
                *(uint32_u *)&local_b2c8[56] = v17;
                *(uint32_u *)&local_b2c8[48] = v18;
                *(uint32_u *)&local_b2c8[40] = 51;
                *(uint32_u *)&local_b2c8[32] = 0xc61dc9c3;
                v20 = 4;
                v21 = 1656;
            } else {
                if ((uint8_t)sub_141898960(v15, v14) != 0) {
                    v22 = (int64_t)*(int32_u *)&local_b2c8[68] * 62160 + (uint64_t)g_1498543a0;
                    sub_141897a40(0);
                    sub_141897a80(((struct s_140201750_32 *)(v15)));
                    v23 = sub_145df30e0(((void *)(v22)), ((struct s_141897f70_1 *)(v15)));
                    sub_141897a40(((struct s_140201750_32 *)(v15)));
                    if ((uint8_t)v23 == 0) goto L_b39;
                    sub_141897a40(((struct s_140201750_32 *)(v15)));
                    if (v16 != 0) {
                        sub_145206a00(&local_b270, 0);
                        *(uint64_u *)v3 = local_b270;
                        *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
                    }
                    v24 = *(uint32_u *)v6;
                    v25 = *(ptr_u *)&local_b2c8[72];
                    *(uint32_u *)(g_1498635e8 + v1) = v24;
                    if (__builtin_expect(!!(v24 == 0), 0)) {
                        *(uint32_u *)(g_1498543b8 + v1) = 0;
                        v26 = v24;
                    } else {
                        v27 = v3 + (int64_t)v24 * 456 + 32;
                        v28 = ((char *)((void *)&g_14985dcd8)) + v1;
                        for (;;) {
                            memcpy(v28, ((char *)(v28)) - 0x9918, 456);
                            if ((uint64_t)v28 - 0x9750 != v27) {
                                v28 = ((char *)(v28)) + 456;
                            } else {
                                break;
                            }
                        }
                        v29 = *(uint32_u *)v6;
                        *(uint32_u *)(g_1498543b8 + v1) = v29;
                        if (v29 == 0) {
                            v26 = v29;
                            *(uint64_u *)(g_149863608 + v1) = 0;
                            return v26;
                        }
                        v30 = v25;
                        v26 = v29;
                        do {
                            v31 = ((int64_t)((uint64_t)v25 - (uint64_t)v30) >> 3) * -9061558492348551671;
                            if ((int32_t)v31 < 0 || (int32_t)v26 <= (int32_t)v31) {
                                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 763, 0xc6f649a8, 2, v31);
                            } else {
                                v32 = (void *)(v3 + ((uint64_t)((v31 >> 5) & 0x3ffffff) << 2));
                                v33 = ((char *)(v32)) + 0xf268;
                                if ((*(uint32_u *)v33 >> (v31 & 0x1f)) & 1) {
                                    v34 = (uint32_t)1 << ((uint8_t)v31 & 0x1f);
                                    sub_143dbf000(((struct s_143dbf010_0 *)(*(uint64_u *)&local_b2c8[72])), v25);
                                    v35 = ~v34;
                                    *(uint32_u *)v33 = *(uint32_u *)v33 & v35;
                                    v36 = ((char *)(v32)) + 0xf260;
                                    *(uint32_u *)v36 = *(uint32_u *)v36 & v35;
                                    v30 = *(ptr_u *)&local_b2c8[72];
                                    goto continue_b31;
                                }
                            }
                            v25 = ((char *)(v25)) + 456;
                        continue_b31:
                            v26 = *(int32_u *)v6;
                        } while ((uint64_t)v25 != v26 * 456 + (uint64_t)v30);
                    }
                    *(uint64_u *)(g_149863608 + v1) = 0;
                    return v26;
                }
                v37 = v15->f0x110_32;
                v38 = VCALL(v15, 7)(v15);
                VCALL(v15, 8)(v15,   &v19);
                *(uint32_u *)&local_b2c8[56] = v37;
                *(uint32_u *)&local_b2c8[48] = v38;
                *(uint32_u *)&local_b2c8[40] = 51;
                *(uint32_u *)&local_b2c8[32] = 0xcef5b52f;
                v20 = 4;
                v21 = 1657;
            }
            sub_1402675a0(v19, v20, __noarg, v21, *(uint32_u *)&local_b2c8[32], *(uint64_u *)&local_b2c8[40]);
        } else {
            v39 = v15->f0x110_32;
            v40 = VCALL(v15, 7)(v15);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v15, 8)(v15), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v40, v39);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        }
        if (__builtin_expect(!!(*(uint32_u *)v14 != 2), 0)) {
            *(uint32_u *)v2 = 1;
            *(uint32_u *)(g_149863654 + v1) = 0xffffffff;
            v41 = atomic_cas32(v2, 1, 2);
            v42 = v41 == 1;
            v43 = v42 ? 1 : (uint64_t)v41;
            if (v41 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v43);
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v15, 8)(v15))), 1, 1473, 0xe829e4e9);
    L_b39:
        v44 = v15;
        v14 = (struct s_141898960_1 *)v15->f0xf0_64;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1471, 0x59f978e9);
        v44 = NULL;
    }
    sub_141898a30(v44, v14, __noarg);
    sub_141897a40(((struct s_140201750_32 *)(v15)));
    sub_1402675a0(((uint64_t)(&g_146c31de8)), 4, __noarg, 2079, 0x25877e8, 0);
    v26 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 2079, 0x1e2d9245);
    return v26;
}

void sub_143dbe5c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v14, v15, v20, v21, v22, v23, v24, v26, v28;
    void *v2, *v10, *v11, *v16;
    int32_t v4, v9;
    uint32_t v5, v8, v12, v19, v25, v27, v29, v31;
    int64_t v6, v7, v13;
    struct s_141898960_1 *v17;
    struct s_143dbe5c0_32 *v18, *v32;
    bool v30;
    uint8_t local_4898[80];
    uint8_t local_4848[18440];

    __chkstk();
    v1 = (uint64_t)a1 * 0xf2d0;
    v2 = ((char *)((void *)g_1498543a0)) + v1;
    if (a2 == 0) {
        if (__builtin_expect(!!(*(uint32_u *)(g_149863658 + v1) == 1), 1)) {
            return;
        }
    } else if (*(uint32_u *)(g_149863660 + v1) == 1) {
        return;
    }
    v3 = v1 + (uint64_t)g_1498543b4;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)&local_4898[76] = a1;
    if (__builtin_expect(!!(v4 < 1), 1)) {
        return;
    }
    v5 = a2;
    v6 = 0;
    v7 = (uint32_t)v4;
    v8 = v5;
    v9 = 0;
    v10 = ((char *)((void *)&g_149859cd8)) + v1;
    do {
        v11 = ((char *)(v2)) + ((uint64_t)((uint32_t)v6 >> 5) << 2);
        if (!((*(uint32_u *)(((char *)(v11)) + 0xf290) >> ((uint32_t)v6 & 0x1f)) & 1)) goto continue_b18;
        v12 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
        v13 = (int32_t)v7;
        if (v8 == 0) {
            if (v6 >= v13) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 927, 0xc8171bc9, 2, (uint32_t)v6);
            } else if ((*(uint32_u *)(((char *)(v11)) + 0xf270) & v12) != 0) {
                if (a2 == 1) goto L_143dbe656;
                v8 = v5;
                goto L_b14;
            }
            v8 = 0;
            goto continue_b18;
        }
    L_143dbe656:
        if (v6 >= v13) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31de8, 1, __noarg, 927, 0xc8171bc9, 2, (uint32_t)v6);
            v8 = 1;
        } else {
            if ((*(uint32_u *)(((char *)(v11)) + 0xf270) & v12) != 0) {
                v8 = 1;
                goto continue_b18;
            }
            v8 = 1;
        }
    L_b14:
        v14 = v9;
        v15 = (uint64_t)local_4898 + (v14 << 6) + 2128;
        sub_141a4f610(((void *)(v15)), v10, 64);
        *(uint64_u *)(local_4898 + (v14 << 3) + 80) = v15;
        v9 = v9 + 1;
    continue_b18:
        v7 = *(int32_u *)v3;
        v6 = v6 + 1;
        v10 = ((char *)(v10)) + 64;
    } while (v6 < v7);
    if (v9 <= 0) {
        return;
    }
    v16 = ((char *)(v2)) + ((uint64_t)(a2 != 0) << 3);
    v17 = ((struct s_14007c4d0_32 *)(((char *)(v16)) + 0xf2b8));
    v18 = (struct s_143dbe5c0_32 *)sub_141898770(0, 0x2780);
    if (__builtin_expect(!!(v18 != NULL), 1)) {
        ((struct class_14654c7f0 *)((struct class_14654c7f0 *)v18))->ctor(__noarg);
        sub_141897a90(((struct class_1465b5bc0 *)(v18)));
        sub_141897a80(((struct s_140201750_32 *)(v18)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (*(uint32_u *)v17 != 1) {
            if ((uint8_t)sub_143dbea50(((struct s_143dbea50_0 *)(v18)), *(uint32_u *)&local_4898[76], 0x23010002, a2, ((uint64_t)(local_4848)), v9) == 0) {
                v19 = v18->f0x110_32;
                v20 = VCALL(v18, 7)(v18);
                VCALL(v18, 8)(v18,   &v21);
                *(uint32_u *)&local_4898[48] = v20;
                *(uint32_u *)&local_4898[56] = v19;
                *(uint32_u *)&local_4898[32] = 0xc61dc9c3;
                *(uint32_u *)&local_4898[40] = 51;
                v22 = 4;
                v23 = 1656;
            } else {
                if ((uint8_t)sub_141898960(v18, v17) != 0) {
                    sub_141897a40(0);
                    sub_141897a80(((struct s_140201750_32 *)(v18)));
                    v24 = sub_145df30e0(v2, ((struct s_141897f70_1 *)(v18)));
                    sub_141897a40(((struct s_140201750_32 *)(v18)));
                    if ((uint8_t)v24 == 0) goto L_b35;
                    sub_141897a40(((struct s_140201750_32 *)(v18)));
                    return;
                }
                v25 = v18->f0x110_32;
                v26 = VCALL(v18, 7)(v18);
                VCALL(v18, 8)(v18,   &v21);
                *(uint32_u *)&local_4898[56] = v25;
                *(uint32_u *)&local_4898[48] = v26;
                *(uint32_u *)&local_4898[40] = 51;
                *(uint32_u *)&local_4898[32] = 0xcef5b52f;
                v22 = 4;
                v23 = 1657;
            }
            sub_1402675a0(v21, v22, __noarg, v23, *(uint64_u *)&local_4898[32], *(uint32_u *)&local_4898[40]);
        } else {
            v27 = v18->f0x110_32;
            v28 = VCALL(v18, 7)(v18);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v18, 8)(v18), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v28, v27);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        }
        if (__builtin_expect(!!(*(uint32_u *)v17 != 2), 0)) {
            *(uint32_u *)v17 = 1;
            *(uint32_u *)(((char *)(v16)) + 0xf2bc) = 0xffffffff;
            v29 = atomic_cas32((uint64_t)v17, 1, 2);
            v30 = v29 == 1;
            v31 = v30 ? 1 : (uint64_t)v29;
            if (v29 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v31);
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v18, 8)(v18))), 1, 1473, 0xe829e4e9);
    L_b35:
        v32 = v18;
        v17 = (struct s_141898960_1 *)v18->f0xf0_64;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1471, 0x59f978e9);
        v32 = NULL;
    }
    sub_141898a30(v32, v17, __noarg);
    sub_141897a40(((struct s_140201750_32 *)(v18)));
    sub_1402675a0(((uint64_t)(&g_146c31de8)), 4, __noarg, 2177, 0x25877e8, 0);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 2177, 0xbbb9ab1f);
    return;
}

struct class_14654c7f0 *class_14654c7f0::ctor(uint64_t a2)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->ctor((a2 & 0xffffffffffffff00) | 23, 0, 0);
    this->vt = ((struct class_14654c7f0_vtbl *)((void *)&g_14654c7f0));
    this->f0x2138_64 = (uint64_t)"pH";
    return this;
}

int32_t sub_143dbea50(struct s_143dbea50_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v6, v8, v9, v11, v12, v19, v20, v25, v26, v28, v32, v33;
    uint64_t v2, v3, v4, v5, v7, v15, v16, v17, v18, v21, v22, v23, v24, v27, v29, v31;
    struct s_143dbea50_32 *v10;
    int32_t v13;
    void *v14, *v30;
    uint8_t local_98[88];
    uint8_t local_40[2];
    uint8_t local_3e[14];

    if (__builtin_expect(!!(a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 906, 0x316e370b);
        v1 = a1->f0x110_32;
        v2 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v3);
        *(uint32_u *)&local_98[64] = a2;
        *(uint32_u *)&local_98[48] = v2;
        *(uint32_u *)&local_98[56] = v1;
        *(uint32_u *)&local_98[40] = 563;
        *(uint32_u *)&local_98[32] = 0xcd9f77a5;
        v4 = 4;
        v5 = 908;
    } else if ((uint8_t)sub_14025cda0(a2) == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 912, 0xc98ceb2b);
        v6 = a1->f0x110_32;
        v7 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v3);
        *(uint32_u *)&local_98[64] = a2;
        *(uint32_u *)&local_98[56] = v6;
        *(uint32_u *)&local_98[48] = v7;
        *(uint32_u *)&local_98[40] = 563;
        *(uint32_u *)&local_98[32] = 0x673dede9;
        v4 = 4;
        v5 = 914;
    } else {
        a1->f0x2778_32 = a4;
        if (__builtin_expect(!!((uint8_t)sub_145912920(a1, a2, a3)   == 0), 0)) {
            v8 = a1->f0x110_32;
            v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
            VCALL(a1, 8)(a1,   &v3);
            *(uint32_u *)&local_98[56] = v8;
            *(uint32_u *)&local_98[48] = v9;
            *(uint32_u *)&local_98[40] = 51;
            *(uint32_u *)&local_98[32] = 0x8a2df3e7;
            v4 = 4;
            v5 = 922;
        } else {
            v10 = (struct s_143dbea50_32 *)sub_1451181c0(a2, __noarg, __noarg);
            if (__builtin_expect(!!((uint8_t)sub_1450903f0(v10->f0x280_32) == 0), 0)) {
                v11 = a1->f0x110_32;
                v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
                VCALL(a1, 8)(a1,   &v3);
                *(uint32_u *)&local_98[56] = v11;
                *(uint32_u *)&local_98[48] = v12;
                *(uint32_u *)&local_98[40] = 51;
                *(uint32_u *)&local_98[32] = 0xf7a413e;
                v4 = 4;
                v5 = 929;
            } else {
                v13 = a6;
                v14 = (void *)a5;
                v15 = ((uint64_t)(sub_142097ba0(v10)));
                *(uint32_u *)&local_98[83] = 0x2e594940;
                *(uint32_u *)&local_98[80] = 0x4049405c;
                *(uint8_t *)&local_98[87] = 1;
                v16 = 8;
                do {
                    v17 = (uint64_t)local_98 + v16;
                    *(uint8_t *)(v17 + 80) = (uint8_t)(v16 + 32) ^ *(uint8_t *)(v17 + 72);
                    v16 = v16 + 1;
                } while (v16 != 15);
                if ((uint8_t)sub_141bfe810(a1, ((uint64_t)(local_40)), v15)   == 0) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 933, 0x19f9e1f3);
                    if (*(uint8_t *)&local_98[87] == 1) {
                        v18 = 0xfffffffffffffff9;
                        do {
                            *(uint8_t *)(local_98 + v18 + 95) = 0;
                            v18 = v18 + 1;
                        } while (v18 != 0);
                    }
                    v19 = a1->f0x110_32;
                    v20 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
                    VCALL(a1, 8)(a1,   &v3);
                    *(uint32_u *)&local_98[56] = v19;
                    *(uint32_u *)&local_98[48] = v20;
                    *(uint32_u *)&local_98[40] = 51;
                    *(uint32_u *)&local_98[32] = 0x8f833820;
                    v4 = 4;
                    v5 = 935;
                } else {
                    if (*(uint8_t *)&local_98[87] == 1) {
                        v21 = 0xfffffffffffffff9;
                        do {
                            *(uint8_t *)(local_98 + v21 + 95) = 0;
                            v21 = v21 + 1;
                        } while (v21 != 0);
                    }
                    *(uint64_u *)&local_98[80] = 0xa2bcaaa0a3ada3a9;
                    *(uint16_u *)local_40 = 466;
                    v22 = 0;
                    do {
                        v23 = (uint64_t)local_98 + v22;
                        *(uint8_t *)(v23 + 90) = (uint8_t)(v22 - 54) ^ *(uint8_t *)(v23 + 80);
                        v22 = v22 + 1;
                    } while (v22 != 9);
                    if ((uint8_t)sub_143dbee80(a1, local_3e) == 0) {
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 939, 0x7547cde3);
                        if (*(uint8_t *)&local_40[1] == 1) {
                            v24 = 0xfffffffffffffff7;
                            do {
                                *(uint8_t *)(local_98 + v24 + 99) = 0;
                                v24 = v24 + 1;
                            } while (v24 != 0);
                        }
                        v25 = a1->f0x110_32;
                        v26 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
                        VCALL(a1, 8)(a1,   &v3);
                        *(uint32_u *)&local_98[56] = v25;
                        *(uint32_u *)&local_98[48] = v26;
                        *(uint32_u *)&local_98[40] = 51;
                        *(uint32_u *)&local_98[32] = 0x420b633e;
                        v4 = 4;
                        v5 = 941;
                    } else {
                        if (*(uint8_t *)&local_40[1] == 1) {
                            v27 = 0xfffffffffffffff7;
                            do {
                                *(uint8_t *)(local_98 + v27 + 99) = 0;
                                v27 = v27 + 1;
                            } while (v27 != 0);
                        }
                        v28 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                        if (v13 < 1) {
                            return v28;
                        }
                        v29 = 0;
                        for (;;) {
                            v30 = ((char *)(v14)) + (v29 << 3);
                            if ((uint8_t)sub_143dbee90(a1, ((struct s_140008d40_0 *)(*(uint64_u *)v30))) == 0) break;
                            v29 = v29 + 1;
                            if ((uint32_t)v13 == v29) {
                                return v28;
                            }
                        }
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 947, 0xee4ef266);
                        v31 = *(uint64_u *)v30;
                        v32 = a1->f0x110_32;
                        v33 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
                        VCALL(a1, 8)(a1,   &v3);
                        *(uint64_u *)&local_98[64] = v31;
                        *(uint32_u *)&local_98[56] = v32;
                        *(uint32_u *)&local_98[48] = v33;
                        *(uint32_u *)&local_98[40] = 2099;
                        *(uint32_u *)&local_98[32] = 0x8ea90fa5;
                        v4 = 4;
                        v5 = 949;
                    }
                }
            }
        }
    }
    sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_98[32], *(uint32_u *)&local_98[40]);
    return 0;
}

int32_t sub_143dbee80(void *a1, void *a2)
{
    return sub_1441db310(((struct s_1404e0f50_0 *)(((char *)(a1)) + 296)), a2);
}

uint64_t sub_143dbee90(void *a1, struct s_144db9200_0 *a2)
{
    return sub_1441db430(((struct s_1404e0f50_0 *)(((char *)(a1)) + 296)), a2);
}

struct class_14654bdc0 *sub_143dbeea0(struct class_14654bdc0 *a1, uint32_t a2)
{
    sub_143da6b20(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 128);
    }
    return a1;
}

uint64_t class_14654c7f0__vf7(void)
{
    return 0xd50c6e15;
}

uint64_t class_14654c7f0__vf9(void)
{
    return (uint64_t)&g_1498c12c8;
}

void *class_14654c7f0::vf22(void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    uint8_t local_78[40];
    uint8_t local_50[35];
    uint8_t local_2d[37];

    v1 = this->f0x2778_32;
    if (v1 == 1) {
        *(uint64_u *)&local_50[18] = 0x1c1b09334a1c0e11;
        *(uint64_u *)&local_50[26] = 0x71150d071f0f1808;
        *(uint64_u *)&local_50[8] = 0x3a3d3339283f2b08;
        *(uint64_u *)&local_50[16] = 0x9334a1c0e11004e;
        *(uint8_t *)&local_50[34] = 1;
        v2 = 0;
        do {
            v3 = (uint64_t)local_78 + v2;
            *(uint8_t *)(v3 + 75) = (uint8_t)(v2 + 88) ^ *(uint8_t *)(v3 + 48);
            v2 = v2 + 1;
        } while (v2 != 26);
        *(ptr_u *)local_50 = local_2d;
        sub_144dac8f0(a2, local_50, 128);
        if (*(uint8_t *)&local_50[34] == 1) {
            v4 = 0xffffffffffffffe6;
            do {
                *(uint8_t *)(local_78 + v4 + 101) = 0;
                v4 = v4 + 1;
            } while (v4 != 0);
        }
    } else if (v1 != 0) {
        ((void * (*)(FD_ANYARGS))sub_1457d8d30)(a2, 128);
    } else {
        *(uint64_u *)&local_50[24] = 0x2541414b53436c7c;
        *(uint64_u *)&local_50[8] = 0x70777d7762757d5e;
        *(uint64_u *)&local_50[16] = 0x684f3462746b7638;
        *(uint8_t *)&local_50[32] = 1;
        v5 = 0;
        do {
            v6 = (uint64_t)local_78 + v5;
            *(uint8_t *)(v6 + 73) = (uint8_t)(v5 + 14) ^ *(uint8_t *)(v6 + 48);
            v5 = v5 + 1;
        } while (v5 != 24);
        *(ptr_u *)local_50 = &local_50[33];
        sub_144dac8f0(a2, local_50, 128);
        if (*(uint8_t *)&local_50[32] == 1) {
            v7 = 0xffffffffffffffe8;
            do {
                *(uint8_t *)(local_78 + v7 + 97) = 0;
                v7 = v7 + 1;
            } while (v7 != 0);
        }
    }
    return a2;
}

void sub_143dbf000(struct s_143dbf010_0 *a1, void *a2)
{
    sub_143dbf010(a1, a2, ((char *)(a2)) + 456); return;
}

void sub_143dbf010(struct s_143dbf010_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4;

    if (a2 == a3) {
        return;
    }
    v1 = (int32_t)a1->f0x5910_32;
    v2 = v1 * 456 + (uint64_t)a1;
    if (v2 != (uint64_t)a3) {
        v3 = a2;
        v4 = a3;
        do {
            memcpy(v3, v4, 456);
            v4 = ((char *)(v4)) + 456;
            v3 = ((char *)(v3)) + 456;
        } while ((uint64_t)v4 != v2);
        v1 = a1->f0x5910_32;
    }
    a1->f0x5910_32 = (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 3) * 0x47dc11f7 + (uint32_t)v1;
    return;
}

struct class_14654c700 *class_14654c700::ctor(uint64_t a2)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->ctor((a2 & 0xffffffffffffff00) | 23, 0, 0);
    this->vt = ((struct class_14654c700_vtbl *)((void *)&g_14654c700));
    this->f0x2138_64 = (uint64_t)"pH";
    this->f0x2778_32 = 0xffffffff;
    return this;
}

int32_t sub_143dbf0e0(struct s_143dbf0e0_0 *a1, uint32_t a2, uint32_t a3, struct s_143dbf0e0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v6, v9, v11, v14, v21, v27, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v51;
    uint64_t v2, v3, v4, v5, v7, v10, v12, v15, v17, v18, v19, v20, v22, v23, v24, v25, v26, v28, v49,
        v50, v52;
    uint32_t v8;
    struct s_143dbf0e0_32 *v13;
    void *v16, *v29;
    struct s_144db9200_0 *v30, *v33, *v34;
    bool v32;
    uint8_t local_b8[98];
    uint8_t local_56[22];

    if (__builtin_expect(!!(a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 103, 0x316e370b);
        v1 = a1->f0x110_32;
        v2 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v3);
        *(uint32_u *)&local_b8[56] = v1;
        *(uint32_u *)&local_b8[64] = a2;
        *(uint32_u *)&local_b8[48] = v2;
        *(uint32_u *)&local_b8[40] = 563;
        *(uint32_u *)&local_b8[32] = 0xcd9f77a5;
        v4 = 4;
        v5 = 105;
    } else if ((uint8_t)sub_14025cda0(a2) == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 109, 0xc98ceb2b);
        v6 = a1->f0x110_32;
        v7 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v3);
        *(uint32_u *)&local_b8[64] = a2;
        *(uint32_u *)&local_b8[56] = v6;
        *(uint32_u *)&local_b8[48] = v7;
        *(uint32_u *)&local_b8[40] = 563;
        *(uint32_u *)&local_b8[32] = 0x673dede9;
        v4 = 4;
        v5 = 111;
    } else {
        v8 = a5;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 115, 0xfe71c93e);
            v9 = a1->f0x110_32;
            v10 = VCALL(a1, 7)(a1);
            VCALL(a1, 8)(a1,   &v3);
            *(uint32_u *)&local_b8[56] = v9;
            *(uint32_u *)&local_b8[48] = v10;
            *(uint32_u *)&local_b8[40] = 51;
            *(uint32_u *)&local_b8[32] = 0xb1c38168;
            v4 = 4;
            v5 = 117;
        } else {
            a1->f0x2778_32 = a7;
            if (__builtin_expect(!!((uint8_t)sub_145912920(a1, a2, a3)   == 0), 0)) {
                v11 = a1->f0x110_32;
                v12 = VCALL(a1, 7)(a1);
                VCALL(a1, 8)(a1,   &v3);
                *(uint32_u *)&local_b8[56] = v11;
                *(uint32_u *)&local_b8[48] = v12;
                *(uint32_u *)&local_b8[40] = 51;
                *(uint32_u *)&local_b8[32] = 0x8a2df3e7;
                v4 = 4;
                v5 = 128;
            } else {
                v13 = (struct s_143dbf0e0_32 *)sub_1451181c0(a2, __noarg, __noarg);
                if (__builtin_expect(!!((uint8_t)sub_1450903f0(v13->f0x280_32) == 0), 0)) {
                    v14 = a1->f0x110_32;
                    v15 = VCALL(a1, 7)(a1);
                    VCALL(a1, 8)(a1,   &v3);
                    *(uint32_u *)&local_b8[56] = v14;
                    *(uint32_u *)&local_b8[48] = v15;
                    *(uint32_u *)&local_b8[40] = 51;
                    *(uint32_u *)&local_b8[32] = 0xf7a413e;
                    v4 = 4;
                    v5 = 135;
                } else {
                    v16 = (void *)a6;
                    v17 = ((uint64_t)(sub_142097ba0(v13)));
                    *(uint32_u *)&local_b8[83] = 0x376646b;
                    *(uint32_u *)&local_b8[80] = 0x6b9c9789;
                    *(uint8_t *)&local_b8[87] = 1;
                    v18 = 8;
                    do {
                        v19 = (uint64_t)local_b8 + v18;
                        *(uint8_t *)(v19 + 80) = (uint8_t)(v18 - 11) ^ *(uint8_t *)(v19 + 72);
                        v18 = v18 + 1;
                    } while (v18 != 15);
                    if (__builtin_expect(!!((uint8_t)sub_141bfe810(a1, ((uint64_t)(&local_b8[88])), v17)   == 0), 0)) {
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 139, 0x19f9e1f3);
                        if (*(uint8_t *)&local_b8[87] == 1) {
                            v20 = 0xfffffffffffffff9;
                            do {
                                *(uint8_t *)(local_b8 + v20 + 95) = 0;
                                v20 = v20 + 1;
                            } while (v20 != 0);
                        }
                        v21 = a1->f0x110_32;
                        v22 = VCALL(a1, 7)(a1);
                        VCALL(a1, 8)(a1,   &v3);
                        *(uint32_u *)&local_b8[56] = v21;
                        *(uint32_u *)&local_b8[48] = v22;
                        *(uint32_u *)&local_b8[40] = 51;
                        *(uint32_u *)&local_b8[32] = 0x8f833820;
                        v4 = 4;
                        v5 = 141;
                    } else {
                        if (*(uint8_t *)&local_b8[87] == 1) {
                            v23 = 0xfffffffffffffff9;
                            do {
                                *(uint8_t *)(local_b8 + v23 + 95) = 0;
                                v23 = v23 + 1;
                            } while (v23 != 0);
                        }
                        *(uint16_u *)&local_b8[96] = 328;
                        *(uint64_u *)&local_b8[80] = 0x5a535c725e4a404c;
                        *(uint64_u *)&local_b8[88] = 0x31350621362e2016;
                        v24 = 0;
                        do {
                            v25 = (uint64_t)local_b8 + v24;
                            *(uint8_t *)(v25 + 98) = (uint8_t)(v24 + 56) ^ *(uint8_t *)(v25 + 80);
                            v24 = v24 + 1;
                        } while (v24 != 17);
                        if ((uint8_t)sub_143dbee80(a1, local_56) != 0) {
                            if (*(uint8_t *)&local_b8[97] == 1) {
                                v26 = 0xffffffffffffffef;
                                do {
                                    *(uint8_t *)(local_b8 + v26 + 115) = 0;
                                    v26 = v26 + 1;
                                } while (v26 != 0);
                            }
                            v27 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                            if (v8 < 1) {
                                return v27;
                            }
                            v28 = (uint32_t)v8;
                            do {
                                v29 = ((char *)(v16)) + 448;
                                if ((uint8_t)sub_140f28cd0(*(uint32_u *)v29) != 0) {
                                    v30 = (struct s_144db9200_0 *)&g_14677cfa9;
                                } else {
                                    v31 = a4->f0x1c0_32;
                                    if (v31 == 3) {
                                        v30 = (struct s_144db9200_0 *)&g_14677cfa9;
                                    } else {
                                        if (__builtin_expect(!!(v31 != 2), 1)) {
                                            v32 = a4->f0x40_64 + 0x7fffffff < 0xfffffffe;
                                            v33 = (struct s_144db9200_0 *)&g_1467877a0;
                                            v34 = (struct s_144db9200_0 *)&g_146780911;
                                        } else {
                                            v32 = a4->f0x40_64 + 0x7fffffff < 0xfffffffe;
                                            v33 = (struct s_144db9200_0 *)&g_14678813a;
                                            v34 = (struct s_144db9200_0 *)&g_146781712;
                                        }
                                        v30 = v32 ? v34 : v33;
                                    }
                                }
                                if ((uint8_t)sub_143dbee90(a1, v30) == 0) {
                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 193, 0x979a3dfc);
                                    v35 = a1->f0x110_32;
                                    v36 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
                                    VCALL(a1, 8)(a1,   &v3);
                                    *(ptr_u *)&local_b8[64] = a4;
                                    *(uint32_u *)&local_b8[56] = v35;
                                    *(uint32_u *)&local_b8[48] = v36;
                                    *(uint32_u *)&local_b8[40] = 2099;
                                    *(uint32_u *)&local_b8[32] = 0xe8022ad1;
                                    v4 = 4;
                                    v5 = 195;
                                    sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_b8[32], *(uint32_u *)&local_b8[40]);
                                    return 0;
                                }
                                if (((uint8_t)sub_143dbf8f0(a4) & 1) != 0) {
                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 200, 0xf02c914b);
                                    v37 = a1->f0x110_32;
                                    v38 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
                                    VCALL(a1, 8)(a1,   &v3);
                                    *(ptr_u *)&local_b8[64] = a4;
                                    *(uint32_u *)&local_b8[56] = v37;
                                    *(uint32_u *)&local_b8[48] = v38;
                                    *(uint32_u *)&local_b8[40] = 2099;
                                    *(uint32_u *)&local_b8[32] = 0x9bea8921;
                                    v4 = 4;
                                    v5 = 202;
                                    sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_b8[32], *(uint32_u *)&local_b8[40]);
                                    return 0;
                                }
                                if ((uint8_t)sub_143dbee90(a1, a4) == 0) {
                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 206, 0x9a587fab);
                                    v39 = a1->f0x110_32;
                                    v40 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
                                    VCALL(a1, 8)(a1,   &v3);
                                    *(ptr_u *)&local_b8[64] = a4;
                                    *(uint32_u *)&local_b8[56] = v39;
                                    *(uint32_u *)&local_b8[48] = v40;
                                    *(uint32_u *)&local_b8[40] = 2099;
                                    *(uint32_u *)&local_b8[32] = 0x6b3c394b;
                                    v4 = 4;
                                    v5 = 208;
                                    sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_b8[32], *(uint32_u *)&local_b8[40]);
                                    return 0;
                                }
                                if ((uint8_t)sub_140f28cd0(*(uint32_u *)v29) == 0) {
                                    v41 = a4->f0x1c0_32;
                                    if (__builtin_expect(!!(v41 - 1 > 1), 0)) {
                                        if (__builtin_expect(!!(v41 != 3), 1)) {
                                            v42 = a1->f0x110_32;
                                            v43 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
                                            VCALL(a1, 8)(a1,   &v3);
                                            *(ptr_u *)&local_b8[72] = a4;
                                            *(uint32_u *)&local_b8[64] = v41;
                                            *(uint32_u *)&local_b8[56] = v42;
                                            *(uint32_u *)&local_b8[48] = v43;
                                            *(uint32_u *)&local_b8[40] = 0x8233;
                                            *(uint32_u *)&local_b8[32] = 0x6fde2967;
                                            v4 = 4;
                                            v5 = 243;
                                            sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_b8[32], *(uint32_u *)&local_b8[40]);
                                            return 0;
                                        }
                                        if ((uint8_t)sub_143dbee90(a1, ((struct s_140008d40_0 *)(((char *)((void *)a4)) + 64))) == 0) {
                                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 236, 0x9d8bb69d);
                                            v44 = a1->f0x110_32;
                                            v45 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
                                            VCALL(a1, 8)(a1,   &v3);
                                            *(ptr_u *)&local_b8[64] = a4;
                                            *(uint32_u *)&local_b8[56] = v44;
                                            *(uint32_u *)&local_b8[48] = v45;
                                            *(uint32_u *)&local_b8[40] = 2099;
                                            *(uint32_u *)&local_b8[32] = 0xf06126dd;
                                            v4 = 4;
                                            v5 = 238;
                                            sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_b8[32], *(uint32_u *)&local_b8[40]);
                                            return 0;
                                        }
                                    } else if ((uint8_t)sub_143dbfb20(a1, a4->f0x40_64) == 0) {
                                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 229, 0x3e08eec1);
                                        v46 = a1->f0x110_32;
                                        v47 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
                                        VCALL(a1, 8)(a1,   &v3);
                                        *(ptr_u *)&local_b8[64] = a4;
                                        *(uint32_u *)&local_b8[56] = v46;
                                        *(uint32_u *)&local_b8[48] = v47;
                                        *(uint32_u *)&local_b8[40] = 2099;
                                        *(uint32_u *)&local_b8[32] = 0xf06126dd;
                                        v4 = 4;
                                        v5 = 231;
                                        sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_b8[32], *(uint32_u *)&local_b8[40]);
                                        return 0;
                                    }
                                } else if ((uint8_t)sub_143dbee90(a1, ((struct s_140008d40_0 *)(&g_14678d1bb))) == 0) {
                                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 214, 0xfd4b7939);
                                    v48 = a1->f0x110_32;
                                    v49 = VCALL(a1, 7)(a1);
                                    VCALL(a1, 8)(a1,   &v3);
                                    *(ptr_u *)&local_b8[64] = v16;
                                    *(uint32_u *)&local_b8[56] = v48;
                                    *(uint32_u *)&local_b8[48] = v49;
                                    *(uint32_u *)&local_b8[40] = 2099;
                                    *(uint32_u *)&local_b8[32] = 0xf06126dd;
                                    v4 = 4;
                                    v5 = 216;
                                    sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_b8[32], *(uint32_u *)&local_b8[40]);
                                    return 0;
                                }
                                v16 = ((char *)(v16)) + 456;
                                a4 = ((struct s_140008d40_0 *)(((char *)((void *)a4)) + 456));
                                v28 = v28 - 1;
                            } while (v28 != 0);
                            return v27;
                        }
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31de8)), 1, 145, 0x36870a5c);
                        if (*(uint8_t *)&local_b8[97] == 1) {
                            v50 = 0xffffffffffffffef;
                            do {
                                *(uint8_t *)(local_b8 + v50 + 115) = 0;
                                v50 = v50 + 1;
                            } while (v50 != 0);
                        }
                        v51 = a1->f0x110_32;
                        v52 = VCALL(a1, 7)(a1);
                        VCALL(a1, 8)(a1,   &v3);
                        *(uint32_u *)&local_b8[56] = v51;
                        *(uint32_u *)&local_b8[48] = v52;
                        *(uint32_u *)&local_b8[40] = 51;
                        *(uint32_u *)&local_b8[32] = 0x5f99b683;
                        v4 = 4;
                        v5 = 147;
                    }
                }
            }
        }
    }
    sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_b8[32], *(uint32_u *)&local_b8[40]);
    return 0;
}

int32_t sub_143dbf8f0(void *a1)
{
    struct s_143dbf8f0_32 *v1;

    if ((uint32_t)_stricmp(a1, ((void *)("_id"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_14654c530;
    } else if ((uint32_t)_stricmp(a1, ((void *)("pid"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_14654c540;
    } else if ((uint32_t)_stricmp(a1, ((void *)("rid"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_14654c550;
    } else if ((uint32_t)_stricmp(a1, ((void *)("onln"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_14654c560;
    } else if ((uint32_t)_stricmp(a1, ((void *)("ts"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_14654c570;
    } else if ((uint32_t)_stricmp(a1, ((void *)("pubs"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_14654c580;
    } else if ((uint32_t)_stricmp(a1, ((void *)("subs"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_14654c590;
    } else if ((uint32_t)_stricmp(a1, ((void *)("titles"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_14654c5a0;
    } else if ((uint32_t)_stricmp(a1, ((void *)("pressrvr"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_14654c5b0;
    } else if ((uint32_t)_stricmp(a1, ((void *)("gsinfo"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_1465471c0;
    } else if ((uint32_t)_stricmp(a1, ((void *)("gsjoin"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_1465471d0;
    } else if ((uint32_t)_stricmp(a1, ((void *)("buildver"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_14654c5c0;
    } else if ((uint32_t)_stricmp(a1, ((void *)("richp"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_14654c5d0;
    } else if ((uint32_t)_stricmp(a1, ((void *)("gid"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_14654c5e0;
    } else if ((uint32_t)_stricmp(a1, ((void *)("gpriv"))) == 0) {
        v1 = (struct s_143dbf8f0_32 *)&g_14654c5f0;
    } else {
        if ((uint32_t)_stricmp(a1, ((void *)("gsize"))) != 0) {
            return 4;
        }
        v1 = (struct s_143dbf8f0_32 *)&g_14654c600;
    }
    return v1->f0x8_32;
}

uint64_t sub_143dbfb20(void *a1, int64_t a2)
{
    if (__builtin_expect(!!(a2 < -9223372036854775806), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69b20)), 1, 872, 0xf8d1471e);
        return 0;
    }
    return sub_1441db740(((struct s_1404e0f50_0 *)(((char *)(a1)) + 296)), a2);
}

uint64_t class_14654c700__vf7(void)
{
    return 0xb7a5e0a0;
}

uint64_t class_14654c700__vf9(void)
{
    return (uint64_t)&g_1498c12c4;
}

void *class_14654c700::vf22(void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t local_88[40];
    uint8_t local_60[41];
    uint8_t local_37[47];

    if (this->f0x2778_32 != 1) {
        *(uint64_u *)&local_60[20] = 0xd2d1e5d7c7f28fe7;
        *(uint64_u *)&local_60[28] = 0xaedec9dfdfcbc1d5;
        *(uint64_u *)&local_60[8] = 0xfffaf6f2e5f0e6c3;
        *(uint64_u *)&local_60[16] = 0xc7f28fe7f3eefdb5;
        *(uint8_t *)&local_60[36] = 1;
        v1 = 0;
        do {
            v2 = (uint64_t)local_88 + v1;
            *(uint8_t *)(v2 + 77) = (uint8_t)(v1 - 109) ^ *(uint8_t *)(v2 + 48);
            v1 = v1 + 1;
        } while (v1 != 28);
        *(ptr_u *)local_60 = &local_60[37];
        sub_144dac8f0(a2, local_60, 128);
        if (*(uint8_t *)&local_60[36] == 1) {
            v3 = 0xffffffffffffffe4;
            do {
                *(uint8_t *)(local_88 + v3 + 105) = 0;
                v3 = v3 + 1;
            } while (v3 != 0);
        }
    } else {
        *(v256_u *)&local_60[8] = *(v256_u *)&g_14654f9dc;
        *(uint8_t *)&local_60[40] = 1;
        v4 = 0;
        do {
            v5 = (uint64_t)local_88 + v4;
            *(uint8_t *)(v5 + 81) = (uint8_t)(v4 - 15) ^ *(uint8_t *)(v5 + 48);
            v4 = v4 + 1;
        } while (v4 != 32);
        *(ptr_u *)local_60 = local_37;
        sub_144dac8f0(a2, local_60, 128);
        if (*(uint8_t *)&local_60[40] == 1) {
            v6 = 0;
            do {
                *(uint8_t *)(local_88 + v6 + 81) = 0;
                v6 = v6 + 1;
            } while (v6 != 32);
        }
    }
    return a2;
}

void sub_143dbfc80(void)
{
    uint64_t v1, v4;
    struct s_143dbfc80_32 *v2;
    uint32_t v3;

    if ((uint8_t)sub_14512a480(0) == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 1, 5735, 0x4e965a2); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498ad7a0)));
    if (*(uint8_t *)&g_149891cc0 == 1) {
        v1 = *(uint64_u *)&g_149891f20;
        if (v1 < 100) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498ad7a0))); return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b88, 4, __noarg, 5746, 0xb9b1a0c1, 5, v1);
        sub_143dab2a0(0);
    }
    for (;;) {
        if (*(uint64_u *)&g_149891f20 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498ad7a0))); return;
        }
        v2 = ((struct s_140bb9680_32 *)(*(ptr_u *)&g_149891f10));
        if (v2 != NULL) {
            sub_145efd850(v2);
        }
        v3 = v2->f0x18_32;
        if (v3 < 4) {
            v4 = v3;
        } else {
            v4 = (uint32_t)sub_145268620();
        }
        sub_143da9250(v4, ((void *)(v2->f0x10_64)));
        sub_14599a770(v2);
        sub_141b0fc40(v2, __noarg, __noarg);
    }
}

void class_14654cbf0::sub_143dbfd70(uint64_t x1)
{
    uint64_t v1, v2, v3, v4, v8, v9, v10, v13, v14, v16, v17, v18, v21, v22, v28, v29, v30, v33, v42;
    bool v5, v6;
    struct s_143dbfd70_32 *v7;
    uint8_t v11, v19, v23, v26, v39;
    struct s_143dbfd70_33 *v12;
    struct s_143dbfd70_34 *v15;
    struct s_143dbfd70_35 *v20;
    void *v24, *v37;
    struct class_14654cbf0 *v25;
    uint32_t v27, v31, v32, v34, v35, v36, v40, v41, v43, v44, v45;
    struct class_14654cbf0 *v38;
    uint32_t local_78;
    uint32_t local_70;
    uint64_t local_60;
    uint8_t local_58[41];

    if (__builtin_expect(!!(*(uint8_t *)&g_149891c28 == 2), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 5, 362, 0xc95574d4); return;
    }
    v1 = sub_14512a480(0);
    v2 = sub_14512a480(1);
    v3 = *(uint64_u *)&g_149891c40;
    v4 = *(uint64_u *)&g_149891c60;
    v5 = v3 == 0;
    v6 = v4 == 0;
    if (__builtin_expect(!!(((v3 != 0) & (uint8_t)v1) == 1), 1)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149891c00)));
        v7 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149891c30));
        *(ptr_u *)&local_58[8] = v7;
        *(ptr_u *)&local_58[16] = (void *)&g_149891c30;
        *(uint64_u *)&local_58[24] = 0;
        *(ptr_u *)&local_58[32] = (void *)&g_149891c30;
        v8 = *(uint64_u *)&g_149891c48;
        *(uint8_t *)&local_58[40] = 255;
        *(ptr_u *)&g_149891c48 = local_58;
        *(uint64_u *)local_58 = v8;
        if (v7 != NULL) {
            for (;;) {
                v9 = v7->f0x0_64;
                v10 = v7->f0x8_64;
                if (v9 == 0) {
                    ((fn_t)v10)(this);
                } else {
                    ((fn_t)v10)(v9, this);
                }
                v11 = *(uint8_t *)&local_58[40];
                if ((v11 & 1) == 0) {
                    *(uint8_t *)&local_58[40] = v11 | 1;
                    v7 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_58[8]));
                } else {
                    v12 = ((struct s_143dbfd70_33 *)(*(ptr_u *)&local_58[8]));
                    if (v12 == NULL) {
                        v13 = *(uint64_u *)&local_58[16];
                        if (((((uint8_t)v13 & 1) == 0) | (v13 < 2)) != 0) {
                            v7 = NULL;
                        } else {
                            v14 = v13 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_58[16] = v14;
                            v7 = ((struct s_140007b80_0 *)(*(ptr_u *)v14));
                            *(ptr_u *)&local_58[8] = v7;
                        }
                    } else {
                        v7 = (struct s_143dbfd70_32 *)v12->f0x10_64;
                        *(ptr_u *)&local_58[8] = v7;
                    }
                }
                if ((uint64_t)v7 == *(uint64_u *)&local_58[24]) break;
            }
            v8 = *(uint64_u *)*(uint64_u *)&g_149891c48;
        }
        *(uint64_u *)&g_149891c48 = v8;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00)));
        v4 = *(uint64_u *)&g_149891c60;
    }
    if (__builtin_expect(!!(((v4 != 0) & (uint8_t)v2) == 1), 1)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149891c00)));
        v15 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_149891c50));
        *(ptr_u *)&local_58[8] = v15;
        *(ptr_u *)&local_58[16] = (void *)&g_149891c50;
        *(uint64_u *)&local_58[24] = 0;
        *(ptr_u *)&local_58[32] = (void *)&g_149891c50;
        v16 = *(uint64_u *)&g_149891c68;
        *(uint8_t *)&local_58[40] = 255;
        *(ptr_u *)&g_149891c68 = local_58;
        *(uint64_u *)local_58 = v16;
        if (v15 != NULL) {
            for (;;) {
                v17 = v15->f0x0_64;
                v18 = v15->f0x8_64;
                if (v17 == 0) {
                    ((fn_t)v18)(this);
                } else {
                    ((fn_t)v18)(v17, this);
                }
                v19 = *(uint8_t *)&local_58[40];
                if ((v19 & 1) == 0) {
                    *(uint8_t *)&local_58[40] = v19 | 1;
                    v15 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_58[8]));
                } else {
                    v20 = ((struct s_143dbfd70_35 *)(*(ptr_u *)&local_58[8]));
                    if (v20 == NULL) {
                        v21 = *(uint64_u *)&local_58[16];
                        if (((((uint8_t)v21 & 1) == 0) | (v21 < 2)) != 0) {
                            v15 = NULL;
                        } else {
                            v22 = v21 & 0xfffffffffffffffe;
                            *(uint64_u *)&local_58[16] = v22;
                            v15 = ((struct s_140007b80_0 *)(*(ptr_u *)v22));
                            *(ptr_u *)&local_58[8] = v15;
                        }
                    } else {
                        v15 = (struct s_143dbfd70_34 *)v20->f0x10_64;
                        *(ptr_u *)&local_58[8] = v15;
                    }
                }
                if ((uint64_t)v15 == *(uint64_u *)&local_58[24]) break;
            }
            v16 = *(uint64_u *)*(uint64_u *)&g_149891c68;
        }
        *(uint64_u *)&g_149891c68 = v16;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149891c00)));
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149891c2c == -1), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4828)), 1, 400, 0xeb46f5a0);
    } else {
        v23 = (uint8_t)v2 | v6;
        if (((uint8_t)v1 | v5) == 0) {
            v24 = *(ptr_u *)&g_149891c20;
            if (v24 != NULL) {
                v25 = (struct class_14654cbf0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v24, 16, 0);
                if (v25 != NULL) {
                    v26 = 1;
                    goto L_b42;
                }
            }
            v25 = (struct class_14654cbf0 *)sub_144f97130(16);
            if (v25 == NULL) {
                v27 = *(uint32_u *)&g_149891504;
                local_60 = 16;
                local_70 = 83;
                local_78 = 0xc52ca8ea;
                v28 = (uint64_t)&g_146dd5b58;
                v29 = 4;
                v30 = 406;
                goto L_b54;
            }
            v26 = 0;
        L_b42:
            v25->vt = ((struct class_14654cbf0_vtbl *)((void *)&g_14654cbf0));
            v25->f0x8_64 = this->f0x8_64;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v31 = *(uint32_u *)&g_149891c2c;
            v32 = *(uint32_u *)&g_149a43524;
            if (v32 == *(uint32_u *)&g_149a43520) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v32 > 1 ? v32 >> 1 : 1) + v32);
            }
            v33 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
            *(ptr_u *)v33 = v25;
            *(uint32_u *)(v33 + 8) = v31;
            *(uint8_t *)(v33 + 12) = v26;
            v35 = *(uint32_u *)&g_149a43520;
            v34 = *(uint32_u *)&g_149a4352c;
            v36 = v34 + 1;
            *(uint32_u *)&g_149a4352c = v34 + (uint64_t)-(v36 >= v35 ? v35 : 0) + 1;
            *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v36);
        }
        if (v23 != 0) {
            return;
        }
        v37 = *(ptr_u *)&g_149891c20;
        if (v37 != NULL) {
            v38 = (struct class_14654cbf0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v37, 16, 0);
            if (v38 != NULL) {
                v39 = 1;
                goto L_b50;
            }
        }
        v38 = (struct class_14654cbf0 *)sub_144f97130(16);
        if (v38 == NULL) {
            v27 = *(uint32_u *)&g_149891504;
            local_60 = 16;
            local_70 = 83;
            local_78 = 0xeb968b3f;
            v28 = (uint64_t)&g_146dd5b58;
            v29 = 4;
            v30 = 421;
            goto L_b54;
        }
        v39 = 0;
    L_b50:
        v38->vt = ((struct class_14654cbf0_vtbl *)((void *)&g_14654cbf0));
        v38->f0x8_64 = this->f0x8_64;
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
        v40 = *(uint32_u *)&g_149891c2c;
        v41 = *(uint32_u *)&g_149a4353c;
        if (v41 == *(uint32_u *)&g_149a43538) {
            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v41 > 1 ? v41 >> 1 : 1) + v41);
        }
        v42 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
        *(ptr_u *)v42 = v38;
        *(uint32_u *)(v42 + 8) = v40;
        *(uint8_t *)(v42 + 12) = v39;
        v44 = *(uint32_u *)&g_149a43538;
        v43 = *(uint32_u *)&g_149a43544;
        v45 = v43 + 1;
        *(uint32_u *)&g_149a43544 = v43 + (uint64_t)-(v45 >= v44 ? v44 : 0) + 1;
        *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v45);
    }
    return;
L_b54:
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v28, v29, __noarg, v30, local_78, local_70, v27);
    return;
}

uint64_t sub_143dc0260(void)
{
    uint32_t v1, v5, v6, v12, v13;
    uint8_t v2;
    uint64_t v3, v4, v7, v9, v11;
    struct s_143dc0260_33 *v8;
    void *v10;

    v1 = *(uint32_u *)&g_1498ad780;
    v2 = (v1 == 1) | ((*(uint32_u *)&g_1498ad79c | v1) == 0);
    if (v2 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = sub_144e4ba80();
    if (*(uint32_u *)&g_1498ad780 == 0) {
        v4 = v3;
    } else {
        if ((uint8_t)sub_1441f55c0() != 0) {
            *(uint32_u *)&g_1498ad79c = (uint32_t)v3 + 0x7530;
        }
        *(uint32_u *)&g_1498ad784 = 0;
        v5 = atomic_xchg32((uint64_t)&g_1498ad780, 0);
        v4 = v5;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1498ad79c > (uint32_t)v3), 1)) {
        return v4;
    }
    v4 = sub_1458b5dc0();
    if ((uint8_t)v4 != 0) {
        return v4;
    }
    v4 = sub_145268620();
    if ((uint32_t)v4 > 3) {
        return v4;
    }
    v6 = *(uint32_u *)(sub_1451181c0((uint32_t)v4, __noarg, __noarg)   + 640);
    v7 = sub_1450903f0(v6);
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    v4 = sub_144fb0ea0((uint32_t)v4, __noarg, __noarg);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v8 = (struct s_143dc0260_33 *)&g_1498a9f60;
    v9 = 0;
    for (;;) {
        if (v8->f0x35_8 != 2) goto continue_143dc0316;
        if (v9 == v8->f0x32_16 && (uint32_t)v3 > v8->f0x20_32) {
            sub_143dc0380(v8->f0x18_64);
            break;
        }
    continue_143dc0316:
        if (v9 == 255) break;
        v8 = ((struct s_143dc0260_33 *)(((char *)((void *)v8)) + 56));
        v9 = v9 + 1;
    }
    v10 = (void *)&g_1498a9f95;
    v11 = 0;
    v12 = 0;
    for (;;) {
        if (*(uint8_t *)v10 != 2 || v11 != *(uint16_u *)(((char *)(v10)) - 3)) goto continue_b24;
        v13 = *(uint32_u *)(((char *)(v10)) - 21);
        if (v12 == 0) {
            v12 = v13;
        } else {
            v12 = v12 >= v13 ? v13 : v12;
        }
    continue_b24:
        v4 = v11 + 1;
        if (v11 != 255) {
            v10 = ((char *)(v10)) + 56;
            v11 = v4;
        } else {
            break;
        }
    }
    *(uint32_u *)&g_1498ad79c = v12;
    return v4;
}

void sub_143dc0380(uint64_t a1)
{
    struct s_143dc0380_32 *v1;
    uint64_t v2, v6, v8, v9, v10, v11, v12, v14;
    struct s_143dc0380_33 *v3, *v4;
    uint32_t v5, v7, v13, v15, v17;
    bool v16;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498ad760)));
    v1 = (struct s_143dc0380_32 *)sub_143dab390(a1, 0);
    if (v1 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b88, 4, __noarg, 2986, 0xee2ee09f, 5, a1);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 1, 2986, 0x71170526);
    } else {
        v2 = sub_145268620();
        v3 = (struct s_143dc0380_33 *)sub_141898770(0, 0x2958);
        if (v3 == NULL) {
            sub_141897a40(0);
            sub_141897a40(0);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
            v4 = NULL;
            v3 = NULL;
        } else {
            ((struct class_14654d6e0 *)((struct class_14654d6e0 *)v3))->ctor(__noarg);
            sub_141897a90(((struct class_1465b5bc0 *)(v3)));
            sub_141897a80(((struct s_140201750_32 *)(v3)));
            sub_141897a40(0);
            sub_141897a40(0);
            if (__builtin_expect(!!(*(uint32_u *)&g_1498ad780 == 1), 0)) {
                v5 = v3->f0x110_32;
                v6 = VCALL(v3, 7)(v3);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v3, 8)(v3), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v6, v5);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            } else {
                if ((uint8_t)sub_143dc0700(((struct class_14654cb00 *)(v3)), (uint32_t)v2, 0x26010003, a1, v1->f0x2c_32) == 0) {
                    v7 = v3->f0x110_32;
                    v8 = VCALL(v3, 7)(v3);
                    VCALL(v3, 8)(v3,   &v9);
                    local_40 = v7;
                    local_48 = v8;
                    local_50 = 51;
                    local_58 = 0xc61dc9c3;
                    v10 = 4;
                    v11 = 1656;
                } else {
                    if ((uint8_t)sub_141898960(v3, ((struct s_14007c4d0_32 *)(&g_1498ad780))) != 0) {
                        local_30 = 0;
                        sub_141897a40(0);
                        local_30 = (uint64_t)v3;
                        sub_141897a80(((struct s_140201750_32 *)(v3)));
                        v12 = sub_141897aa0(&local_30, 4);
                        sub_141897a40(((struct s_140201750_32 *)(v3)));
                        if ((uint8_t)v12 == 0) {
                            sub_141898a30(v3, ((struct s_14007c4d0_32 *)(v3->f0xf0_64)), __noarg);
                            v4 = NULL;
                            goto L_b18;
                        }
                        v4 = v3;
                        v3 = NULL;
                        goto L_b18;
                    }
                    v13 = v3->f0x110_32;
                    v14 = VCALL(v3, 7)(v3);
                    VCALL(v3, 8)(v3,   &v9);
                    local_40 = v13;
                    local_48 = v14;
                    local_50 = 51;
                    local_58 = 0xcef5b52f;
                    v10 = 4;
                    v11 = 1657;
                }
                sub_1402675a0(v9, v10, __noarg, v11, local_58, local_50);
            }
            if (__builtin_expect(!!(*(uint32_u *)&g_1498ad780 != 2), 0)) {
                *(uint32_u *)&g_1498ad780 = 1;
                *(uint32_u *)&g_1498ad784 = 0xffffffff;
                v15 = atomic_cas32((uint64_t)&g_1498ad780, 1, 2);
                v16 = v15 == 1;
                v17 = v16 ? 1 : (uint64_t)v15;
                if (v15 != 1) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v17);
                }
            }
            sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v3, 8)(v3))), 1, 1347, 0x95d970ee);
            sub_141898a30(v3, ((struct s_14007c4d0_32 *)(v3->f0xf0_64)), __noarg);
            v4 = NULL;
        }
    L_b18:
        sub_141897a40(((struct s_140201750_32 *)(v3)));
        sub_141897a40(((struct s_140201750_32 *)(v4)));
        if (v4 != NULL) {
            v1->f0x35_8 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498ad760))); return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b88, 4, __noarg, 2988, 0x62bd30e6, 5, a1);
    }
    sub_143dab2f0(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498ad760))); return;
}

int8_t sub_143dc0700(struct s_143dc0700_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x2918_64 = a4;
    a1->f0x2950_8 = 1;
    a1->f0x2940_32 = v1;
    return sub_143daa150(a1, a2, a3);
}

void sub_14565e9c0(struct s_14565e9c0_0 *a1)
{
    void *v1, *v3, *v4, *v5, *v17, *v31, *v40, *v43;
    uint32_t v2;
    struct s_14565e9c0_32 *v6, *v11, *v12, *v14, *v15, *v16;
    struct s_14565e9c0_33 *v7, *v35, *v36, *v37, *v38, *v39;
    struct s_14565e9c0_35 *v8, *v9, *v13, *v19, *v20;
    uint64_t v10, v24;
    struct s_14565e9c0_34 *v18, *v32;
    struct s_14565e9c0_36 *v21, *v22, *v27, *v33, *v34;
    struct s_14565e9c0_37 *v23, *v25, *v26, *v28, *v29, *v30;
    struct s_14565e9c0_38 *v41;
    struct xbox__services__Function_void_void__Callable_T18f2d616 *v42;
    uint8_t local_b8[16];
    uint8_t local_a8[48];
    uint8_t local_78[16];
    uint8_t local_60[33];
    uint64_t shadow_0;
    uint64_t shadow_1;

    shadow_0 = (uint64_t)a1;
    v1 = ((char *)((void *)a1)) + 184;
    *(ptr_u *)&local_60[24] = v1;
    *(uint8_t *)&local_60[32] = 0;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
    } else {
        *(uint8_t *)&local_60[32] = 1;
        v3 = (void *)a1->f0x40_64;
        if (v3 != NULL) {
            v4 = *(ptr_u *)v3;
            shadow_1 = 0;
            VTCALL(v4, 2)(v3, &shadow_1);
            v5 = (void *)a1->f0x40_64;
            VCALL(v5, 7)(v5);
        }
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[8] = 0;
        v6 = (struct s_14565e9c0_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
        if (v6 != NULL) {
            v6->f0x0_64 = (uint64_t)v6;
            v6->f0x8_64 = (uint64_t)v6;
            *(ptr_u *)local_b8 = v6;
            v7 = ((struct s_14565e9c0_33 *)(*(ptr_u *)a1->f0x90_64));
            if (v7->f0x19_8 == 0) {
                for (;;) {
                    v8 = ((struct s_14565e9c0_35 *)(*(ptr_u *)(v7->f0x28_64 + 64)));
                    shadow_1 = (uint64_t)v8;
                    v9 = (struct s_14565e9c0_35 *)v8->f0x0_64;
                    *(ptr_u *)&local_a8[16] = local_b8;
                    *(uint64_u *)&local_a8[24] = 0;
                    if (v9 == v8) {
                        v10 = 0;
                        v11 = ((struct s_14565e9c0_32 *)(*(ptr_u *)&local_a8[40]));
                        v12 = ((struct s_14565e9c0_32 *)(*(ptr_u *)&local_a8[32]));
                    } else {
                        *(ptr_u *)local_a8 = local_b8;
                        *(uint64_u *)&local_a8[8] = 0;
                        v11 = (struct s_14565e9c0_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
                        if (v11 == NULL) {
                            ((struct class_146623640 *)((struct class_146623640 *)local_60))->ctor_4();
                            _CxxThrowException(local_60, &g_1467e1988);
                        }
                        sub_145617470(((struct s_140001140_32 *)(((char *)((void *)v11)) + 16)), ((struct s_1455f0850_2 *)(((char *)((void *)v9)) + 16)));
                        *(uint64_u *)&local_a8[8] = 0;
                        *(ptr_u *)&local_a8[40] = v11;
                        *(ptr_u *)&local_a8[32] = v11;
                        *(uint64_u *)&local_a8[24] = 1;
                        v13 = (struct s_14565e9c0_35 *)v9->f0x0_64;
                        if (v13 == v8) {
                            v10 = 1;
                            v12 = v11;
                        } else {
                            v14 = v11;
                            v10 = 1;
                            do {
                                *(uint64_u *)&local_a8[8] = 0;
                                v12 = (struct s_14565e9c0_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
                                if (v12 == NULL) {
                                    ((struct class_146623640 *)((struct class_146623640 *)local_60))->ctor_4();
                                    _CxxThrowException(local_60, &g_1467e1988);
                                }
                                sub_145617470(((struct s_140001140_32 *)(((char *)((void *)v12)) + 16)), ((struct s_1455f0850_2 *)(((char *)((void *)v13)) + 16)));
                                v14->f0x0_64 = (uint64_t)v12;
                                v12->f0x8_64 = (uint64_t)v14;
                                *(uint64_u *)&local_a8[8] = 0;
                                *(ptr_u *)&local_a8[32] = v12;
                                v10 = v10 + 1;
                                *(uint64_u *)&local_a8[24] = v10;
                                v13 = (struct s_14565e9c0_35 *)v13->f0x0_64;
                                v14 = v12;
                            } while ((uint64_t)v13 != shadow_1);
                        }
                    }
                    if (v10 != 0) {
                        v15 = (struct s_14565e9c0_32 *)v6->f0x8_64;
                        v11->f0x8_64 = (uint64_t)v15;
                        v15->f0x0_64 = (uint64_t)v11;
                        v12->f0x0_64 = (uint64_t)v6;
                        v6->f0x8_64 = (uint64_t)v12;
                        *(uint64_u *)&local_b8[8] = *(uint64_u *)&local_b8[8] + v10;
                        v10 = 0;
                    }
                    if (v10 != 0) {
                        v11->f0x8_64 = 0;
                        v12->f0x0_64 = 0;
                        do {
                            v16 = (struct s_14565e9c0_32 *)v11->f0x0_64;
                            v17 = (void *)v11->f0x18_64;
                            if (v17 != NULL) {
                                VCALL(v17, 0)(v17, 0);
                                sub_145613720();
                            }
                            sub_145613940(((char *)((void *)v11)) + 16);
                            sub_145613720();
                            v11 = v16;
                        } while (v11 != NULL);
                    }
                    v18 = (struct s_14565e9c0_34 *)v7->f0x28_64;
                    sub_1456607a0(__noarg, ((struct s_14565e9c0_35 *)(v18->f0x40_64)));
                    v19 = (struct s_14565e9c0_35 *)v18->f0x40_64;
                    v19->f0x0_64 = (uint64_t)v19;
                    v20 = (struct s_14565e9c0_35 *)v18->f0x40_64;
                    v20->f0x8_64 = (uint64_t)v20;
                    v18->f0x48_64 = 0;
                    v21 = ((struct s_14565e9c0_35 *)(*(ptr_u *)(v7->f0x28_64 + 80)));
                    shadow_1 = (uint64_t)v21;
                    v22 = (struct s_14565e9c0_36 *)v21->f0x0_64;
                    v23 = ((struct s_14565e9c0_37 *)(*(ptr_u *)local_b8));
                    *(ptr_u *)&local_a8[16] = local_b8;
                    *(uint64_u *)&local_a8[24] = 0;
                    if (v22 == v21) {
                        v24 = 0;
                        v25 = ((struct s_14565e9c0_37 *)(*(ptr_u *)&local_a8[40]));
                        v26 = ((struct s_14565e9c0_37 *)(*(ptr_u *)&local_a8[32]));
                    } else {
                        *(ptr_u *)local_78 = local_b8;
                        *(uint64_u *)&local_78[8] = 0;
                        v25 = (struct s_14565e9c0_37 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
                        if (v25 == NULL) {
                            ((struct class_146623640 *)((struct class_146623640 *)local_60))->ctor_4();
                            _CxxThrowException(local_60, &g_1467e1988);
                        }
                        sub_145617470(((struct s_140001140_32 *)(((char *)((void *)v25)) + 16)), ((struct s_1455f0850_2 *)(((char *)((void *)v22)) + 16)));
                        *(uint64_u *)&local_78[8] = 0;
                        *(ptr_u *)&local_a8[40] = v25;
                        *(ptr_u *)&local_a8[32] = v25;
                        *(uint64_u *)&local_a8[24] = 1;
                        v27 = (struct s_14565e9c0_36 *)v22->f0x0_64;
                        if (v27 == v21) {
                            v24 = 1;
                            v26 = v25;
                        } else {
                            v28 = v25;
                            v24 = 1;
                            do {
                                *(uint64_u *)&local_78[8] = 0;
                                v26 = (struct s_14565e9c0_37 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
                                if (v26 == NULL) {
                                    ((struct class_146623640 *)((struct class_146623640 *)local_60))->ctor_4();
                                    _CxxThrowException(local_60, &g_1467e1988);
                                }
                                sub_145617470(((struct s_140001140_32 *)(((char *)((void *)v26)) + 16)), ((struct s_1455f0850_2 *)(((char *)((void *)v27)) + 16)));
                                v28->f0x0_64 = (uint64_t)v26;
                                v26->f0x8_64 = (uint64_t)v28;
                                *(uint64_u *)&local_78[8] = 0;
                                *(ptr_u *)&local_a8[32] = v26;
                                v24 = v24 + 1;
                                *(uint64_u *)&local_a8[24] = v24;
                                v27 = (struct s_14565e9c0_36 *)v27->f0x0_64;
                                v28 = v26;
                            } while ((uint64_t)v27 != shadow_1);
                        }
                    }
                    if (v24 != 0) {
                        v29 = (struct s_14565e9c0_37 *)v23->f0x8_64;
                        v25->f0x8_64 = (uint64_t)v29;
                        v29->f0x0_64 = (uint64_t)v25;
                        v26->f0x0_64 = (uint64_t)v23;
                        v23->f0x8_64 = (uint64_t)v26;
                        *(uint64_u *)&local_b8[8] = *(uint64_u *)&local_b8[8] + v24;
                        v24 = 0;
                    }
                    if (v24 != 0) {
                        v25->f0x8_64 = 0;
                        v26->f0x0_64 = 0;
                        do {
                            v30 = (struct s_14565e9c0_37 *)v25->f0x0_64;
                            v31 = (void *)v25->f0x18_64;
                            if (v31 != NULL) {
                                VCALL(v31, 0)(v31, 0);
                                sub_145613720();
                            }
                            sub_145613940(((char *)((void *)v25)) + 16);
                            sub_145613720();
                            v25 = v30;
                        } while (v25 != NULL);
                    }
                    v32 = (struct s_14565e9c0_34 *)v7->f0x28_64;
                    sub_1456607a0(__noarg, ((struct s_14565e9c0_35 *)(v32->f0x50_64)));
                    v33 = (struct s_14565e9c0_36 *)v32->f0x50_64;
                    v33->f0x0_64 = (uint64_t)v33;
                    v34 = (struct s_14565e9c0_36 *)v32->f0x50_64;
                    v34->f0x8_64 = (uint64_t)v34;
                    v32->f0x58_64 = 0;
                    v35 = (struct s_14565e9c0_33 *)v7->f0x10_64;
                    if (v35->f0x19_8 == 0) {
                        v36 = (struct s_14565e9c0_33 *)v35->f0x0_64;
                        if (v36->f0x19_8 == 0) {
                            for (;;) {
                                v37 = (struct s_14565e9c0_33 *)v36->f0x0_64;
                                if (v37->f0x19_8 == 0) {
                                    v36 = v37;
                                } else {
                                    v35 = v36;
                                    break;
                                }
                            }
                        }
                        v7 = v35;
                    } else {
                        v38 = (struct s_14565e9c0_33 *)v7->f0x8_64;
                        if (v38->f0x19_8 == 0) {
                            while ((uint64_t)v7 == v38->f0x10_64) {
                                v39 = (struct s_14565e9c0_33 *)v38->f0x8_64;
                                if (v39->f0x19_8 != 0) {
                                    v38 = v39;
                                    break;
                                }
                                v7 = v38;
                                v38 = v39;
                            }
                        }
                        v7 = v38;
                    }
                    if (v7->f0x19_8 != 0) break;
                    v6 = ((struct s_14565e9c0_32 *)(*(ptr_u *)local_b8));
                }
                v1 = *(ptr_u *)&local_60[24];
                a1 = (struct s_14565e9c0_0 *)shadow_0;
            }
            if (v1 == NULL) {
                sub_1455f5bc0(1);
            }
            _Mtx_unlock(v1);
            *(uint8_t *)&local_60[32] = 0;
            v40 = ((char *)((void *)a1)) + 56;
            v41 = (struct s_14565e9c0_38 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
            if (v41 == NULL) {
                ((struct class_146623640 *)((struct class_146623640 *)local_60))->ctor_4();
                _CxxThrowException(local_60, &g_1467e1988);
            }
            v41->f0x0_64 = (uint64_t)v41;
            v41->f0x8_64 = (uint64_t)v41;
            *(uint64_u *)local_a8 = *(uint64_u *)local_b8;
            *(ptr_u *)local_b8 = v41;
            *(uint64_u *)&local_a8[8] = *(uint64_u *)&local_b8[8];
            *(uint64_u *)&local_b8[8] = 0;
            shadow_0 = 0;
            v42 = (struct xbox__services__Function_void_void__Callable_T18f2d616 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24);
            if (v42 == NULL) {
                ((struct class_146623640 *)((struct class_146623640 *)local_60))->ctor_4();
                _CxxThrowException(local_60, &g_1467e1988);
            }
            sub_1456603e0(((struct s_1456603e0_0 *)(local_78)), ((struct s_1456603e0_0 *)(local_a8)));
            v42->vt = ((struct xbox__services__Function_void_void__Callable_T18f2d616_vtbl *)((void *)&vtable_xbox__services__Function_void_void__Callable_T18f2d616));
            sub_1456603e0(((struct s_1456603e0_0 *)(((char *)((void *)v42)) + 8)), ((struct s_1456603e0_0 *)(local_78)));
            sub_1456607a0(((uint64_t)(local_78)), ((struct s_14565e9c0_35 *)(*(uint64_u *)local_78)));
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_78, 0);
            v43 = (void *)shadow_0;
            shadow_0 = (uint64_t)v42;
            if (v43 != NULL) {
                VCALL(v43, 0)(v43, 0);
                sub_145613720();
            }
            sub_1456607a0(((uint64_t)(local_a8)), ((struct s_14565e9c0_35 *)(*(uint64_u *)local_a8)));
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_a8, 0);
            sub_145613c80(v40, 0, &shadow_0);
            sub_1456607a0(((uint64_t)(local_b8)), ((struct s_14565e9c0_35 *)(*(uint64_u *)local_b8)));
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_b8, 0);
            return;
        }
    }
    ((struct class_146623640 *)((struct class_146623640 *)local_78))->ctor_4();
    _CxxThrowException(local_78, &g_1467e1988);
}

void xbox__services__real_time_activity__Connection__RemoveSubscription(struct s_14565eff0_0 *a1, struct s_14565eff0_1 *a2, struct s_14565eff0_2 *a3)
{
    void *v1, *v3, *v9, *v24, *v29, *v36;
    uint32_t v2, v6, v11, v17, v18, v20, v21, v22, v23, v25, v26, v27, v30, v31, v32, v33, v34, v35;
    struct s_14565eff0_32 *v4;
    struct s_14565eff0_33 *v5;
    struct s_14565eff0_34 *v7, *v10;
    struct s_145614340_0 *v8;
    uint64_t v12, v13, v14;
    struct s_145614610_0 *v15;
    struct s_14565eff0_36 *v16;
    int32_t v19;
    struct s_14565eff0_39 *v28;
    uint8_t local_2d8[9];
    uint64_t local_2c8;
    uint8_t local_2b8[48];
    uint8_t local_288[16];
    uint8_t local_278[32];
    uint8_t local_258[40];
    uint8_t local_230[40];
    uint8_t local_208[104];
    uint8_t local_1a0[24];
    uint8_t local_188[32];
    uint8_t local_168[48];
    uint8_t local_128[8];
    uint8_t local_120[120];
    uint8_t local_a8[96];

    local_2c8 = (uint64_t)a1;
    v1 = ((char *)((void *)a1)) + 184;
    *(ptr_u *)local_2d8 = v1;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    *(uint8_t *)&local_2d8[8] = 1;
    v3 = (void *)(a2->f0x0_64 + 8);
    sub_1456338e0(((char *)((void *)a1)) + 128, ((struct s_1456338e0_1 *)(local_1a0)), ((struct s_1455eb7d0_1 *)(v3)));
    v4 = ((struct s_14565eff0_32 *)(*(ptr_u *)&local_1a0[16]));
    if (v4->f0x19_8 != 0) {
        v4 = (struct s_14565eff0_32 *)a1->f0x80_64;
    } else if ((uint8_t)sub_145633010(((uint64_t)(((char *)((void *)a1)) + 128)), ((struct s_1455eb7d0_1 *)(v3)), ((struct s_145633010_2 *)(((char *)((void *)v4)) + 32))) != 0) {
        v4 = (struct s_14565eff0_32 *)a1->f0x80_64;
    }
    if ((uint64_t)v4 == a1->f0x80_64) {
        _Mtx_unlock(v1);
    } else {
        v5 = (struct s_14565eff0_33 *)v4->f0x48_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
            v1 = *(ptr_u *)local_2d8;
            v5 = (struct s_14565eff0_33 *)v4->f0x48_64;
        }
        v7 = (struct s_14565eff0_34 *)v4->f0x40_64;
        sub_145660010(((struct s_1455f7700_0 *)(((char *)((void *)v7)) + 48)), a2);
        *(uint64_u *)local_278 = 0;
        *(uint64_u *)&local_278[24] = 15;
        *(uint64_u *)&local_278[16] = 0;
        v8 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_168)), 5, ((struct s_140a9ef80_0 *)(local_278)));
        v9 = ((char *)((void *)v8)) + 56;
        sub_141b332b0(v9, ((void *)("xbox::services::real_time_activity::Connection::RemoveSubscription")));
        sub_141b332b0(v9, ((void *)(": [")));
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_unsigned_int(v9, v7->f0x20_32);
        sub_141b332b0(v9, ((void *)("] Uri=")));
        if (v7->f0x18_64 < 16) {
            v10 = v7;
        } else {
            v10 = (struct s_14565eff0_34 *)v7->f0x0_64;
        }
        sub_141b338b0(v9, v10, v7->f0x10_64);
        sub_141b332b0(v9, ((void *)(", ServiceStatus=")));
        v11 = v7->f0x28_32;
        if (v11 > 30) {
            *(uint64_u *)local_188 = 0;
            *(uint64_u *)&local_188[16] = 0;
            *(uint64_u *)&local_188[24] = 15;
            v12 = 15;
            v13 = 0;
            v14 = 0;
        } else {
            sub_1455ea590(((struct s_1455ea590_0 *)(local_188)), ((void *)(*(uint64_u *)(g_14614f530 + ((uint64_t)v11 << 3)))));
            v12 = *(uint64_u *)&local_188[24];
            v13 = *(uint64_u *)local_188;
            v14 = *(uint64_u *)&local_188[16];
        }
        sub_141b338b0(v9, ((void *)(v12 > 15 ? v13 : (uint64_t)local_188)), v14);
        v15 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_288)))));
        if (v15 != NULL) {
            sub_145614610(v15, v8);
        }
        v16 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_288[8]));
        if (v16 != NULL) {
            v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v16, 0)(v16);
                v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v16, 1)(v16);
                }
            }
            v1 = *(ptr_u *)local_2d8;
        }
        if (*(uint64_u *)&local_188[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_188, 0);
        }
        *(uint64_u *)&local_188[16] = 0;
        *(uint64_u *)&local_188[24] = 15;
        *(uint8_t *)local_188 = 0;
        *(ptr_u *)(&local_208[16] + *(int32_u *)(*(uint64_u *)&local_168[40] + 4) + 184) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
        v19 = *(uint32_u *)(*(uint64_u *)&local_168[40] + 4);
        v20 = v19 - 152;
        *(uint32_u *)(&local_208[16] + v19 + 180) = v20;
        ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_128))->dtor((uint64_t)(v20));
        std__basic_iostream_char_struct_std_char_traits_char__dtor(local_120);
        std__basic_ios_char_struct_std_char_traits_char__dtor(local_a8);
        if (*(uint64_u *)&local_168[32] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_168[8], 0);
        }
        if (v7->f0x38_64 == 0) {
            v21 = v7->f0x28_32;
            if (v21 > 5) {
                if (v5 != NULL) {
                    v22 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
                    if (v22 == 1) {
                        VCALL(v5, 0)(v5);
                        v23 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                        if (v23 == 1) {
                            VCALL(v5, 1)(v5);
                        }
                    }
                    v1 = *(ptr_u *)local_2d8;
                }
                _Mtx_unlock(v1);
                sub_14563af70(a2);
                sub_1455f14a0(a3);
                return;
            }
            switch ((uint64_t)v21) {
            case 0:
                v24 = (void *)local_2c8;
                sub_14565fe00(((struct s_1455f7700_0 *)(((char *)(v24)) + 144)), ((char *)((void *)v7)) + 32);
                sub_14565fc30(((struct s_1455f7700_0 *)(((char *)(v24)) + 128)), v7);
                if (v1 == NULL) {
                    sub_1455f5bc0(1);
                }
                _Mtx_unlock(v1);
                *(uint64_u *)&local_208[72] = 0;
                *(uint64_u *)&local_208[88] = 0;
                *(uint64_u *)&local_208[96] = 15;
                *(uint32_u *)local_230 = 0;
                *(uint128_u *)&local_230[8] = *(uint128_u *)&local_208[72];
                *(uint64_u *)&local_230[24] = 0;
                *(uint64_u *)&local_230[32] = 15;
                sub_145617520(a3, ((struct s_1455eb9a0_1 *)(local_230)));
                break;
            case 1:
                sub_145660460(((struct s_145660460_0 *)(((char *)((void *)v7)) + 80)), a3);
                if (v5 == NULL) {
                    *(ptr_u *)local_2b8 = v7;
                    *(ptr_u *)&local_2b8[8] = v5;
                    xbox__services__real_time_activity__Connection__SendUnsubscribeMessage(((struct s_14002cd70_41 *)(local_2c8)), ((struct s_14565f730_1 *)(local_2b8)), ((struct s_140004550_1 *)(local_2d8)));
                } else {
                    v25 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
                    *(ptr_u *)local_2b8 = v7;
                    *(ptr_u *)&local_2b8[8] = v5;
                    xbox__services__real_time_activity__Connection__SendUnsubscribeMessage(((struct s_14002cd70_41 *)(local_2c8)), ((struct s_14565f730_1 *)(local_2b8)), ((struct s_140004550_1 *)(local_2d8)));
                    v26 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
                    if (v26 == 1) {
                        VCALL(v5, 0)(v5);
                        v27 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                        if (v27 == 1) {
                            VCALL(v5, 1)(v5);
                        }
                    }
                }
                if (*(uint8_t *)&local_2d8[8] != 0) {
                    _Mtx_unlock(*(uint64_u *)local_2d8);
                }
                sub_14563af70(a2);
                sub_1455f14a0(a3);
                return;
            case 2:
                v7->f0x28_32 = 5;
                sub_145660460(((struct s_145660460_0 *)(((char *)((void *)v7)) + 80)), a3);
                sub_1456603e0(((struct s_1456603e0_0 *)(&local_2c8)), ((struct s_1456603e0_0 *)(((char *)((void *)v7)) + 64)));
                if (v1 == NULL) {
                    sub_1455f5bc0(1);
                }
                _Mtx_unlock(v1);
                v28 = (struct s_14565eff0_39 *)local_2c8;
                v29 = (void *)v28->f0x0_64;
                while (v29 != v28) {
                    *(uint64_u *)&local_2b8[16] = 0;
                    *(uint64_u *)&local_2b8[32] = 0;
                    *(uint64_u *)&local_2b8[40] = 15;
                    *(uint32_u *)local_208 = 0x80004004;
                    *(uint128_u *)&local_208[8] = *(uint128_u *)&local_2b8[16];
                    *(uint128_u *)&local_208[24] = *(uint128_u *)&local_2b8[32];
                    sub_145617520(((struct s_1455f0850_2 *)(((char *)(v29)) + 16)), ((struct s_1455eb9a0_1 *)(local_208)));
                    v29 = *(ptr_u *)v29;
                }
                sub_1456607a0(((uint64_t)(&local_2c8)), v28);
                sub_145613720();
                break;
            case 3:
                v7->f0x28_32 = 4;
            case 4: case 5:
                sub_145660460(((struct s_145660460_0 *)(((char *)((void *)v7)) + 80)), a3);
                if (v5 != NULL) {
                    v30 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
                    if (v30 == 1) {
                        VCALL(v5, 0)(v5);
                        v31 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                        if (v31 == 1) {
                            VCALL(v5, 1)(v5);
                        }
                    }
                    v1 = *(ptr_u *)local_2d8;
                }
                _Mtx_unlock(v1);
                goto L_b50;
            default:
                __unreachable();
            }
            if (v5 != NULL) {
                v32 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
                if (v32 == 1) {
                    VCALL(v5, 0)(v5);
                    v33 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                    if (v33 == 1) {
                        VCALL(v5, 1)(v5);
                    }
                }
            }
        L_b50:
            sub_14563af70(a2);
            sub_1455f14a0(a3);
            return;
        }
        if (v1 == NULL) {
            sub_1455f5bc0(1);
        }
        _Mtx_unlock(v1);
        *(uint64_u *)&local_208[40] = 0;
        *(uint64_u *)&local_208[56] = 0;
        *(uint64_u *)&local_208[64] = 15;
        *(uint32_u *)local_258 = 0;
        *(uint128_u *)&local_258[8] = *(uint128_u *)&local_208[40];
        *(uint64_u *)&local_258[24] = 0;
        *(uint64_u *)&local_258[32] = 15;
        sub_145617520(a3, ((struct s_1455eb9a0_1 *)(local_258)));
        if (v5 != NULL) {
            v34 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v34 == 1) {
                VCALL(v5, 0)(v5);
                v35 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v35 == 1) {
                    VCALL(v5, 1)(v5);
                }
            }
        }
    }
    sub_14563af70(a2);
    v36 = (void *)a3->f0x8_64;
    if (v36 != NULL) {
        VCALL(v36, 0)(v36, 0);
        sub_145613720();
    }
    sub_145613940(a3);
    return;
}

uint64_t sub_14565f6e0(struct s_14565f6e0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 184;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    v3 = a1->f0x98_64;
    _Mtx_unlock(v1);
    return v3;
}

void xbox__services__real_time_activity__Connection__SendUnsubscribeMessage(struct s_14565f730_0 *a1, struct s_14565f730_1 *a2, struct s_14565f730_2 *a3)
{
    uint64_t v1, v4, v8, v12, v16, v20, v24, v25;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23, v30, v31,
        v33, v36, v37;
    struct s_145614340_0 *v26;
    void *v27, *v34;
    struct s_145614610_0 *v28;
    struct s_14565f730_34 *v29;
    int32_t v32;
    struct s_14565f730_37 *v35;
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[32];
    uint8_t local_1e8[96];
    uint8_t local_188[32];
    uint8_t local_168[48];
    uint8_t local_128[8];
    uint8_t local_120[120];
    uint8_t local_a8[96];

    *(uint32_u *)(a2->f0x0_64 + 40) = 5;
    *(uint128_u *)local_1e8 = 0;
    *(uint16_u *)&local_1e8[14] = 4;
    *(uint128_t *)&local_1e8[32] = 0;
    *(uint128_t *)&local_1e8[48] = 0;
    *(uint64_u *)&local_1e8[64] = 0;
    *(uint64_u *)&local_1e8[72] = 1024;
    *(uint32_u *)&local_1e8[80] = 0;
    *(uint64_u *)&local_1e8[88] = 0;
    v1 = ((fn_t)*(uint64_u *)&g_146802088)(1, 0.0);
    *(uint64_u *)&local_1e8[16] = v1;
    *(uint64_u *)&local_1e8[24] = v1;
    *(uint128_u *)local_248 = 0;
    *(uint64_u *)local_248 = 2;
    *(uint16_u *)&local_248[14] = 502;
    v2 = *(uint32_u *)local_1e8;
    v3 = *(uint32_u *)&local_1e8[4];
    if (v2 < v3) {
        v4 = *(uint64_u *)&local_1e8[8];
        v5 = v2;
    } else {
        if (v3 != 0) {
            v6 = ((v3 + 1) >> 1) + v3;
            if (v6 <= v3) {
                v4 = *(uint64_u *)&local_1e8[8];
                v5 = v2;
                goto L_b6;
            }
            v7 = v6;
        } else {
            v7 = 16;
        }
        v8 = sub_14562c320(__noarg, ((void *)(*(uint64_u *)&local_1e8[8] & 0xffffffffffff)), (uint64_t)v3 << 4, (uint64_t)v7 << 4);
        v4 = (*(uint64_u *)&local_1e8[8] & 0xffff000000000000) | v8;
        *(uint64_u *)&local_1e8[8] = v4;
        *(uint32_u *)&local_1e8[4] = v7;
        v5 = *(uint32_u *)local_1e8;
    }
L_b6:
    *(uint32_u *)local_1e8 = v5 + 1;
    *(uint128_u *)((v4 & 0xffffffffffff) + ((uint64_t)v5 << 4)) = *(uint128_u *)local_248;
    *(uint16_u *)&local_248[14] = 0;
    ((void (*)(FD_ANYARGS))sub_1455f0130)(local_248, __noarg);
    v9 = *(uint32_u *)(a2->f0x0_64 + 32);
    *(uint128_u *)local_238 = 0;
    *(uint64_u *)local_238 = v9;
    *(uint16_u *)&local_238[14] = (~(uint16_t)(v9 >> 26) & 0x20) | 0x1d6;
    v10 = *(uint32_u *)local_1e8;
    v11 = *(uint32_u *)&local_1e8[4];
    if (v10 < v11) {
        v12 = *(uint64_u *)&local_1e8[8];
        v13 = v10;
    } else {
        if (v11 != 0) {
            v14 = ((v11 + 1) >> 1) + v11;
            if (v14 <= v11) {
                v12 = *(uint64_u *)&local_1e8[8];
                v13 = v10;
                goto L_b12;
            }
            v15 = v14;
        } else {
            v15 = 16;
        }
        v16 = sub_14562c320(v1, ((void *)(*(uint64_u *)&local_1e8[8] & 0xffffffffffff)), (uint64_t)v11 << 4, (uint64_t)v15 << 4);
        v12 = (*(uint64_u *)&local_1e8[8] & 0xffff000000000000) | v16;
        *(uint64_u *)&local_1e8[8] = v12;
        *(uint32_u *)&local_1e8[4] = v15;
        v13 = *(uint32_u *)local_1e8;
    }
L_b12:
    *(uint32_u *)local_1e8 = v13 + 1;
    *(uint128_u *)((v12 & 0xffffffffffff) + ((uint64_t)v13 << 4)) = *(uint128_u *)local_238;
    *(uint16_u *)&local_238[14] = 0;
    ((void (*)(FD_ANYARGS))sub_1455f0130)(local_238, __noarg);
    v17 = *(uint32_u *)(a2->f0x0_64 + 36);
    *(uint128_u *)local_228 = 0;
    *(uint64_u *)local_228 = v17;
    *(uint16_u *)&local_228[14] = (~(uint16_t)(v17 >> 26) & 0x20) | 0x1d6;
    v18 = *(uint32_u *)local_1e8;
    v19 = *(uint32_u *)&local_1e8[4];
    if (v18 < v19) {
        v20 = *(uint64_u *)&local_1e8[8];
        v21 = v18;
    } else {
        if (v19 == 0) {
            v22 = 16;
        } else {
            v23 = ((v19 + 1) >> 1) + v19;
            if (v23 <= v19) {
                v20 = *(uint64_u *)&local_1e8[8];
                v21 = v18;
                goto L_b17;
            }
            v22 = v23;
        }
        v24 = sub_14562c320(v1, ((void *)(*(uint64_u *)&local_1e8[8] & 0xffffffffffff)), (uint64_t)v19 << 4, (uint64_t)v22 << 4);
        v20 = (*(uint64_u *)&local_1e8[8] & 0xffff000000000000) | v24;
        *(uint64_u *)&local_1e8[8] = v20;
        *(uint32_u *)&local_1e8[4] = v22;
        v21 = *(uint32_u *)local_1e8;
    }
L_b17:
    *(uint32_u *)local_1e8 = v21 + 1;
    *(uint128_u *)((v20 & 0xffffffffffff) + ((uint64_t)v21 << 4)) = *(uint128_u *)local_228;
    *(uint16_u *)&local_228[14] = 0;
    ((void (*)(FD_ANYARGS))sub_1455f0130)(local_228, __noarg);
    v25 = a3->f0x0_64;
    if (v25 == 0) {
        sub_1455f5bc0(1);
    }
    if (a3->f0x8_8 == 0) {
        sub_1455f5bc0(1);
    }
    _Mtx_unlock(v25);
    a3->f0x8_8 = 0;
    sub_14562d3a0(((struct s_140a9ef80_0 *)(local_188)), ((struct s_14562d7d0_0 *)(local_1e8)));
    *(uint64_u *)local_208 = 0;
    *(uint64_u *)&local_208[24] = 15;
    *(uint64_u *)&local_208[16] = 0;
    v26 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_168)), 5, ((struct s_140a9ef80_0 *)(local_208)));
    v27 = ((char *)((void *)v26)) + 56;
    sub_141b332b0(v27, ((void *)("xbox::services::real_time_activity::Connection::SendUnsubscribeMessage")));
    sub_141b332b0(v27, ((void *)(&g_14678d3dc)));
    std__basic_ostream_char_struct_std_char_traits_char__operator_shl_void_const_ptr(v27, ((uint8_t)(a1)));
    sub_141b332b0(v27, ((void *)("]: ")));
    sub_141b338b0(v27, ((void *)(*(uint64_u *)&local_188[24] > 15 ? *(uint64_u *)local_188 : (uint64_t)local_188)), *(uint64_u *)&local_188[16]);
    v28 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_218)))));
    if (v28 != NULL) {
        sub_145614610(v28, v26);
    }
    v29 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_218[8]));
    if (v29 != NULL) {
        v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
        if (v30 == 1) {
            VCALL(v29, 0)(v29);
            v31 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
            if (v31 == 1) {
                VCALL(v29, 1)(v29);
            }
        }
    }
    *(ptr_u *)(local_168 + *(int32_u *)(*(uint64_u *)&local_168[40] + 4) + 40) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
    v32 = *(uint32_u *)(*(uint64_u *)&local_168[40] + 4);
    v33 = v32 - 152;
    *(uint32_u *)(local_168 + v32 + 36) = v33;
    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_128))->dtor((uint64_t)(v33));
    std__basic_iostream_char_struct_std_char_traits_char__dtor(local_120);
    std__basic_ios_char_struct_std_char_traits_char__dtor(local_a8);
    if (*(uint64_u *)&local_168[32] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_168[8], 0);
    }
    v34 = (void *)a1->f0x40_64;
    VCALL(v34, 6)(v34, *(uint64_u *)&local_188[24] > 15 ? *(uint64_u *)local_188 : (uint64_t)local_188);
    if (*(uint64_u *)&local_188[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_188, 0);
    }
    *(uint64_u *)&local_188[16] = 0;
    *(uint64_u *)&local_188[24] = 15;
    *(uint8_t *)local_188 = 0;
    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_1e8[24]);
    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_1e8[48]);
    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_1e8[40]);
    sub_1455f0130(((struct s_1455f0130_0 *)(local_1e8)));
    v35 = (struct s_14565f730_37 *)a2->f0x8_64;
    if (v35 != NULL) {
        v36 = atomic_add32((uint64_t)&v35->f0x8_32, 0xffffffff);
        if (v36 == 1) {
            VCALL(v35, 0)(v35);
            v37 = atomic_add32((uint64_t)&v35->f0xc_32, 0xffffffff);
            if (v37 == 1) {
                VCALL(v35, 1)(v35);
            }
        }
    }
    return;
}

uint64_t sub_14565fc30(struct s_14565fc30_0 *a1, struct s_145660620_2 *a2)
{
    struct s_14565fc30_32 *v1, *v5, *v6, *v7, *v8, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18,
        *v19;
    struct s_14565fc30_33 *v2;
    bool v3;
    uint64_t v4;
    struct s_14565fc30_34 *v10;
    uint8_t local_18[16];

    sub_145660620(a1, ((struct s_145660620_1 *)(local_18)), a2);
    v1 = ((struct s_1455f7700_32 *)(*(ptr_u *)local_18));
    v2 = ((struct s_1400b87a0_0 *)(*(ptr_u *)&local_18[8]));
    v3 = (void *)v1 == v2;
    if (v3) {
        v4 = 0;
    } else {
        v5 = v1;
        v4 = 0;
        do {
            v6 = (struct s_14565fc30_32 *)v5->f0x10_64;
            v4 = v4 + 1;
            if (__builtin_expect(!!(v6->f0x19_8 == 0), 1)) {
                v5 = (struct s_14565fc30_32 *)v6->f0x0_64;
                if (v5->f0x19_8 != 0) {
                    v5 = v6;
                    continue;
                }
                for (;;) {
                    v7 = (struct s_14565fc30_32 *)v5->f0x0_64;
                    if (v7->f0x19_8 == 0) {
                        v5 = v7;
                    } else {
                        break;
                    }
                }
            } else {
                for (;;) {
                    v8 = (struct s_14565fc30_32 *)v5->f0x8_64;
                    if (v8->f0x19_8 != 0) {
                        v5 = v8;
                        break;
                    }
                    v9 = v5;
                    v5 = v8;
                    if ((uint64_t)v9 != v5->f0x10_64) break;
                }
            }
        } while ((void *)v5 != v2);
    }
    v10 = (struct s_14565fc30_34 *)a1->f0x0_64;
    if ((uint64_t)v1 != v10->f0x0_64 || v2->f0x19_8 == 0) {
        if (v3) {
            return v4;
        }
        do {
            v11 = (struct s_14565fc30_32 *)v1->f0x10_64;
            if (v11->f0x19_8 == 0) {
                v12 = (struct s_14565fc30_32 *)v11->f0x0_64;
                if (v12->f0x19_8 == 0) {
                    for (;;) {
                        v13 = (struct s_14565fc30_32 *)v12->f0x0_64;
                        if (__builtin_expect(!!(v13->f0x19_8 == 0), 1)) {
                            v12 = v13;
                        } else {
                            v11 = v12;
                            break;
                        }
                    }
                }
                v14 = ((struct s_1455f7700_32 *)(*(ptr_u *)v1->f0x10_64));
                if (v14->f0x19_8 != 0) goto continue_b32;
                do {
                    v14 = (struct s_14565fc30_32 *)v14->f0x0_64;
                } while (v14->f0x19_8 == 0);
            } else {
                v11 = (struct s_14565fc30_32 *)v1->f0x8_64;
                if (v11->f0x19_8 == 0) {
                    v15 = v1;
                    while ((uint64_t)v15 == v11->f0x10_64) {
                        v16 = (struct s_14565fc30_32 *)v11->f0x8_64;
                        if (v16->f0x19_8 != 0) {
                            v11 = v16;
                            break;
                        }
                        v15 = v11;
                        v11 = v16;
                    }
                }
                v17 = (struct s_14565fc30_32 *)v1->f0x8_64;
                if (v17->f0x19_8 != 0) goto continue_b32;
                v18 = v1;
                while ((uint64_t)v18 == v17->f0x10_64) {
                    v19 = (struct s_14565fc30_32 *)v17->f0x8_64;
                    if (v19->f0x19_8 != 0) break;
                    v18 = v17;
                    v17 = v19;
                }
            }
        continue_b32:
            sub_145660590(((struct s_145660590_0 *)(sub_1455f79b0(a1, v1) + 32)));
            sub_145613720();
            v1 = v11;
        } while ((void *)v1 != v2);
    } else {
        sub_145660a90(a1, a1, ((struct s_1455f7700_32 *)(v10->f0x8_64)));
        v10->f0x8_64 = (uint64_t)v10;
        v10->f0x0_64 = (uint64_t)v10;
        v10->f0x10_64 = (uint64_t)v10;
        a1->f0x8_64 = 0;
    }
    return v4;
}

uint64_t sub_14565fe00(struct s_14565fe00_0 *a1, void *a2)
{
    struct s_14565fe00_32 *v1, *v2, *v4, *v5, *v6, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24;
    uint32_t v3, v7, v8;
    bool v9;
    int64_t v10;

    v1 = (struct s_14565fe00_32 *)a1->f0x0_64;
    v2 = (struct s_14565fe00_32 *)v1->f0x8_64;
    v3 = *(uint32_u *)a2;
    v4 = v2;
    v5 = v1;
    v6 = v1;
    while (v4->f0x19_8 == 0) {
        v7 = v4->f0x20_32;
        if (v7 >= v3) {
            if (v5->f0x19_8 != 0) {
                v5 = v3 < v7 ? v4 : v5;
            }
            v6 = v4;
            v4 = (struct s_14565fe00_32 *)v4->f0x0_64;
        } else {
            v4 = (struct s_14565fe00_32 *)v4->f0x10_64;
        }
    }
    if (v5->f0x19_8 == 0) {
        v2 = (struct s_14565fe00_32 *)v5->f0x0_64;
    }
    v8 = *(uint32_u *)a2;
    while (v2->f0x19_8 == 0) {
        if (v8 >= v2->f0x20_32) {
            v2 = (struct s_14565fe00_32 *)v2->f0x10_64;
        } else {
            v5 = v2;
            v2 = (struct s_14565fe00_32 *)v2->f0x0_64;
        }
    }
    v9 = v6 == v5;
    if (v9) {
        v10 = 0;
    } else {
        v11 = v6;
        v10 = 0;
        do {
            v12 = (struct s_14565fe00_32 *)v11->f0x10_64;
            v10 = v10 + 1;
            if (__builtin_expect(!!(v12->f0x19_8 == 0), 1)) {
                v11 = (struct s_14565fe00_32 *)v12->f0x0_64;
                if (v11->f0x19_8 != 0) {
                    v11 = v12;
                    continue;
                }
                for (;;) {
                    v13 = (struct s_14565fe00_32 *)v11->f0x0_64;
                    if (v13->f0x19_8 == 0) {
                        v11 = v13;
                    } else {
                        break;
                    }
                }
            } else {
                for (;;) {
                    v14 = (struct s_14565fe00_32 *)v11->f0x8_64;
                    if (v14->f0x19_8 != 0) {
                        v11 = v14;
                        break;
                    }
                    v15 = v11;
                    v11 = v14;
                    if ((uint64_t)v15 != v11->f0x10_64) break;
                }
            }
        } while (v11 != v5);
    }
    if ((uint64_t)v6 != v1->f0x0_64 || v5->f0x19_8 == 0) {
        if (v9) {
            return v10;
        }
        do {
            v16 = (struct s_14565fe00_32 *)v6->f0x10_64;
            if (v16->f0x19_8 == 0) {
                v17 = (struct s_14565fe00_32 *)v16->f0x0_64;
                if (v17->f0x19_8 == 0) {
                    for (;;) {
                        v18 = (struct s_14565fe00_32 *)v17->f0x0_64;
                        if (__builtin_expect(!!(v18->f0x19_8 == 0), 1)) {
                            v17 = v18;
                        } else {
                            v16 = v17;
                            break;
                        }
                    }
                }
                v19 = ((struct s_1455f7700_32 *)(*(ptr_u *)v6->f0x10_64));
                if (v19->f0x19_8 != 0) goto continue_b47;
                do {
                    v19 = (struct s_14565fe00_32 *)v19->f0x0_64;
                } while (v19->f0x19_8 == 0);
            } else {
                v16 = (struct s_14565fe00_32 *)v6->f0x8_64;
                if (v16->f0x19_8 == 0) {
                    v20 = v6;
                    while ((uint64_t)v20 == v16->f0x10_64) {
                        v21 = (struct s_14565fe00_32 *)v16->f0x8_64;
                        if (v21->f0x19_8 != 0) {
                            v16 = v21;
                            break;
                        }
                        v20 = v16;
                        v16 = v21;
                    }
                }
                v22 = (struct s_14565fe00_32 *)v6->f0x8_64;
                if (v22->f0x19_8 != 0) goto continue_b47;
                v23 = v6;
                while ((uint64_t)v23 == v22->f0x10_64) {
                    v24 = (struct s_14565fe00_32 *)v22->f0x8_64;
                    if (v24->f0x19_8 != 0) break;
                    v23 = v22;
                    v22 = v24;
                }
            }
        continue_b47:
            sub_145660a20(((uint64_t)(a1)), ((struct s_145660a20_1 *)(sub_1455f79b0(a1, v6))));
            v6 = v16;
        } while (v6 != v5);
    } else {
        sub_145660830(a1, a1, ((struct s_1455f7700_32 *)(v1->f0x8_64)));
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)v1;
        v1->f0x10_64 = (uint64_t)v1;
        a1->f0x8_64 = 0;
    }
    return v10;
}

uint64_t sub_145660010(struct s_145660010_0 *a1, void *a2)
{
    struct s_145660010_32 *v1, *v2, *v4, *v5, *v6, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24;
    uint64_t v3, v7, v8, v10;
    bool v9;

    v1 = (struct s_145660010_32 *)a1->f0x0_64;
    v2 = (struct s_145660010_32 *)v1->f0x8_64;
    v3 = *(uint64_u *)a2;
    v4 = v2;
    v5 = v1;
    v6 = v1;
    while (v4->f0x19_8 == 0) {
        v7 = v4->f0x20_64;
        if (!(v7 >= v3)) {
            v4 = (struct s_145660010_32 *)v4->f0x10_64;
        } else {
            if (v5->f0x19_8 != 0) {
                v5 = v3 < v7 ? v4 : v5;
            }
            v6 = v4;
            v4 = (struct s_145660010_32 *)v4->f0x0_64;
        }
    }
    if (v5->f0x19_8 == 0) {
        v2 = (struct s_145660010_32 *)v5->f0x0_64;
    }
    v8 = *(uint64_u *)a2;
    while (v2->f0x19_8 == 0) {
        if (v8 >= v2->f0x20_64) {
            v2 = (struct s_145660010_32 *)v2->f0x10_64;
        } else {
            v5 = v2;
            v2 = (struct s_145660010_32 *)v2->f0x0_64;
        }
    }
    v9 = v6 == v5;
    if (v9) {
        v10 = 0;
    } else {
        v11 = v6;
        v10 = 0;
        do {
            v12 = (struct s_145660010_32 *)v11->f0x10_64;
            v10 = v10 + 1;
            if (v12->f0x19_8 == 0) {
                v11 = (struct s_145660010_32 *)v12->f0x0_64;
                if (v11->f0x19_8 != 0) {
                    v11 = v12;
                    continue;
                }
                for (;;) {
                    v13 = (struct s_145660010_32 *)v11->f0x0_64;
                    if (v13->f0x19_8 == 0) {
                        v11 = v13;
                    } else {
                        break;
                    }
                }
            } else {
                v14 = (struct s_145660010_32 *)v11->f0x8_64;
                if (v14->f0x19_8 == 0) {
                    while ((uint64_t)v11 == v14->f0x10_64) {
                        v15 = (struct s_145660010_32 *)v14->f0x8_64;
                        if (v15->f0x19_8 != 0) {
                            v14 = v15;
                            break;
                        }
                        v11 = v14;
                        v14 = v15;
                    }
                }
                v11 = v14;
            }
        } while (v11 != v5);
    }
    if ((uint64_t)v6 != v1->f0x0_64 || v5->f0x19_8 == 0) {
        if (v9) {
            return v10;
        }
        do {
            v16 = (struct s_145660010_32 *)v6->f0x10_64;
            if (__builtin_expect(!!(v16->f0x19_8 == 0), 0)) {
                v17 = (struct s_145660010_32 *)v16->f0x0_64;
                if (v17->f0x19_8 == 0) {
                    for (;;) {
                        v18 = (struct s_145660010_32 *)v17->f0x0_64;
                        if (v18->f0x19_8 == 0) {
                            v17 = v18;
                        } else {
                            v16 = v17;
                            break;
                        }
                    }
                }
                v19 = ((struct s_1455f7700_32 *)(*(ptr_u *)v6->f0x10_64));
                if (v19->f0x19_8 != 0) goto continue_b48;
                do {
                    v19 = (struct s_145660010_32 *)v19->f0x0_64;
                } while (v19->f0x19_8 == 0);
            } else {
                v16 = (struct s_145660010_32 *)v6->f0x8_64;
                if (v16->f0x19_8 == 0) {
                    v20 = v6;
                    while ((uint64_t)v20 == v16->f0x10_64) {
                        v21 = (struct s_145660010_32 *)v16->f0x8_64;
                        if (v21->f0x19_8 != 0) {
                            v16 = v21;
                            break;
                        }
                        v20 = v16;
                        v16 = v21;
                    }
                }
                v22 = (struct s_145660010_32 *)v6->f0x8_64;
                if (v22->f0x19_8 != 0) goto continue_b48;
                v23 = v6;
                while ((uint64_t)v23 == v22->f0x10_64) {
                    v24 = (struct s_145660010_32 *)v22->f0x8_64;
                    if (v24->f0x19_8 != 0) break;
                    v23 = v22;
                    v22 = v24;
                }
            }
        continue_b48:
            sub_1456609b0(((uint64_t)(a1)), ((struct s_1456609b0_1 *)(sub_1455f79b0(a1, v6))));
            v6 = v16;
        } while (v6 != v5);
    } else {
        sub_1456608f0(a1, a1, ((struct s_1455f7700_32 *)(v1->f0x8_64)));
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)v1;
        v1->f0x10_64 = (uint64_t)v1;
        a1->f0x8_64 = 0;
    }
    return v10;
}

struct s_145660230_0 *sub_145660230(struct s_145660230_0 *a1, void *a2)
{
    void *v1, *v2, *v6;
    uint64_t v3;
    struct s_145660230_32 *v4, *v5, *v7, *v8;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[56];

    a1->f0x0_64 = 0;
    v1 = *(ptr_u *)a2;
    a1->f0x8_64 = 0;
    v2 = *(ptr_u *)v1;
    *(ptr_u *)&local_68[24] = a1;
    *(uint64_u *)&local_68[32] = 0;
    if (__builtin_expect(!!(v2 == v1), 0)) {
        v3 = 0;
        v4 = ((struct s_145660230_32 *)(*(ptr_u *)&local_68[48]));
        v5 = ((struct s_145660230_32 *)(*(ptr_u *)&local_68[40]));
    } else {
        local_78 = (uint64_t)a1;
        local_70 = 0;
        v4 = (struct s_145660230_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_68))->ctor_4();
            _CxxThrowException(local_68, &g_1467e1988);
        }
        sub_145617470(((struct s_140001140_32 *)(((char *)((void *)v4)) + 16)), ((struct s_1455f0850_2 *)(((char *)(v2)) + 16)));
        local_70 = 0;
        *(ptr_u *)&local_68[48] = v4;
        *(ptr_u *)&local_68[40] = v4;
        *(uint64_u *)&local_68[32] = 1;
        v6 = *(ptr_u *)v2;
        if (v6 == v1) {
            v3 = 1;
            v5 = v4;
        } else {
            v7 = v4;
            v3 = 1;
            do {
                local_70 = 0;
                v5 = (struct s_145660230_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
                if (__builtin_expect(!!(v5 == NULL), 0)) {
                    ((struct class_146623640 *)((struct class_146623640 *)local_68))->ctor_4();
                    _CxxThrowException(local_68, &g_1467e1988);
                }
                sub_145617470(((struct s_140001140_32 *)(((char *)((void *)v5)) + 16)), ((struct s_1455f0850_2 *)(((char *)(v6)) + 16)));
                v7->f0x0_64 = (uint64_t)v5;
                v5->f0x8_64 = (uint64_t)v7;
                local_70 = 0;
                *(ptr_u *)&local_68[40] = v5;
                v3 = v3 + 1;
                *(uint64_u *)&local_68[32] = v3;
                v6 = *(ptr_u *)v6;
                v7 = v5;
            } while (v6 != v1);
        }
    }
    local_78 = (uint64_t)a1;
    local_70 = 0;
    v8 = (struct s_145660230_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_68))->ctor_4();
        _CxxThrowException(local_68, &g_1467e1988);
    }
    if (v3 != 0) {
        v8->f0x0_64 = (uint64_t)v4;
        v8->f0x8_64 = (uint64_t)v5;
        v4->f0x8_64 = (uint64_t)v8;
        v5->f0x0_64 = (uint64_t)v8;
    } else {
        v8->f0x0_64 = (uint64_t)v8;
        v8->f0x8_64 = (uint64_t)v8;
    }
    a1->f0x8_64 = v3;
    a1->f0x0_64 = (uint64_t)v8;
    return a1;
}

struct s_1456603e0_0 *sub_1456603e0(struct s_1456603e0_0 *a1, struct s_1456603e0_1 *a2)
{
    struct s_1456603e0_32 *v1;
    uint64_t v2, v3;
    uint8_t local_28[32];

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v1 = (struct s_1456603e0_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988, v1);
    }
    v1->f0x0_64 = (uint64_t)v1;
    v1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    v2 = a2->f0x8_64;
    a2->f0x0_64 = (uint64_t)v1;
    v3 = a1->f0x8_64;
    a1->f0x8_64 = v2;
    a2->f0x8_64 = v3;
    return a1;
}

void sub_145660460(struct s_145660460_0 *a1, struct s_145660460_1 *a2)
{
    struct s_145660460_32 *v1, *v2, *v5;
    uint64_t v3;
    void *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = (struct s_145660460_32 *)a1->f0x0_64;
    if (a1->f0x8_64 == 0x7ffffffffffffff) {
        std__Xlength_error("list too long");
        __trap("bp");
    }
    local_38 = (uint64_t)a1;
    local_30 = 0;
    v2 = (struct s_145660460_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
    if (v2 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    sub_1456138f0(((char *)((void *)v2)) + 16, a2);
    v2->f0x18_64 = 0;
    if ((void *)&v2->f0x18_64 != &a2->f0x8_64) {
        v3 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        v4 = (void *)v2->f0x18_64;
        v2->f0x18_64 = v3;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 0);
            sub_145613720();
        }
    }
    a1->f0x8_64 = a1->f0x8_64 + 1;
    v5 = (struct s_145660460_32 *)v1->f0x8_64;
    v2->f0x0_64 = (uint64_t)v1;
    v2->f0x8_64 = (uint64_t)v5;
    v1->f0x8_64 = (uint64_t)v2;
    v5->f0x0_64 = (uint64_t)v2;
    return;
}

uint64_t sub_145660570(void *a1)
{
    sub_1456607a0(__noarg, ((struct s_14565e9c0_35 *)(*(uint64_u *)a1)));
    return ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)a1, 0);
}

void sub_145660590(struct s_145660590_0 *a1)
{
    struct s_145660590_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145660590_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    if (a1->f0x18_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x0_64, 0);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 15;
    a1->f0x0_8 = 0;
    return;
}

void sub_145660620(void *a1, struct s_145660620_1 *a2, struct s_145660620_2 *a3)
{
    struct s_145660620_32 *v1, *v2, *v3, *v4, *v7, *v17;
    uint64_t v5, v6, v10, v13, v16, v18, v19, v20, v23;
    bool v8, v11;
    struct s_145660620_2 *v9, *v15, *v22;
    void *v12, *v14, *v21;

    v1 = ((struct s_145660620_32 *)(*(ptr_u *)a1));
    v2 = (struct s_145660620_32 *)v1->f0x8_64;
    if (v2->f0x19_8 != 0) {
        v3 = v1;
        v4 = v1;
    } else {
        v5 = a3->f0x10_64;
        v6 = a3->f0x18_64;
        v3 = v1;
        v7 = v1;
        do {
            v8 = v6 < 16;
            if (v8) {
                v9 = a3;
            } else {
                v9 = (struct s_145660620_2 *)a3->f0x0_64;
            }
            v10 = v2->f0x30_64;
            v11 = v2->f0x38_64 < 16;
            if (v11) {
                v12 = ((char *)((void *)v2)) + 32;
            } else {
                v12 = (void *)v2->f0x20_64;
            }
            v13 = memcmp(v12, v9, v5 < v10 ? v5 : v10);
            if ((uint32_t)v13 == 0) {
                if (v10 >= v5) goto L_1456606a9;
            } else if (!((v13 >> 31) & 1)) goto L_1456606a9;
            v2 = (struct s_145660620_32 *)v2->f0x10_64;
            v4 = v7;
            continue;
        L_1456606a9:
            if (v3->f0x19_8 != 0) {
                if (v11) {
                    v14 = ((char *)((void *)v2)) + 32;
                } else {
                    v14 = (void *)v2->f0x20_64;
                }
                if (v8) {
                    v15 = a3;
                } else {
                    v15 = (struct s_145660620_2 *)a3->f0x0_64;
                }
                v16 = memcmp(v15, v14, v10 < v5 ? v10 : v5);
                if ((uint32_t)v16 != 0) {
                    if (!((v16 >> 31) & 1)) {
                        v4 = v2;
                        v7 = v2;
                        v2 = (struct s_145660620_32 *)v2->f0x0_64;
                        continue;
                    }
                    v3 = v2;
                    v4 = v2;
                    v7 = v2;
                    v2 = (struct s_145660620_32 *)v2->f0x0_64;
                    continue;
                }
                if (v5 >= v10) {
                    v4 = v2;
                    v7 = v2;
                    v2 = (struct s_145660620_32 *)v2->f0x0_64;
                    continue;
                }
                v3 = v2;
            }
            v4 = v2;
            v7 = v2;
            v2 = (struct s_145660620_32 *)v2->f0x0_64;
        } while (v2->f0x19_8 == 0);
    }
    v17 = ((struct s_145660620_32 *)(*(ptr_u *)(v3->f0x19_8 == 0 ? (uint64_t)v3 : (uint64_t)&v1->f0x8_64)));
    v18 = a3->f0x10_64;
    v19 = a3->f0x18_64;
    while (v17->f0x19_8 == 0) {
        v20 = v17->f0x30_64;
        if (v17->f0x38_64 < 16) {
            v21 = ((char *)((void *)v17)) + 32;
        } else {
            v21 = (void *)v17->f0x20_64;
        }
        if (v19 < 16) {
            v22 = a3;
        } else {
            v22 = (struct s_145660620_2 *)a3->f0x0_64;
        }
        v23 = memcmp(v22, v21, v20 < v18 ? v20 : v18);
        if (__builtin_expect(!!((uint32_t)v23 == 0), 0)) {
            if (__builtin_expect(!!(v18 >= v20), 0)) {
                v17 = (struct s_145660620_32 *)v17->f0x10_64;
                continue;
            }
        } else if (!((v23 >> 31) & 1)) {
            v17 = (struct s_145660620_32 *)v17->f0x10_64;
            continue;
        }
        v3 = v17;
        v17 = (struct s_145660620_32 *)v17->f0x0_64;
    }
    a2->f0x0_64 = (uint64_t)v4;
    a2->f0x8_64 = (uint64_t)v3;
    return;
}

void sub_1456607a0(uint64_t a1, struct s_1456607a0_1 *a2)
{
    struct s_1456607a0_32 *v1, *v3;
    void *v2;

    *(uint64_u *)a2->f0x8_64 = 0;
    v1 = (struct s_1456607a0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (void *)v1->f0x18_64;
        v3 = (struct s_1456607a0_32 *)v1->f0x0_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 0);
            sub_145613720();
        }
        sub_145613940(((char *)((void *)v1)) + 16);
        sub_145613720();
        v1 = v3;
    } while (v1 != NULL);
    return;
}

void sub_145660830(void *a1, void *a2, struct s_145660830_2 *a3)
{
    struct s_145660830_2 *v1;
    struct s_145660830_32 *v2;
    uint32_t v3, v4;

    if (a3->f0x19_8 != 0) {
        return;
    }
    do {
        sub_145660830(a1, a2, ((struct s_1455f7700_32 *)(a3->f0x10_64)));
        v1 = (struct s_145660830_2 *)a3->f0x0_64;
        v2 = (struct s_145660830_32 *)a3->f0x30_64;
        if (v2 == NULL) goto continue_b6;
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 != 1) goto continue_b6;
        VCALL(v2, 0)(v2);
        v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 1)(v2);
        }
    continue_b6:
        sub_145613720();
        a3 = v1;
    } while (a3->f0x19_8 == 0);
    return;
}

void sub_1456608f0(void *a1, void *a2, struct s_1456608f0_2 *a3)
{
    struct s_1456608f0_2 *v1;
    struct s_1456608f0_32 *v2;
    uint32_t v3, v4;

    if (a3->f0x19_8 != 0) {
        return;
    }
    do {
        sub_1456608f0(a1, a2, ((struct s_1455f7700_32 *)(a3->f0x10_64)));
        v1 = (struct s_1456608f0_2 *)a3->f0x0_64;
        v2 = (struct s_1456608f0_32 *)a3->f0x28_64;
        if (v2 == NULL) goto continue_b6;
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 != 1) goto continue_b6;
        VCALL(v2, 0)(v2);
        v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 1)(v2);
        }
    continue_b6:
        sub_145613720();
        a3 = v1;
    } while (a3->f0x19_8 == 0);
    return;
}

void sub_1456609b0(uint64_t a1, struct s_1456609b0_1 *a2)
{
    struct s_1456609b0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1456609b0_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        sub_145613720(); return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    sub_145613720(); return;
}

void sub_145660a20(uint64_t a1, struct s_145660a20_1 *a2)
{
    struct s_145660a20_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145660a20_32 *)a2->f0x30_64;
    if (v1 == NULL) {
        sub_145613720(); return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    sub_145613720(); return;
}

void sub_145660a90(void *a1, void *a2, struct s_145660a90_2 *a3)
{
    struct s_145660a90_2 *v1;

    while (a3->f0x19_8 == 0) {
        sub_145660a90(a1, a2, ((struct s_1455f7700_32 *)(a3->f0x10_64)));
        v1 = (struct s_145660a90_2 *)a3->f0x0_64;
        sub_145660590(((struct s_145660590_0 *)(((char *)((void *)a3)) + 32)));
        sub_145613720();
        a3 = v1;
    }
    return;
}

void sub_145660b10(struct s_145660b10_0 *a1)
{
    struct s_145660b10_32 *v1, *v2;
    void *v3;

    if (a1->f0x8_64 == 0) {
        return;
    }
    *(uint64_u *)(a1->f0x18_64 + 8) = 0;
    *(uint64_u *)a1->f0x10_64 = 0;
    v1 = (struct s_145660b10_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_145660b10_32 *)v1->f0x0_64;
        v3 = (void *)v1->f0x18_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 0);
            sub_145613720();
        }
        sub_145613940(((char *)((void *)v1)) + 16);
        sub_145613720();
        v1 = v2;
    } while (v1 != NULL);
    return;
}

void xbox__services__Function_void_void__Callable_T18f2d616::vf1()
{
    void *v1, *v3;
    struct s_145660bb0_32 *v2;
    uint64_t v4;
    uint8_t local_98[44];
    uint8_t local_68[32];
    uint32_t local_48;
    uint8_t local_40[40];

    v1 = (void *)this->f0x8_64;
    v2 = ((struct s_145660bb0_32 *)(*(ptr_u *)v1));
    if (v2 == v1) {
        return;
    }
    do {
        *(uint64_u *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0;
        *(uint64_u *)&local_98[24] = 15;
        *(uint32_u *)&local_98[40] = 0x80004004;
        *(uint128_u *)local_68 = *(uint128_u *)local_98;
        *(uint128_u *)&local_68[16] = *(uint128_u *)&local_98[16];
        *(uint32_u *)local_98 = 0x80004004;
        sub_1455eb7d0(((struct s_1455eb7d0_0 *)(&local_98[8])), ((struct s_1455eb7d0_1 *)(local_68)));
        v3 = (void *)v2->f0x18_64;
        if (v3 != NULL) {
            v4 = *(uint64_u *)(*(uint64_u *)v3 + 8);
            local_48 = *(uint32_u *)local_98;
            sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_40)), ((struct s_1455eb7d0_1 *)(&local_98[8])));
            ((fn_t)v4)(v3, &local_48);
        }
        if (*(uint64_u *)&local_98[32] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_98[8], 0);
        }
        if (*(uint64_u *)&local_68[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_68, 0);
        }
        v2 = (struct s_145660bb0_32 *)v2->f0x0_64;
    } while (v2 != v1);
    return;
}

void *xbox__services__Function_void_void__Callable_T18f2d616::vf2(void *a2)
{
    struct xbox__services__Function_void_void__Callable_T18f2d616 *v1;
    uint64_t local_38;
    uint8_t local_28[32];
    uint64_t shadow_2;

    v1 = (struct xbox__services__Function_void_void__Callable_T18f2d616 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    sub_145660230(((struct s_145660230_0 *)(&local_38)), ((char *)((void *)this)) + 8);
    shadow_2 = (uint64_t)&local_38;
    v1->vt = ((struct xbox__services__Function_void_void__Callable_T18f2d616_vtbl *)((void *)&vtable_xbox__services__Function_void_void__Callable_T18f2d616));
    sub_1456603e0(((struct s_1456603e0_0 *)(((char *)((void *)v1)) + 8)), ((struct s_1456603e0_0 *)(&local_38)));
    sub_1456607a0(((uint64_t)(&local_38)), ((struct s_14565e9c0_35 *)(local_38)));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(local_38, 0);
    *(ptr_u *)a2 = v1;
    return a2;
}
