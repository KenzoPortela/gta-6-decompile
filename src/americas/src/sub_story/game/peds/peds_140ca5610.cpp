#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca5610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/audio/audio_14077d8b0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_140ca69e0.h"
#include "americas/src/sub_story/game/peds/peds_140ca6b60.h"
#include "americas/src/sub_story/game/scene/scene_140d81ab0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1412aa760.h"
#include "americas/src/sub_story/game/network/network_141a35040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a010.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a110.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a510.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a570.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a630.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240abb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240adb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240ae70.h"
#include "americas/src/sub_story/game/streaming/streaming_14240afe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b190.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b210.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b270.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b2e0.h"
#include "americas/src/sub_story/game/audio/audio_14240b300.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b350.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b370.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b550.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b600.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b830.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b980.h"
#include "americas/src/sub_story/game/streaming/streaming_14240ba60.h"
#include "americas/src/sub_story/game/streaming/streaming_14240baa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240bae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240bb20.h"
#include "americas/src/sub_story/game/streaming/streaming_14240bb80.h"
#include "americas/src/sub_story/game/streaming/streaming_14240bbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240bbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240bc00.h"
#include "americas/src/sub_story/game/streaming/streaming_14240bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_14240bc40.h"
#include "americas/src/sub_story/game/streaming/streaming_14240bc60.h"
#include "americas/src/sub_story/game/streaming/streaming_14240bfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240c550.h"
#include "americas/src/sub_story/game/streaming/streaming_14240ccd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240cd10.h"
#include "americas/src/sub_story/game/streaming/streaming_14240cd50.h"
#include "americas/src/sub_story/game/streaming/streaming_14240cd90.h"
#include "americas/src/sub_story/game/streaming/streaming_14240cfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240d0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240d140.h"
#include "americas/src/sub_story/game/audio/audio_14240d800.h"
#include "americas/src/sub_story/game/streaming/streaming_14240d880.h"
#include "americas/src/sub_story/game/streaming/streaming_14240d9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240d9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240da20.h"
#include "americas/src/sub_story/game/streaming/streaming_14240da90.h"
#include "americas/src/sub_story/game/streaming/streaming_14240dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240dae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240dba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240dc60.h"
#include "americas/src/sub_story/game/streaming/streaming_14240de70.h"
#include "americas/src/sub_story/game/streaming/streaming_14240dfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e110.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e180.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e440.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e480.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e590.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e830.h"
#include "americas/src/sub_story/game/streaming/streaming_14240eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_14240ec10.h"
#include "americas/src/sub_story/game/streaming/streaming_14240ee30.h"
#include "americas/src/sub_story/game/streaming/streaming_14240ee50.h"
#include "americas/src/sub_story/game/streaming/streaming_14240eec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f030.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f130.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f340.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f380.h"
#include "americas/src/sub_story/game/audio/audio_14240f3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f640.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f680.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f820.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f920.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f990.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240fab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240fbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240fc00.h"
#include "americas/src/sub_story/game/streaming/streaming_14240fc80.h"
#include "americas/src/sub_story/game/streaming/streaming_14240fcb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142410130.h"
#include "americas/src/sub_story/game/streaming/streaming_1424103d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142410560.h"
#include "americas/src/sub_story/game/streaming/streaming_142410620.h"
#include "americas/src/sub_story/game/streaming/streaming_142410870.h"
#include "americas/src/sub_story/game/streaming/streaming_1424108c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142410b80.h"
#include "americas/src/sub_story/game/streaming/streaming_142410ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_142410d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142410e20.h"
#include "americas/src/sub_story/game/streaming/streaming_142410e60.h"
#include "americas/src/sub_story/game/streaming/streaming_142410e90.h"
#include "americas/src/sub_story/game/streaming/streaming_142410eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142411050.h"
#include "americas/src/sub_story/game/streaming/streaming_1424110f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424112b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424112f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142411300.h"
#include "americas/src/sub_story/game/streaming/streaming_142411370.h"
#include "americas/src/sub_story/game/streaming/streaming_142411430.h"
#include "americas/src/sub_story/game/streaming/streaming_1424114a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142411810.h"
#include "americas/src/sub_story/game/streaming/streaming_142411a10.h"
#include "americas/src/sub_story/game/streaming/streaming_142411bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142411be0.h"
#include "americas/src/sub_story/game/streaming/streaming_142411c30.h"
#include "americas/src/sub_story/game/streaming/streaming_142411cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142411dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142411e60.h"
#include "americas/src/sub_story/game/streaming/streaming_142411e90.h"
#include "americas/src/sub_story/game/streaming/streaming_142411f70.h"
#include "americas/src/sub_story/game/streaming/streaming_142411f90.h"
#include "americas/src/sub_story/game/streaming/streaming_142411fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142412030.h"
#include "americas/src/sub_story/game/streaming/streaming_142412140.h"
#include "americas/src/sub_story/game/streaming/streaming_142412f60.h"
#include "americas/src/sub_story/game/streaming/streaming_142413250.h"
#include "americas/src/sub_story/game/streaming/streaming_142414090.h"
#include "americas/src/sub_story/game/streaming/streaming_142414b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142414d20.h"
#include "americas/src/sub_story/game/streaming/streaming_142415200.h"
#include "americas/src/sub_story/game/streaming/streaming_142415300.h"
#include "americas/src/sub_story/game/audio/audio_142415360.h"
#include "americas/src/sub_story/game/audio/audio_1424154c0.h"
#include "americas/src/sub_story/game/audio/audio_142415570.h"
#include "americas/src/sub_story/game/audio/audio_142415660.h"
#include "americas/src/sub_story/game/audio/audio_142415890.h"
#include "americas/src/sub_story/game/streaming/streaming_1424158d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142415b60.h"
#include "americas/src/sub_story/game/audio/audio_142415be0.h"
#include "americas/src/sub_story/game/stats/stats_142415da0.h"
#include "americas/src/sub_story/game/streaming/streaming_142415e30.h"
#include "americas/src/sub_story/game/audio/audio_142415ff0.h"
#include "americas/src/sub_story/game/audio/audio_142416050.h"
#include "americas/src/sub_story/game/streaming/streaming_1424160f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424163b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142416400.h"
#include "americas/src/sub_story/game/streaming/streaming_142416440.h"
#include "americas/src/sub_story/game/streaming/streaming_142416460.h"
#include "americas/src/sub_story/game/streaming/streaming_142416480.h"
#include "americas/src/sub_story/game/streaming/streaming_1424164a0.h"
#include "americas/src/sub_story/game/audio/audio_142416720.h"
#include "americas/src/sub_story/game/audio/audio_142416950.h"
#include "americas/src/sub_story/game/streaming/streaming_142416990.h"
#include "americas/src/sub_story/game/audio/audio_1424169e0.h"
#include "americas/src/sub_story/game/audio/audio_142416c70.h"
#include "americas/src/sub_story/game/audio/audio_142416cd0.h"
#include "americas/src/sub_story/game/audio/audio_142416d60.h"
#include "americas/src/sub_story/game/audio/audio_142416da0.h"
#include "americas/src/sub_story/game/streaming/streaming_142417020.h"
#include "americas/src/sub_story/game/audio/audio_142417210.h"
#include "americas/src/sub_story/game/audio/audio_142417290.h"
#include "americas/src/sub_story/game/audio/audio_1424173d0.h"
#include "americas/src/sub_story/game/audio/audio_142417480.h"
#include "americas/src/sub_story/game/audio/audio_1424174c0.h"
#include "americas/src/sub_story/game/audio/audio_142417500.h"
#include "americas/src/sub_story/game/audio/audio_1424176c0.h"
#include "americas/src/sub_story/game/audio/audio_1424177a0.h"
#include "americas/src/sub_story/game/audio/audio_1424178d0.h"
#include "americas/src/sub_story/game/audio/audio_142417910.h"
#include "americas/src/sub_story/game/audio/audio_1424179a0.h"
#include "americas/src/sub_story/game/audio/audio_1424179f0.h"
#include "americas/src/sub_story/game/audio/audio_142417a50.h"
#include "americas/src/sub_story/game/audio/audio_142417a70.h"
#include "americas/src/sub_story/game/audio/audio_142417af0.h"
#include "americas/src/sub_story/game/audio/audio_142417cd0.h"
#include "americas/src/sub_story/game/audio/audio_142417d30.h"
#include "americas/src/sub_story/game/audio/audio_142417d80.h"
#include "americas/src/sub_story/game/audio/audio_142417da0.h"
#include "americas/src/sub_story/game/audio/audio_142417dc0.h"
#include "americas/src/sub_story/game/audio/audio_142417ef0.h"
#include "americas/src/sub_story/game/peds/peds_142417f50.h"
#include "americas/src/sub_story/game/audio/audio_142417f60.h"
#include "americas/src/sub_story/game/audio/audio_142417fa0.h"
#include "americas/src/sub_story/game/audio/audio_142418010.h"
#include "americas/src/sub_story/game/audio/audio_142418050.h"
#include "americas/src/sub_story/game/audio/audio_142418090.h"
#include "americas/src/sub_story/game/audio/audio_1424180d0.h"
#include "americas/src/sub_story/game/audio/audio_1424180f0.h"
#include "americas/src/sub_story/game/audio/audio_1424181a0.h"
#include "americas/src/sub_story/game/audio/audio_142418210.h"
#include "americas/src/sub_story/game/audio/audio_142418310.h"
#include "americas/src/sub_story/game/audio/audio_1424183f0.h"
#include "americas/src/sub_story/game/audio/audio_142418410.h"
#include "americas/src/sub_story/game/audio/audio_142418490.h"
#include "americas/src/sub_story/game/audio/audio_142418500.h"
#include "americas/src/sub_story/game/audio/audio_1424185e0.h"
#include "americas/src/sub_story/game/audio/audio_142418690.h"
#include "americas/src/sub_story/game/audio/audio_142418830.h"
#include "americas/src/sub_story/game/audio/audio_142418850.h"
#include "americas/src/sub_story/game/audio/audio_142418870.h"
#include "americas/src/sub_story/game/audio/audio_1424188b0.h"
#include "americas/src/sub_story/game/audio/audio_142418920.h"
#include "americas/src/sub_story/game/audio/audio_142418940.h"
#include "americas/src/sub_story/game/audio/audio_142418c10.h"
#include "americas/src/sub_story/game/audio/audio_142418d40.h"
#include "americas/src/sub_story/game/audio/audio_142418d70.h"
#include "americas/src/sub_story/game/audio/audio_142418e90.h"
#include "americas/src/sub_story/game/audio/audio_142418f50.h"
#include "americas/src/sub_story/game/audio/audio_142418fe0.h"
#include "americas/src/sub_story/game/audio/audio_142419080.h"
#include "americas/src/sub_story/game/audio/audio_1424190c0.h"
#include "americas/src/sub_story/game/audio/audio_142419100.h"
#include "americas/src/sub_story/game/audio/audio_1424199c0.h"
#include "americas/src/sub_story/game/audio/audio_142419a30.h"
#include "americas/src/sub_story/game/audio/audio_142419aa0.h"
#include "americas/src/sub_story/game/audio/audio_142419b00.h"
#include "americas/src/sub_story/game/audio/audio_142419b30.h"
#include "americas/src/sub_story/game/audio/audio_142419bb0.h"
#include "americas/src/sub_story/game/audio/audio_142419c60.h"
#include "americas/src/sub_story/game/audio/audio_142419cf0.h"
#include "americas/src/sub_story/game/audio/audio_142419dc0.h"
#include "americas/src/sub_story/game/audio/audio_142419eb0.h"
#include "americas/src/sub_story/game/audio/audio_142419f20.h"
#include "americas/src/sub_story/game/audio/audio_142419f70.h"
#include "americas/src/sub_story/game/audio/audio_142419fc0.h"
#include "americas/src/sub_story/game/audio/audio_14241a040.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"
#include "americas/src/sub_story/game/audio/audio_14241e4c0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_14461a790.h"
#include "americas/src/sub_story/game/audio/audio_14461ad00.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1450864b0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145217a30.h"
#include "americas/src/sub_story/game/audio/audio_1452920f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e50.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"

struct s_140196350_32 *class_146629a40::vf17(struct s_140196350_32 *a2, struct s_1404fb5e0_3 *a3)
{
    uint32_t v1, v2, v6, v11, v16, v17, v19, v21, v24;
    struct s_140ca5610_34 *v3;
    void *v4, *v9, *v20, *v22;
    uint64_t v5, v7, v10;
    struct s_140ca5610_33 *v8;
    struct s_14241e4c0_1 *v12;
    struct s_1404cc440_0 *v13;
    struct s_140ca5610_35 *v14;
    uint8_t v15;
    struct s_140ca5610_32 *v18;
    struct s_140ca6170_0 *v23;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint32_t local_4c;

    v1 = a3->f0x164_32;
    if (__builtin_expect(!!((uint8_t)sub_1454bfbc0(a3, v1, &local_70) == 0), 0)) {
        a2->f0x0_32 = *(uint32_u *)&g_14ab4344c;
        a2->f0x4_32 = 0xffffffff;
    } else {
        v2 = local_70;
        local_6c = 19;
        if (__builtin_expect(!!(v2 != 0xdd245b9c), 0)) {
            if (__builtin_expect(!!(v2 == 0x7cf5b63f), 1)) {
                a3->f0x164_32 = v1 + 1;
                v3 = (struct s_140ca5610_34 *)sub_144eb3750(*(uint32_u *)(this->f0xb0_64 + 156));
                if (v3 == NULL) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                v4 = (void *)sub_144dd30b0(v3->f0x9c_32);
                if (v4 == NULL) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                VCALL(v4, 17)(v4, a2, a3);
                return a2;
            }
            if (*(uint32_u *)(g_146629ce0 + ((int64_t)(int32_t)this->f0x33c_32 << 2)) != v2) {
                if (__builtin_expect(!!(v2 == 0x315f0b7e), 1)) {
                    v5 = sub_141a35040(((struct s_1400016d0_33 *)(this->f0xb0_64)));
                    if (__builtin_expect(!!(v5 == 0), 1)) {
                        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                        return a2;
                    }
                    v6 = a3->f0x164_32 + 1;
                    a3->f0x164_32 = v6;
                    if ((uint8_t)sub_1454bfbc0(a3, v6, &local_70) == 0) {
                        sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                        return a2;
                    }
                    v7 = ((uint64_t)(sub_142416da0(((void *)(v5)), local_70, &local_6c)));
                    goto L_b17;
                }
                if (v2 == 0x177fad9f) {
                    *(uint32_u *)local_68 = 0xffffffff;
                    local_4c = 0xffffffff;
                    v8 = (struct s_140ca5610_33 *)this->f0xb0_64;
                    VCALL(v8, 44)(v8, v1, &local_70);
                    v9 = ((char *)((void *)a3)) + 48;
                    sub_1412aa760(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a3))))), ((struct s_140001550_33 *)(v9)), local_68, &local_4c);
                    v10 = ((uint64_t)(sub_1443dfe00(*(uint32_u *)local_68, local_4c)));
                    if (v10 != 0) {
                        v11 = a3->f0x164_32 + 1;
                        a3->f0x164_32 = v11;
                        if ((uint8_t)sub_1454bfbc0(a3, v11, &local_70) != 0) {
                            v7 = ((uint64_t)(sub_14077d8b0(((void *)(v10)), local_70, &local_6c)));
                            goto L_b17;
                        }
                    }
                    v7 = 0;
                    goto L_b17;
                }
                v12 = (struct s_14241e4c0_1 *)sub_144dd9c90(((struct class_146629d10 *)(this->vt->vf44__purecall(this))), v2);
                if (v12 == NULL) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                a3->f0x164_32 = a3->f0x164_32 + 1;
                v13 = (struct s_1404cc440_0 *)this->vt->vf44__purecall(this);
                v14 = (struct s_140ca5610_35 *)sub_144da31b0(((struct s_140837590_37 *)(a3)));
                if (__builtin_expect(!!(v14 == NULL), 0)) {
                    v15 = 0;
                } else {
                    v15 = v14->f0x7f_8 >> 7;
                }
                v7 = ((uint64_t)(sub_14241e4c0(v13, v12, a3, &local_6c, v15)));
                goto L_b17;
            }
        }
        v16 = v1 + 1;
        a3->f0x164_32 = v16;
        if ((uint8_t)sub_1454bfbc0(a3, v16, &local_70) == 0) {
            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
            return a2;
        }
        v17 = local_70;
        if (!(v17 == 0xad9fe71e || v17 == 0x4dd0098f)) {
            v18 = (struct s_140ca5610_32 *)sub_144dd9c90(((struct class_146629d10 *)(this->vt->vf44__purecall(this))), v17);
            if (v18 == NULL) {
                v7 = this->vt->vf70(this, v17, &local_6c);
            } else {
                v19 = a3->f0x164_32 + 1;
                a3->f0x164_32 = v19;
                if ((uint8_t)sub_1454bfbc0(a3, v19, &local_70) == 0) {
                    sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
                    return a2;
                }
                v20 = (void *)v18->f0x0_64;
                if (__builtin_expect(!!(v20 != NULL), 0)) {
                    v7 = VCALL(v20, 14)(v20, a3, &local_6c);
                } else {
                    v21 = local_70;
                    *(uint32_u *)local_68 = 19;
                    v7 = ((uint64_t)(sub_140ca6170(((struct s_1401a30f0_1 *)(v18->f0x10_64)), v21, local_68)));
                    if (v7 != 0) {
                        local_6c = *(uint32_u *)local_68;
                    }
                }
                    if (__builtin_expect(!!(v7 != 0), 0)) {
                    *(uint128_t *)local_68 = 0;
                    sub_144e59620(*(uint32_u *)v7, ((struct s_140194450_2 *)(local_68)));
                    v23 = ((struct s_1401a30f0_1 *)(*(ptr_u *)local_68));
                    if (v23 == NULL) goto L_b14;
                    if ((uint32_t)sub_1450864b0(((struct s_144dd3390_0 *)(*(uint64_u *)&local_68[8]))) != 0) goto L_b14;
                    v24 = a3->f0x164_32 + 1;
                    a3->f0x164_32 = v24;
                    if ((uint8_t)sub_1454bfbc0(a3, v24, &local_70) == 0) goto L_b14;
                    v22 = (void *)sub_140ca6170(v23, local_70, &local_6c);
                    if (v22 == NULL) goto L_b14;
                }
            }
        } else {
            sub_140ca5ab0(((struct s_140196350_32 *)(local_68)), ((struct s_1400016d0_33 *)(this->f0xb0_64)));
            v7 = *(uint32_u *)local_68;
            local_6c = 18;
        }
    L_b17:
        if (v7 == 0) {
            sub_140ca6b60(a2, ((struct class_1465fb480 *)(this)), 0xe38fcf16, a3);
            return a2;
        }
    L_b14:
        sub_140ca5a30(a2, ((struct class_1465fb480 *)(this)), ((void *)(v7)), local_6c, ((uint64_t)(a3)));
    }
    return a2;
}

void sub_140ca5a30(struct s_140ca5a30_0 *a1, struct s_1452178c0_0 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_140ca5ba0_3 *v1;
    int32_t v2;

    v1 = (struct s_140ca5ba0_3 *)a5;
    a1->f0x0_64 = 0xffffffffffffffff;
    if (a4 == 13) {
        sub_140ca5ba0(a1, a2, *(uint64_u *)a3, v1); return;
    }
    v2 = a4 - 10;
    if (v2 > 8) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0: case 5:
        sub_140ca6b60(a1, a2, *(uint32_u *)a3, v1); return;
    case 1: case 3: case 4: case 7:
        break;
    case 2:
        sub_14461ad00(a1, a2, *(uint32_u *)a3, v1); return;
    case 6:
        sub_14461a790(a1, a2, *(uint64_u *)a3, v1); return;
    case 8:
        sub_140ca6b60(a1, a2, ((uint32_t)(a3)), v1); return;
    default:
        __unreachable();
    }
    return;
}

uint64_t class_146628eb0::vf70(int32_t a2, void *a3)
{
    uint64_t v1;

    v1 = this->f0x690_64;
    if (v1 != 0) {
        return sub_140ca6100(((void *)(v1)), (uint32_t)a2, a3);
    }
    return 0;
}

void sub_140ca5ab0(struct s_140ca5ab0_0 *a1, struct s_140ca5ab0_1 *a2)
{
    uint32_t v1;
    uint32_t local_20;

    if ((uint8_t)sub_144ec33c0(a2) == 0) {
        sub_140ca5b10(&local_20);
        v1 = local_20;
        if ((uint32_t)sub_144e66270(v1) != 0) {
            a1->f0x0_32 = (uint32_t)sub_144e66270(v1);
            a1->f0x4_32 = 0xffffffff;
            return;
        }
    }
    sub_140ca5b20(a1, a2->f0x9c_32); return;
}

void sub_140ca5b10(void *a1)
{
    *(uint64_u *)a1 = 0xffffffffffffffff;
    return;
}

void sub_140ca5b20(struct s_140ca5b20_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5;
    void *v2;
    uint32_t v3;

    v1 = ((uint64_t)(sub_144ec34b0(a2)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a1->f0x0_64 = 0xffffffffe38fcf16;
    } else {
        v2 = (void *)(v1 + 48);
        v3 = (uint32_t)sub_144ec34a0(v2, 10);
        if (v3 != 0 && v3 != 0xe38fcf16) {
            v4 = sub_144ec34a0(v2, 11);
            a1->f0x0_32 = v3;
        } else {
            v5 = sub_144ec34a0(v2, 6);
            v4 = sub_144ec34a0(v2, 7);
            a1->f0x0_32 = v5;
        }
        a1->f0x4_32 = v4;
    }
    return;
}

void sub_140ca5ba0(struct s_140ca5ba0_0 *a1, struct s_1452178c0_0 *a2, uint64_t a3, struct s_140ca5ba0_3 *a4)
{
    uint32_t v1, v4, v5, v7, v8, v11, v12, v15, v16, v17, v22, v23, v25, v27, v31, v32, v36;
    void *v2;
    struct s_144dd33e0_1 *v3;
    struct s_1451fcd90_0 *v6;
    uint64_t v9, v10, v28, v29, v30, v34, v35;
    struct s_144dd3550_0 *v13;
    struct s_140ca5ba0_33 *v14;
    uint8_t v18, v19, v24, v33;
    struct s_144dd3550_0 *v20;
    struct s_140ca5ba0_32 *v21;
    struct s_1451fcd90_0 *v26;
    uint32_t local_42c;
    uint8_t local_428[8];
    uint64_t local_420;
    uint8_t local_418[16];
    uint32_t local_400;
    uint32_t local_3fc;
    uint32_t local_3f8;
    uint32_t local_3f0;
    uint8_t local_3e8[20];
    uint32_t local_398;
    uint8_t local_394[532];
    uint8_t local_6e[46];

    *(uint128_t *)local_418 = 0;
    sub_145414e50(((struct s_144dd3390_0 *)(sub_144ddb100(1))), a3, ((struct s_145414e50_2 *)(local_418)));
    v1 = a4->f0x164_32;
    v2 = *(ptr_u *)local_418;
    if (v1 < a4->f0xc_32) {
        if (v2 != NULL) {
            v3 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_418[8]));
            v4 = (uint32_t)sub_144dd3460(v2, v3);
            if (__builtin_expect(!!(v4 == 49), 0)) {
                v5 = v1 + 1;
                a4->f0x164_32 = v5;
                if ((uint8_t)sub_1454bfbc0(a4, v5, &local_42c) == 0) goto L_b37;
                *(uint64_u *)local_3e8 = 0;
                *(uint64_u *)&local_3e8[8] = 0xffffffff00000000;
                *(uint32_u *)&local_3e8[16] = 0;
                sub_1453c08a0(((struct s_14132ad80_0 *)(local_3e8)), a3);
                v6 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_3e8));
                v7 = local_42c;
                v8 = (uint32_t)sub_1451fcdb0(v6);
                if (v8 == 0) {
                    local_420 = 0xffffffffffffffff;
                } else if (v6 == NULL) {
                    local_420 = 0xffffffffffffffff;
                } else {
                    v9 = 0;
                    v10 = v8 - 1;
                    do {
                        v11 = (uint32_t)(v9 + v10) >> 1;
                        v12 = (uint32_t)sub_1451fcd90(v6, v11);
                        if (v12 < v7) {
                            v9 = v11 + 1;
                        } else {
                            if (v12 <= v7) {
                                sub_145213f90(((struct s_140196350_32 *)(&local_420)), v6, 0xffffffff, v11);
                                goto L_140ca5cd4;
                            }
                            v10 = v11 - 1;
                        }
                    } while ((int32_t)v9 <= (int32_t)v10);
                    local_420 = 0xffffffffffffffff;
                }
            L_140ca5cd4:
                sub_140d81ab0(a1, a2, local_420, a4, 0xffffffff);
                return;
            }
            if (v4 != 51) {
                if (v4 == 64) {
                    memset(&local_398, 0, 532);
                    *(uint32_u *)&local_394[528] = 0xffffffff;
                    *(uint64_u *)&local_394[516] = (uint8_t)sub_144dd33e0(v2, v3, 64, 1) != 0 ? (uint64_t)v2 : 0;
                    sub_1452178c0(a2, local_394);
                    sub_145217a30(a1, ((struct s_145217a30_1 *)(*(uint64_u *)&local_394[516])), ((uint64_t)(local_3e8)), local_398, ((uint64_t)(local_394)), *(uint32_u *)&local_394[512]);
                    return;
                }
                if (v4 != 75) goto L_b37;
                v13 = (struct s_144dd3550_0 *)sub_144ddb100(1);
                sub_145213fe0((uint8_t)a3, (uint32_t)(a3 >> 32), ((struct s_140196350_32 *)(&local_3f8)));
                v14 = (struct s_140ca5ba0_33 *)sub_144dd3550(v13, local_3f8, 75);
                if (v14 == NULL) goto L_b37;
                v15 = a4->f0x164_32 + 1;
                a4->f0x164_32 = v15;
                if ((uint8_t)sub_1454bfbc0(a4, v15, &local_42c) == 0) goto L_b37;
                if (__builtin_expect(!!(v14->f0x5_16 == 0), 0)) {
                    v16 = *(uint32_u *)&g_14ab4344c;
                    goto L_b33;
                }
                v17 = local_42c;
                v18 = 0;
                do {
                    *(uint64_u *)local_3e8 = 0;
                    *(uint64_u *)&local_3e8[8] = 0xffffffff00000000;
                    *(uint32_u *)&local_3e8[16] = 0;
                    sub_1453c08a0(((struct s_14132ad80_0 *)(local_3e8)), (uint64_t)*(uint32_u *)(((char *)((void *)v14)) + ((uint64_t)v18 << 2) + 7) | 0xffffffff00000000);
                    sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)local_3e8)), *(uint32_u *)&local_3e8[12], ((struct s_140196350_32 *)(local_428)), v17);
                    a1->f0x0_64 = *(uint64_u *)local_428;
                    sub_145213ee0(a1, ((struct s_140196350_32 *)(local_428)));
                    if (*(uint32_u *)local_428 - 1 < 0xfffffffd) {
                        return;
                    }
                    v19 = v18 + 1;
                    v18 = v19;
                } while (v14->f0x5_16 > (uint16_t)v18);
                v16 = *(uint32_u *)&g_14ab4344c;
                goto L_b33;
            }
            v20 = (struct s_144dd3550_0 *)sub_144ddb100(1);
            sub_145213fe0((uint8_t)a3, (uint32_t)(a3 >> 32), ((struct s_140196350_32 *)(&local_3f0)));
            v21 = (struct s_140ca5ba0_32 *)sub_144dd3550(v20, local_3f0, 51);
            if (v21 == NULL) goto L_b37;
            v22 = a4->f0x164_32 + 1;
            a4->f0x164_32 = v22;
            if ((uint8_t)sub_1454bfbc0(a4, v22, &local_42c) == 0) goto L_b37;
            if (__builtin_expect(!!(v21->f0x5_16 == 0), 1)) {
                v16 = *(uint32_u *)&g_14ab4344c;
                goto L_b33;
            }
            v23 = local_42c;
            v24 = 0;
            do {
                v25 = *(uint32_u *)&g_14ab4344c;
                *(uint64_u *)local_3e8 = 0;
                *(uint64_u *)&local_3e8[8] = 0xffffffff00000000;
                *(uint32_u *)&local_3e8[16] = 0;
                a1->f0x0_32 = v25;
                sub_1453c08a0(((struct s_14132ad80_0 *)(local_3e8)), (uint64_t)*(uint32_u *)(((char *)((void *)v21)) + ((uint64_t)v24 << 2) + 7) | 0xffffffff00000000);
                v26 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_3e8));
                v27 = (uint32_t)sub_1451fcdb0(v26);
                if (__builtin_expect(!!(v27 == 0), 0)) {
                    *(uint64_u *)local_428 = 0xffffffffffffffff;
                    v28 = (uint64_t)local_428;
                } else if (v26 == NULL) {
                    *(uint64_u *)local_428 = 0xffffffffffffffff;
                    v28 = (uint64_t)local_428;
                } else {
                    v29 = 0;
                    v30 = v27 - 1;
                    do {
                        v31 = (uint32_t)(v29 + v30) >> 1;
                        v32 = (uint32_t)sub_1451fcd90(v26, v31);
                        if (__builtin_expect(!!(v32 < v23), 0)) {
                            v29 = v31 + 1;
                        } else {
                            if (__builtin_expect(!!(v32 <= v23), 1)) {
                                sub_145213f90(((struct s_140196350_32 *)(local_428)), v26, *(uint32_u *)&local_3e8[12], v31);
                                v28 = (uint64_t)local_428;
                                goto L_b30;
                            }
                            v30 = v31 - 1;
                        }
                    } while ((int32_t)v29 <= (int32_t)v30);
                    *(uint64_u *)local_428 = 0xffffffffffffffff;
                    v28 = (uint64_t)local_428;
                }
            L_b30:
                a1->f0x0_64 = *(uint64_u *)local_428;
                sub_145213ee0(a1, ((struct s_140196350_32 *)(v28)));
                if (*(uint32_u *)local_428 - 1 < 0xfffffffd) {
                    return;
                }
                v33 = v24 + 1;
                v24 = v33;
            } while (v21->f0x5_16 > (uint16_t)v24);
            v16 = *(uint32_u *)&g_14ab4344c;
            goto L_b33;
        }
    }
    if (v2 == NULL) {
        v16 = *(uint32_u *)&g_14ab4344c;
        goto L_b33;
    }
L_b37:
    if (__builtin_expect(!!((uint32_t)sub_1450864b0(((struct s_144dd3390_0 *)(*(uint64_u *)&local_418[8]))) == 1), 1)) {
        sub_145171d80(((struct s_140c6e9c0_1 *)(local_418)), &local_3fc);
        v34 = local_3fc;
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
        v35 = v34 | 0xffffffff00000000;
        sub_1452920f0(local_428, v35, local_3e8, a2);
        v36 = *(uint32_u *)local_428;
        if (v36 + 2 > 2 && v36 != *(uint32_u *)&g_14ab4344c) {
            a1->f0x0_32 = v36;
            a1->f0x4_32 = 0xffffffff;
        } else {
            a1->f0x0_64 = v35;
        }
        sub_144de1380(local_6e);
        return;
    }
    sub_145171d80(((struct s_140c6e9c0_1 *)(local_418)), &local_400);
    v16 = local_400;
L_b33:
    a1->f0x0_32 = v16;
    a1->f0x4_32 = 0xffffffff;
    return;
}

uint64_t sub_140ca6100(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > 776332175), 0)) {
        if (__builtin_expect(!!(a2 == 776332176), 1)) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 104;
        } else {
            if (a2 != 1509277591) {
                return sub_140ca69e0(a1, (uint32_t)a2, a3);
            }
            v1 = (uint64_t)a1 + 96;
            *(uint32_u *)a3 = 13;
        }
    } else if (a2 == -1989827774) {
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 84;
    } else {
        if (__builtin_expect(!!(a2 != -1193573838), 0)) {
            return sub_140ca69e0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 88;
    }
    return v1;
}

void *sub_140ca6170(struct s_140ca6170_0 *a1, int32_t a2, void *a3)
{
    uint32_t v1, v2, v7, v9, v13, v15, v18, v20, v22;
    void *v3, *v4, *v11, *v16;
    uint64_t v5, v6, v8, v10, v12, v14, v17, v19, v21;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 98), 0)) {
        return ((void *)(sub_140ca6830(a1, (uint32_t)a2, a3)));
    }
    v2 = v1 + 11;
    if (v2 >= 340) {
        return NULL;
    }
    switch ((uint64_t)v2) {
    case 0:
        return ((void * (*)(FD_ANYARGS))sub_142418920)(a1, (uint32_t)a2, a3, 104);
    case 1:
        return ((void * (*)(FD_ANYARGS))sub_1424181a0)(a1, (uint32_t)a2, a3, 104);
    case 2:
        return ((void * (*)(FD_ANYARGS))sub_142415300)(a1, (uint32_t)a2, a3, 104);
    case 3:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142414090)(a1, (uint32_t)a2, a3, 104)));
    case 4:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424112b0)(a1, (uint32_t)a2, a3, 104)));
    case 5:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240f820)(a1, (uint32_t)a2, a3, 104)));
    case 6:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240e830)(a1, (uint32_t)a2, a3, 104)));
    case 7:
        return ((void * (*)(FD_ANYARGS))sub_14240a0f0)(a1, (uint32_t)a2, a3, 104);
    case 8:
        return ((void * (*)(FD_ANYARGS))sub_14240a0d0)(a1, (uint32_t)a2, a3, 104);
    case 9: case 10: case 109: case 211: case 259: case 310:
        return NULL;
    case 11:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240a010)(a1, (uint32_t)a2, a3, 104)));
    case 12:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240a110)(a1, (uint32_t)a2, a3, 104)));
    case 13:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_140ca69e0)(a1, (uint32_t)a2, a3, 104)));
    case 14:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240a3b0)(a1, (uint32_t)a2, a3, 104)));
    case 15:
        if (__builtin_expect(!!(a2 < -1625252534), 0)) {
            if (a2 == -1989827774) {
                *(uint32_u *)a3 = 4;
                v3 = ((char *)((void *)a1)) + 84;
            } else {
                if (a2 != -1705806678) {
                    return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_140ca69e0)(a1, (uint32_t)a2, a3, 104)));
                }
                *(uint32_u *)a3 = 9;
                v3 = ((char *)((void *)a1)) + 100;
            }
        } else if (a2 == -1625252534) {
            *(uint32_u *)a3 = 6;
            v3 = ((char *)((void *)a1)) + 96;
        } else if (a2 == -1399506010) {
            *(uint32_u *)a3 = 13;
            v3 = ((char *)((void *)a1)) + 104;
        } else {
            if (__builtin_expect(!!(a2 != -176610206), 0)) {
                return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_140ca69e0)(a1, (uint32_t)a2, a3, 104)));
            }
            *(uint32_u *)a3 = 13;
            v3 = ((char *)((void *)a1)) + 88;
        }
        return v3;
    case 16:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240a4c0)(a1, (uint32_t)a2, a3, 104)));
    case 17:
        return ((void * (*)(FD_ANYARGS))sub_14240a4f0)(a1, (uint32_t)a2, a3, 104);
    case 18:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240a510)(a1, (uint32_t)a2, a3, 104)));
    case 19:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240a570)(a1, (uint32_t)a2, a3, 104)));
    case 20:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_140ca6100)(a1, (uint32_t)a2, a3, 104)));
    case 21:
        return ((void * (*)(FD_ANYARGS))sub_14077d8b0)(a1, (uint32_t)a2, a3, 104);
    case 22:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240a630)(a1, (uint32_t)a2, a3, 104)));
    case 23:
        return ((void * (*)(FD_ANYARGS))sub_14240a8b0)(a1, (uint32_t)a2, a3, 104);
    case 24:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240a8d0)(a1, (uint32_t)a2, a3, 104)));
    case 25:
        if (__builtin_expect(!!(a2 < -113991248), 0)) {
            if (__builtin_expect(!!(a2 > -1374338751), 0)) {
                if (a2 == -1374338750) {
                    *(uint32_u *)a3 = 9;
                    v4 = ((char *)((void *)a1)) + 120;
                } else {
                    if (a2 != -1193573838) {
                        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_140ca69e0)(a1, (uint32_t)a2, a3, 104)));
                    }
                    *(uint32_u *)a3 = 13;
                    v4 = ((char *)((void *)a1)) + 84;
                }
            } else if (a2 == -1917736393) {
                *(uint32_u *)a3 = 12;
                v4 = ((char *)((void *)a1)) + 124;
            } else {
                if (a2 != -1494304301) {
                    return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_140ca69e0)(a1, (uint32_t)a2, a3, 104)));
                }
                *(uint32_u *)a3 = 9;
                v4 = ((char *)((void *)a1)) + 100;
            }
        } else if (a2 < 845735048) {
            if (a2 == -113991248) {
                *(uint32_u *)a3 = 9;
                v4 = ((char *)((void *)a1)) + 108;
            } else {
                if (a2 != 356314686) {
                    return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_140ca69e0)(a1, (uint32_t)a2, a3, 104)));
                }
                *(uint32_u *)a3 = 9;
                v4 = ((char *)((void *)a1)) + 104;
            }
        } else if (a2 == 845735048) {
            *(uint32_u *)a3 = 9;
            v4 = ((char *)((void *)a1)) + 116;
        } else if (a2 == 880036672) {
            *(uint32_u *)a3 = 9;
            v4 = ((char *)((void *)a1)) + 112;
        } else {
            if (a2 != 1509277591) {
                return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_140ca69e0)(a1, (uint32_t)a2, a3, 104)));
            }
            *(uint32_u *)a3 = 13;
            v4 = ((char *)((void *)a1)) + 92;
        }
        return v4;
    case 26:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240abb0)(a1, (uint32_t)a2, a3, 104)));
    case 27:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240adb0)(a1, (uint32_t)a2, a3, 104)));
    case 28:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240ae70)(a1, (uint32_t)a2, a3, 104)));
    case 29:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240afe0)(a1, (uint32_t)a2, a3, 104)));
    case 30:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240b190)(a1, (uint32_t)a2, a3, 104)));
    case 31:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240b210)(a1, (uint32_t)a2, a3, 104)));
    case 32:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240b270)(a1, (uint32_t)a2, a3, 104)));
    case 33:
        return ((void * (*)(FD_ANYARGS))sub_14240b2e0)(a1, (uint32_t)a2, a3, 104);
    case 34:
        return ((void * (*)(FD_ANYARGS))sub_14240b300)(a1, (uint32_t)a2, a3, 104);
    case 35:
        return ((void * (*)(FD_ANYARGS))sub_14240b350)(a1, (uint32_t)a2, a3, 104);
    case 36:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240b370)(a1, (uint32_t)a2, a3, 104)));
    case 37:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240b550)(a1, (uint32_t)a2, a3, 104)));
    case 38:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240b5d0)(a1, (uint32_t)a2, a3, 104)));
    case 39:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240b600)(a1, (uint32_t)a2, a3, 104)));
    case 40:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240b6a0)(a1, (uint32_t)a2, a3, 104)));
    case 41:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240b830)(a1, (uint32_t)a2, a3, 104)));
    case 42:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240b980)(a1, (uint32_t)a2, a3, 104)));
    case 43:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240ba60)(a1, (uint32_t)a2, a3, 104)));
    case 44:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240baa0)(a1, (uint32_t)a2, a3, 104)));
    case 45:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240bae0)(a1, (uint32_t)a2, a3, 104)));
    case 46:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240bb20)(a1, (uint32_t)a2, a3, 104)));
    case 47:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240bb80)(a1, (uint32_t)a2, a3, 104)));
    case 48:
        return ((void * (*)(FD_ANYARGS))sub_14240bbc0)(a1, (uint32_t)a2, a3, 104);
    case 49:
        return ((void * (*)(FD_ANYARGS))sub_14240bbe0)(a1, (uint32_t)a2, a3, 104);
    case 50:
        return ((void * (*)(FD_ANYARGS))sub_14240bc00)(a1, (uint32_t)a2, a3, 104);
    case 51:
        return ((void * (*)(FD_ANYARGS))sub_14240bc20)(a1, (uint32_t)a2, a3, 104);
    case 52:
        return ((void * (*)(FD_ANYARGS))sub_14240bc40)(a1, (uint32_t)a2, a3, 104);
    case 53:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240bc60)(a1, (uint32_t)a2, a3, 104)));
    case 54:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240bfa0)(a1, (uint32_t)a2, a3, 104)));
    case 55:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240c550)(a1, (uint32_t)a2, a3, 104)));
    case 56:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240ccd0)(a1, (uint32_t)a2, a3, 104)));
    case 57:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240cd10)(a1, (uint32_t)a2, a3, 104)));
    case 58:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240cd50)(a1, (uint32_t)a2, a3, 104)));
    case 59:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240cd90)(a1, (uint32_t)a2, a3, 104)));
    case 60:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240cfc0)(a1, (uint32_t)a2, a3, 104)));
    case 61:
        return ((void * (*)(FD_ANYARGS))sub_14240d0d0)(a1, (uint32_t)a2, a3, 104);
    case 62:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240d140)(a1, (uint32_t)a2, a3, 104)));
    case 63:
        return ((void * (*)(FD_ANYARGS))sub_14240d800)(a1, (uint32_t)a2, a3, 104);
    case 64:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240d880)(a1, (uint32_t)a2, a3, 104)));
    case 65:
        if (a2 > 86868476) {
            if (a2 == 86868477) {
                v5 = 20;
            } else if (a2 == 184765393) {
                v5 = 4;
            } else {
                if (a2 != 1681012179) {
                    return NULL;
                }
                v5 = 36;
            }
        } else if (a2 == -1995508989) {
            v5 = 28;
        } else if (a2 == -1707539438) {
            v5 = 12;
        } else {
            if (a2 != -276202522) {
                return NULL;
            }
            v5 = 44;
        }
        *(uint32_u *)a3 = 13;
        return ((char *)((void *)a1)) + v5;
    case 66:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240d9a0)(a1, (uint32_t)a2, a3, 104)));
    case 67:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240d9e0)(a1, (uint32_t)a2, a3, 104)));
    case 68:
        return ((void * (*)(FD_ANYARGS))sub_14240da20)(a1, (uint32_t)a2, a3, 104);
    case 69:
        return ((void * (*)(FD_ANYARGS))sub_14240da90)(a1, (uint32_t)a2, a3, 104);
    case 70:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240dab0)(a1, (uint32_t)a2, a3, 104)));
    case 71:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240dae0)(a1, (uint32_t)a2, a3, 104)));
    case 72:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240dba0)(a1, (uint32_t)a2, a3, 104)));
    case 73:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240dc60)(a1, (uint32_t)a2, a3, 104)));
    case 74:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240de70)(a1, (uint32_t)a2, a3, 104)));
    case 75:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240dfa0)(a1, (uint32_t)a2, a3, 104)));
    case 76:
        return ((void * (*)(FD_ANYARGS))sub_14240e0f0)(a1, (uint32_t)a2, a3, 104);
    case 77:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240e110)(a1, (uint32_t)a2, a3, 104)));
    case 78:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240e180)(a1, (uint32_t)a2, a3, 104)));
    case 79:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240e3e0)(a1, (uint32_t)a2, a3, 104)));
    case 80:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240e440)(a1, (uint32_t)a2, a3, 104)));
    case 81:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240e480)(a1, (uint32_t)a2, a3, 104)));
    case 82:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240e590)(a1, (uint32_t)a2, a3, 104)));
    case 83:
        return ((void * (*)(FD_ANYARGS))sub_14240e6b0)(a1, (uint32_t)a2, a3, 104);
    case 84:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240e6d0)(a1, (uint32_t)a2, a3, 104)));
    case 85:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240e7f0)(a1, (uint32_t)a2, a3, 104)));
    case 86:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240eb90)(a1, (uint32_t)a2, a3, 104)));
    case 87:
        return ((void * (*)(FD_ANYARGS))sub_14240ec10)(a1, (uint32_t)a2, a3, 104);
    case 88:
        return ((void * (*)(FD_ANYARGS))sub_14240ee30)(a1, (uint32_t)a2, a3, 104);
    case 89:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240ee50)(a1, (uint32_t)a2, a3, 104)));
    case 90:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240eec0)(a1, (uint32_t)a2, a3, 104)));
    case 91:
        return ((void * (*)(FD_ANYARGS))sub_14240f030)(a1, (uint32_t)a2, a3, 104);
    case 92:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240f0b0)(a1, (uint32_t)a2, a3, 104)));
    case 93:
        return ((void * (*)(FD_ANYARGS))sub_14240f130)(a1, (uint32_t)a2, a3, 104);
    case 94:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240f1a0)(a1, (uint32_t)a2, a3, 104)));
    case 95:
        return ((void * (*)(FD_ANYARGS))sub_14240f2c0)(a1, (uint32_t)a2, a3, 104);
    case 96:
        return ((void * (*)(FD_ANYARGS))sub_14240f340)(a1, (uint32_t)a2, a3, 104);
    case 97:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240f380)(a1, (uint32_t)a2, a3, 104)));
    case 98:
        return ((void * (*)(FD_ANYARGS))sub_14240f3c0)(a1, (uint32_t)a2, a3, 104);
    case 99:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240f640)(a1, (uint32_t)a2, a3, 104)));
    case 100:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240f680)(a1, (uint32_t)a2, a3, 104)));
    case 101:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240f920)(a1, (uint32_t)a2, a3, 104)));
    case 102:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240f990)(a1, (uint32_t)a2, a3, 104)));
    case 103:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240f9a0)(a1, (uint32_t)a2, a3, 104)));
    case 104:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240f9f0)(a1, (uint32_t)a2, a3, 104)));
    case 105:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240fab0)(a1, (uint32_t)a2, a3, 104)));
    case 106:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240fbb0)(a1, (uint32_t)a2, a3, 104)));
    case 107:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240fc00)(a1, (uint32_t)a2, a3, 104)));
    case 108:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240fc80)(a1, (uint32_t)a2, a3, 104)));
    case 110:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14240fcb0)(a1, (uint32_t)a2, a3, 104)));
    case 111:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142410130)(a1, (uint32_t)a2, a3, 104)));
    case 112:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424103d0)(a1, (uint32_t)a2, a3, 104)));
    case 113:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142410560)(a1, (uint32_t)a2, a3, 104)));
    case 114:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142410620)(a1, (uint32_t)a2, a3, 104)));
    case 115:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142410870)(a1, (uint32_t)a2, a3, 104)));
    case 116:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424108c0)(a1, (uint32_t)a2, a3, 104)));
    case 117:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142410b80)(a1, (uint32_t)a2, a3, 104)));
    case 118:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142410ca0)(a1, (uint32_t)a2, a3, 104)));
    case 119:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142410d60)(a1, (uint32_t)a2, a3, 104)));
    case 120:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142410e20)(a1, (uint32_t)a2, a3, 104)));
    case 121:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142410e60)(a1, (uint32_t)a2, a3, 104)));
    case 122:
        return ((void * (*)(FD_ANYARGS))sub_142410e90)(a1, (uint32_t)a2, a3, 104);
    case 123:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142410eb0)(a1, (uint32_t)a2, a3, 104)));
    case 124:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142411050)(a1, (uint32_t)a2, a3, 104)));
    case 125:
        return ((void * (*)(FD_ANYARGS))sub_141c0bf90)(a1, (uint32_t)a2, a3, 104);
    case 126:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424110f0)(a1, (uint32_t)a2, a3, 104)));
    case 127:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424112f0)(a1, (uint32_t)a2, a3, 104)));
    case 128:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424112f0)(a1, (uint32_t)a2, a3, 104)));
    case 129:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142411300)(a1, (uint32_t)a2, a3, 104)));
    case 130:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142411370)(a1, (uint32_t)a2, a3, 104)));
    case 131:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142411430)(a1, (uint32_t)a2, a3, 104)));
    case 132:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424114a0)(a1, (uint32_t)a2, a3, 104)));
    case 133:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142411810)(a1, (uint32_t)a2, a3, 104)));
    case 134:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142411a10)(a1, (uint32_t)a2, a3, 104)));
    case 135:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142411bb0)(a1, (uint32_t)a2, a3, 104)));
    case 136:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142411be0)(a1, (uint32_t)a2, a3, 104)));
    case 137:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142411c30)(a1, (uint32_t)a2, a3, 104)));
    case 138:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142411cb0)(a1, (uint32_t)a2, a3, 104)));
    case 139:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142411dd0)(a1, (uint32_t)a2, a3, 104)));
    case 140:
        return ((void * (*)(FD_ANYARGS))sub_142411e60)(a1, (uint32_t)a2, a3, 104);
    case 141:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142411e90)(a1, (uint32_t)a2, a3, 104)));
    case 142:
        return ((void * (*)(FD_ANYARGS))sub_142411f70)(a1, (uint32_t)a2, a3, 104);
    case 143:
        return ((void * (*)(FD_ANYARGS))sub_142411f90)(a1, (uint32_t)a2, a3, 104);
    case 144:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142411fb0)(a1, (uint32_t)a2, a3, 104)));
    case 145:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142412030)(a1, (uint32_t)a2, a3, 104)));
    case 146:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142412140)(a1, (uint32_t)a2, a3, 104)));
    case 147:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142412f60)(a1, (uint32_t)a2, a3, 104)));
    case 148:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142413250)(a1, (uint32_t)a2, a3, 104)));
    case 149:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142414b50)(a1, (uint32_t)a2, a3, 104)));
    case 150:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142414d20)(a1, (uint32_t)a2, a3, 104)));
    case 151:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142415200)(a1, (uint32_t)a2, a3, 104)));
    case 152:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142415360)(a1, (uint32_t)a2, a3, 104)));
    case 153:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424154c0)(a1, (uint32_t)a2, a3, 104)));
    case 154:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142415570)(a1, (uint32_t)a2, a3, 104)));
    case 155:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142415660)(a1, (uint32_t)a2, a3, 104)));
    case 156:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142415890)(a1, (uint32_t)a2, a3, 104)));
    case 157:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424158d0)(a1, (uint32_t)a2, a3, 104)));
    case 158:
        if (a2 > 986970202) {
            if (a2 == 1980270498) {
                v6 = 24;
                v7 = 10;
                *(uint32_u *)a3 = v7;
                return ((char *)((void *)a1)) + v6;
            }
            if (a2 == 1082082358) {
                v6 = 28;
                v7 = 17;
                *(uint32_u *)a3 = v7;
                return ((char *)((void *)a1)) + v6;
            }
            if (a2 != 986970203) {
                return NULL;
            }
            v6 = 12;
        } else {
            if (a2 == -1408766367) {
                v6 = 16;
                v7 = 6;
                *(uint32_u *)a3 = v7;
                return ((char *)((void *)a1)) + v6;
            }
            if (a2 == -807004361) {
                v6 = 4;
                v7 = 13;
                *(uint32_u *)a3 = v7;
                return ((char *)((void *)a1)) + v6;
            }
            if (a2 != 303342407) {
                return NULL;
            }
            v6 = 20;
        }
        v7 = 12;
        *(uint32_u *)a3 = v7;
        return ((char *)((void *)a1)) + v6;
    case 159:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142415b60)(a1, (uint32_t)a2, a3, 104)));
    case 160:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142415be0)(a1, (uint32_t)a2, a3, 104)));
    case 161:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142415da0)(a1, (uint32_t)a2, a3, 104)));
    case 162:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142415e30)(a1, (uint32_t)a2, a3, 104)));
    case 163:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142415ff0)(a1, (uint32_t)a2, a3, 104)));
    case 164:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142416050)(a1, (uint32_t)a2, a3, 104)));
    case 165:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424160f0)(a1, (uint32_t)a2, a3, 104)));
    case 166:
        return ((void * (*)(FD_ANYARGS))sub_1424163b0)(a1, (uint32_t)a2, a3, 104);
    case 167:
        return ((void * (*)(FD_ANYARGS))sub_142416400)(a1, (uint32_t)a2, a3, 104);
    case 168:
        return ((void * (*)(FD_ANYARGS))sub_142416440)(a1, (uint32_t)a2, a3, 104);
    case 169:
        return ((void * (*)(FD_ANYARGS))sub_142416460)(a1, (uint32_t)a2, a3, 104);
    case 170:
        return ((void * (*)(FD_ANYARGS))sub_142416480)(a1, (uint32_t)a2, a3, 104);
    case 171:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424164a0)(a1, (uint32_t)a2, a3, 104)));
    case 172:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142416720)(a1, (uint32_t)a2, a3, 104)));
    case 173:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142416950)(a1, (uint32_t)a2, a3, 104)));
    case 174:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142416990)(a1, (uint32_t)a2, a3, 104)));
    case 175:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424169e0)(a1, (uint32_t)a2, a3, 104)));
    case 176:
        if (a2 < -518772477) {
            if (a2 > -1123323258) {
                if (a2 >= -996627024) {
                    if (a2 == -996627024) {
                        v8 = 76;
                        v9 = 17;
                        *(uint32_u *)a3 = v9;
                        return ((char *)((void *)a1)) + v8;
                    }
                    if (__builtin_expect(!!(a2 == -762093104), 0)) {
                        v8 = 56;
                        v9 = 17;
                        *(uint32_u *)a3 = v9;
                        return ((char *)((void *)a1)) + v8;
                    }
                    if (a2 != -559943181) {
                        return NULL;
                    }
                    v8 = 68;
                    v9 = 17;
                    *(uint32_u *)a3 = v9;
                    return ((char *)((void *)a1)) + v8;
                }
                if (__builtin_expect(!!(a2 == -1123323257), 0)) {
                    v8 = 104;
                    v9 = 17;
                    *(uint32_u *)a3 = v9;
                    return ((char *)((void *)a1)) + v8;
                }
                if (a2 != -1024241416) {
                    return NULL;
                }
                v8 = 148;
            } else {
                if (a2 >= -1496306659) {
                    if (a2 == -1496306659) {
                        v8 = 32;
                        v9 = 17;
                        *(uint32_u *)a3 = v9;
                        return ((char *)((void *)a1)) + v8;
                    }
                    if (__builtin_expect(!!(a2 == -1398899147), 0)) {
                        v8 = 20;
                        v9 = 17;
                        *(uint32_u *)a3 = v9;
                        return ((char *)((void *)a1)) + v8;
                    }
                    if (a2 != -1167308091) {
                        return NULL;
                    }
                    v8 = 16;
                    v9 = 12;
                    *(uint32_u *)a3 = v9;
                    return ((char *)((void *)a1)) + v8;
                }
                if (__builtin_expect(!!(a2 == -1962247003), 0)) {
                    v8 = 96;
                    v9 = 17;
                    *(uint32_u *)a3 = v9;
                    return ((char *)((void *)a1)) + v8;
                }
                if (a2 != -1499998819) {
                    return NULL;
                }
                v8 = 144;
            }
            v9 = 9;
            *(uint32_u *)a3 = v9;
            return ((char *)((void *)a1)) + v8;
        }
        if (a2 >= 574357743) {
            if (a2 > 1535898313) {
                if (a2 == 1535898314) {
                    v8 = 156;
                    v9 = 17;
                    *(uint32_u *)a3 = v9;
                    return ((char *)((void *)a1)) + v8;
                }
                if (__builtin_expect(!!(a2 == 1790097946), 0)) {
                    v8 = 44;
                    v9 = 17;
                    *(uint32_u *)a3 = v9;
                    return ((char *)((void *)a1)) + v8;
                }
                if (a2 != 1922748060) {
                    return NULL;
                }
                v8 = 152;
                v9 = 15;
                *(uint32_u *)a3 = v9;
                return ((char *)((void *)a1)) + v8;
            }
            if (a2 == 574357743) {
                v8 = 84;
                v9 = 17;
                *(uint32_u *)a3 = v9;
                return ((char *)((void *)a1)) + v8;
            }
            if (a2 == 1042761609) {
                v8 = 116;
                v9 = 13;
                *(uint32_u *)a3 = v9;
                return ((char *)((void *)a1)) + v8;
            }
            if (a2 == 1055073778) {
                v8 = 4;
                v9 = 13;
                *(uint32_u *)a3 = v9;
                return ((char *)((void *)a1)) + v8;
            }
            return NULL;
        }
        if (a2 < -402243378) {
            if (a2 == -518772477) {
                v8 = 24;
                v9 = 17;
                *(uint32_u *)a3 = v9;
                return ((char *)((void *)a1)) + v8;
            }
            if (a2 != -477145075) {
                return NULL;
            }
            v8 = 128;
            v9 = 17;
            *(uint32_u *)a3 = v9;
            return ((char *)((void *)a1)) + v8;
        }
        if (a2 == -402243378) {
            v8 = 136;
            v9 = 17;
            *(uint32_u *)a3 = v9;
            return ((char *)((void *)a1)) + v8;
        }
        if (a2 == -21497638) {
            v8 = 124;
        } else {
            if (a2 != 409894800) {
                return NULL;
            }
            v8 = 12;
        }
        v9 = 12;
        *(uint32_u *)a3 = v9;
        return ((char *)((void *)a1)) + v8;
    case 177:
        return ((void * (*)(FD_ANYARGS))sub_142416c70)(a1, (uint32_t)a2, a3, 104);
    case 178:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142416cd0)(a1, (uint32_t)a2, a3, 104)));
    case 179:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142416d60)(a1, (uint32_t)a2, a3, 104)));
    case 180:
        return ((void * (*)(FD_ANYARGS))sub_142416da0)(a1, (uint32_t)a2, a3, 104);
    case 181:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417020)(a1, (uint32_t)a2, a3, 104)));
    case 182:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417210)(a1, (uint32_t)a2, a3, 104)));
    case 183:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417290)(a1, (uint32_t)a2, a3, 104)));
    case 184:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424173d0)(a1, (uint32_t)a2, a3, 104)));
    case 185:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417480)(a1, (uint32_t)a2, a3, 104)));
    case 186:
        return ((void * (*)(FD_ANYARGS))sub_1424174c0)(a1, (uint32_t)a2, a3, 104);
    case 187:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417500)(a1, (uint32_t)a2, a3, 104)));
    case 188:
        if (a2 == 1783694977) {
            v10 = 8;
        } else {
            if (a2 != -687893118) {
                return NULL;
            }
            v10 = 12;
        }
        *(uint32_u *)a3 = 9;
        return ((char *)((void *)a1)) + v10;
    case 189:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424176c0)(a1, (uint32_t)a2, a3, 104)));
    case 190:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424177a0)(a1, (uint32_t)a2, a3, 104)));
    case 191:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424178d0)(a1, (uint32_t)a2, a3, 104)));
    case 192:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417910)(a1, (uint32_t)a2, a3, 104)));
    case 193:
        return ((void * (*)(FD_ANYARGS))sub_1424179a0)(a1, (uint32_t)a2, a3, 104);
    case 194:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424179f0)(a1, (uint32_t)a2, a3, 104)));
    case 195:
        return ((void * (*)(FD_ANYARGS))sub_142417a50)(a1, (uint32_t)a2, a3, 104);
    case 196:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417a70)(a1, (uint32_t)a2, a3, 104)));
    case 197:
        return ((void * (*)(FD_ANYARGS))sub_142417af0)(a1, (uint32_t)a2, a3, 104);
    case 198:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417b90)(a1, (uint32_t)a2, a3, 104)));
    case 199:
        if (a2 == -1495950255) {
            *(uint32_u *)a3 = 12;
            v11 = ((char *)((void *)a1)) + 32;
        } else {
            if (a2 != -1386006167) {
                return ((void * (*)(FD_ANYARGS))sub_142417af0)(a1, (uint32_t)a2, a3, 104);
            }
            *(uint32_u *)a3 = 9;
            v11 = ((char *)((void *)a1)) + 28;
        }
        return v11;
    case 200:
        if (a2 < 315011454) {
            if (a2 == -684523798) {
                v12 = 40;
                v13 = 9;
                *(uint32_u *)a3 = v13;
                return ((char *)((void *)a1)) + v12;
            }
            if (a2 == -299818010) {
                v12 = 12;
                v13 = 17;
                *(uint32_u *)a3 = v13;
                return ((char *)((void *)a1)) + v12;
            }
        } else {
            if (__builtin_expect(!!(a2 == 315011454), 0)) {
                v12 = 32;
                v13 = 12;
                *(uint32_u *)a3 = v13;
                return ((char *)((void *)a1)) + v12;
            }
            if (__builtin_expect(!!(a2 == 1569722047), 0)) {
                v12 = 36;
                v13 = 4;
                *(uint32_u *)a3 = v13;
                return ((char *)((void *)a1)) + v12;
            }
            if (a2 == 1100277964) {
                v12 = 24;
                v13 = 17;
                *(uint32_u *)a3 = v13;
                return ((char *)((void *)a1)) + v12;
            }
        }
        return NULL;
    case 201:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417cd0)(a1, (uint32_t)a2, a3, 104)));
    case 202:
        return ((void * (*)(FD_ANYARGS))sub_142417d30)(a1, (uint32_t)a2, a3, 104);
    case 203:
        return ((void * (*)(FD_ANYARGS))sub_142417d80)(a1, (uint32_t)a2, a3, 104);
    case 204:
        return ((void * (*)(FD_ANYARGS))sub_142417da0)(a1, (uint32_t)a2, a3, 104);
    case 205:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417dc0)(a1, (uint32_t)a2, a3, 104)));
    case 206:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417ef0)(a1, (uint32_t)a2, a3, 104)));
    case 207:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417f50)(a1, (uint32_t)a2, a3, 104)));
    case 208:
        return ((void * (*)(FD_ANYARGS))sub_142417f60)(a1, (uint32_t)a2, a3, 104);
    case 209:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417fa0)(a1, (uint32_t)a2, a3, 104)));
    case 210:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418010)(a1, (uint32_t)a2, a3, 104)));
    case 212:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142417480)(a1, (uint32_t)a2, a3, 104)));
    case 213:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418050)(a1, (uint32_t)a2, a3, 104)));
    case 214:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418090)(a1, (uint32_t)a2, a3, 104)));
    case 215:
        return ((void * (*)(FD_ANYARGS))sub_1424180d0)(a1, (uint32_t)a2, a3, 104);
    case 216:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424180f0)(a1, (uint32_t)a2, a3, 104)));
    case 217:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418200)(a1, (uint32_t)a2, a3, 104)));
    case 218:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418200)(a1, (uint32_t)a2, a3, 104)));
    case 219:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418200)(a1, (uint32_t)a2, a3, 104)));
    case 220:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418210)(a1, (uint32_t)a2, a3, 104)));
    case 221:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418310)(a1, (uint32_t)a2, a3, 104)));
    case 222:
        return ((void * (*)(FD_ANYARGS))sub_1424183f0)(a1, (uint32_t)a2, a3, 104);
    case 223:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418410)(a1, (uint32_t)a2, a3, 104)));
    case 224:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418490)(a1, (uint32_t)a2, a3, 104)));
    case 225:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418500)(a1, (uint32_t)a2, a3, 104)));
    case 226:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424185e0)(a1, (uint32_t)a2, a3, 104)));
    case 227:
        return ((void * (*)(FD_ANYARGS))sub_142418690)(a1, (uint32_t)a2, a3, 104);
    case 228:
        return ((void * (*)(FD_ANYARGS))sub_142418830)(a1, (uint32_t)a2, a3, 104);
    case 229:
        return ((void * (*)(FD_ANYARGS))sub_142418850)(a1, (uint32_t)a2, a3, 104);
    case 230:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418870)(a1, (uint32_t)a2, a3, 104)));
    case 231:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424188b0)(a1, (uint32_t)a2, a3, 104)));
    case 232:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418940)(a1, (uint32_t)a2, a3, 104)));
    case 233:
        return ((void * (*)(FD_ANYARGS))sub_142418c10)(a1, (uint32_t)a2, a3, 104);
    case 234:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418d40)(a1, (uint32_t)a2, a3, 104)));
    case 235:
        return ((void * (*)(FD_ANYARGS))sub_142418d70)(a1, (uint32_t)a2, a3, 104);
    case 236:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418e90)(a1, (uint32_t)a2, a3, 104)));
    case 237:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418f50)(a1, (uint32_t)a2, a3, 104)));
    case 238:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418fe0)(a1, (uint32_t)a2, a3, 104)));
    case 239:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142419080)(a1, (uint32_t)a2, a3, 104)));
    case 240:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424190c0)(a1, (uint32_t)a2, a3, 104)));
    case 241:
        return ((void * (*)(FD_ANYARGS))sub_142419100)(a1, (uint32_t)a2, a3, 104);
    case 242:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_1424199c0)(a1, (uint32_t)a2, a3, 104)));
    case 243:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142419a30)(a1, (uint32_t)a2, a3, 104)));
    case 244:
        if (a2 == -1123524934) {
            v14 = 4;
            v15 = 6;
        } else {
            if (a2 != -1547598436) {
                return NULL;
            }
            v14 = 8;
            v15 = 4;
        }
        *(uint32_u *)a3 = v15;
        return ((char *)((void *)a1)) + v14;
    case 245:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142419aa0)(a1, (uint32_t)a2, a3, 104)));
    case 246:
        return ((void * (*)(FD_ANYARGS))sub_142419b00)(a1, (uint32_t)a2, a3, 104);
    case 247:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142419b30)(a1, (uint32_t)a2, a3, 104)));
    case 248:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142419bb0)(a1, (uint32_t)a2, a3, 104)));
    case 249:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142419c60)(a1, (uint32_t)a2, a3, 104)));
    case 250:
        return ((void * (*)(FD_ANYARGS))sub_142419cf0)(a1, (uint32_t)a2, a3, 104);
    case 251:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142419dc0)(a1, (uint32_t)a2, a3, 104)));
    case 252:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142419eb0)(a1, (uint32_t)a2, a3, 104)));
    case 253:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142419f20)(a1, (uint32_t)a2, a3, 104)));
    case 254:
        return ((void * (*)(FD_ANYARGS))sub_142419f70)(a1, (uint32_t)a2, a3, 104);
    case 255:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142419fc0)(a1, (uint32_t)a2, a3, 104)));
    case 256:
        if (a2 == -1980397915) {
            *(uint32_u *)a3 = 12;
            v16 = ((char *)((void *)a1)) + 20;
        } else if (a2 == -1774978856) {
            *(uint32_u *)a3 = 12;
            v16 = ((char *)((void *)a1)) + 16;
        } else {
            if (__builtin_expect(!!(a2 != -525437663), 1)) {
                return ((void * (*)(FD_ANYARGS))sub_14240a0d0)(a1, (uint32_t)a2, a3, 104);
            }
            *(uint32_u *)a3 = 12;
            v16 = ((char *)((void *)a1)) + 12;
        }
        return v16;
    case 257:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a040)(a1, (uint32_t)a2, a3, 104)));
    case 258:
        if (a2 > 282216226) {
            if (a2 == 1746230403) {
                v17 = 8;
                v18 = 4;
            } else if (a2 == 1573986338) {
                v17 = 20;
                v18 = 9;
            } else {
                if (a2 != 282216227) {
                    return NULL;
                }
                v17 = 12;
                v18 = 12;
            }
        } else if (a2 == -1811357356) {
            v17 = 25;
            v18 = 4;
        } else if (a2 == -1485464618) {
            v17 = 24;
            v18 = 4;
        } else {
            if (a2 != -1301168210) {
                return NULL;
            }
            v17 = 16;
            v18 = 4;
        }
        *(uint32_u *)a3 = v18;
        return ((char *)((void *)a1)) + v17;
    case 260:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a0f0)(a1, (uint32_t)a2, a3, 104)));
    case 261:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a130)(a1, (uint32_t)a2, a3, 104)));
    case 262:
        return ((void * (*)(FD_ANYARGS))sub_14241a2e0)(a1, (uint32_t)a2, a3, 104);
    case 263:
        return ((void * (*)(FD_ANYARGS))sub_14241a300)(a1, (uint32_t)a2, a3, 104);
    case 264:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a320)(a1, (uint32_t)a2, a3, 104)));
    case 265:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a360)(a1, (uint32_t)a2, a3, 104)));
    case 266:
        return ((void * (*)(FD_ANYARGS))sub_14241a3a0)(a1, (uint32_t)a2, a3, 104);
    case 267:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a3c0)(a1, (uint32_t)a2, a3, 104)));
    case 268:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a400)(a1, (uint32_t)a2, a3, 104)));
    case 269:
        return ((void * (*)(FD_ANYARGS))sub_14241a440)(a1, (uint32_t)a2, a3, 104);
    case 270:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418200)(a1, (uint32_t)a2, a3, 104)));
    case 271:
        return ((void * (*)(FD_ANYARGS))sub_14241a490)(a1, (uint32_t)a2, a3, 104);
    case 272:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a4c0)(a1, (uint32_t)a2, a3, 104)));
    case 273:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a510)(a1, (uint32_t)a2, a3, 104)));
    case 274:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a580)(a1, (uint32_t)a2, a3, 104)));
    case 275:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a5b0)(a1, (uint32_t)a2, a3, 104)));
    case 276:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a640)(a1, (uint32_t)a2, a3, 104)));
    case 277:
        if (a2 > 828747868) {
            if (a2 != 828747869) {
                if (__builtin_expect(!!(a2 == 1762878194), 0)) {
                    v19 = 4;
                    v20 = 9;
                    *(uint32_u *)a3 = v20;
                    return ((char *)((void *)a1)) + v19;
                }
                if (a2 != 946731050) {
                    return NULL;
                }
                v19 = 8;
                v20 = 9;
                *(uint32_u *)a3 = v20;
                return ((char *)((void *)a1)) + v19;
            }
            v19 = 12;
        } else if (a2 == -743219004) {
            v19 = 14;
        } else if (a2 == 150212080) {
            v19 = 15;
        } else {
            if (a2 != 253941193) {
                return NULL;
            }
            v19 = 13;
        }
        v20 = 4;
        *(uint32_u *)a3 = v20;
        return ((char *)((void *)a1)) + v19;
    case 278:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a750)(a1, (uint32_t)a2, a3, 104)));
    case 279:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a800)(a1, (uint32_t)a2, a3, 104)));
    case 280:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241a970)(a1, (uint32_t)a2, a3, 104)));
    case 281:
        return ((void * (*)(FD_ANYARGS))sub_14241ab70)(a1, (uint32_t)a2, a3, 104);
    case 282:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241ab90)(a1, (uint32_t)a2, a3, 104)));
    case 283:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241ad00)(a1, (uint32_t)a2, a3, 104)));
    case 284:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241ae20)(a1, (uint32_t)a2, a3, 104)));
    case 285:
        return ((void * (*)(FD_ANYARGS))sub_14241ae60)(a1, (uint32_t)a2, a3, 104);
    case 286:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241ae90)(a1, (uint32_t)a2, a3, 104)));
    case 287:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241aef0)(a1, (uint32_t)a2, a3, 104)));
    case 288:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241af40)(a1, (uint32_t)a2, a3, 104)));
    case 289:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241afa0)(a1, (uint32_t)a2, a3, 104)));
    case 290:
        return ((void * (*)(FD_ANYARGS))sub_14241b0b0)(a1, (uint32_t)a2, a3, 104);
    case 291:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241b0f0)(a1, (uint32_t)a2, a3, 104)));
    case 292:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241b160)(a1, (uint32_t)a2, a3, 104)));
    case 293:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241b1d0)(a1, (uint32_t)a2, a3, 104)));
    case 294:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_142418200)(a1, (uint32_t)a2, a3, 104)));
    case 295:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241b200)(a1, (uint32_t)a2, a3, 104)));
    case 296:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241b260)(a1, (uint32_t)a2, a3, 104)));
    case 297:
        return ((void * (*)(FD_ANYARGS))sub_14241b3f0)(a1, (uint32_t)a2, a3, 104);
    case 298:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241b410)(a1, (uint32_t)a2, a3, 104)));
    case 299:
        return ((void * (*)(FD_ANYARGS))sub_14241b480)(a1, (uint32_t)a2, a3, 104);
    case 300:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241b4a0)(a1, (uint32_t)a2, a3, 104)));
    case 301:
        return ((void * (*)(FD_ANYARGS))sub_14241b950)(a1, (uint32_t)a2, a3, 104);
    case 302:
        return ((void * (*)(FD_ANYARGS))sub_14241b9a0)(a1, (uint32_t)a2, a3, 104);
    case 303:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241b9f0)(a1, (uint32_t)a2, a3, 104)));
    case 304:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241ba60)(a1, (uint32_t)a2, a3, 104)));
    case 305:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241bab0)(a1, (uint32_t)a2, a3, 104)));
    case 306:
        return ((void * (*)(FD_ANYARGS))sub_14241baf0)(a1, (uint32_t)a2, a3, 104);
    case 307:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241bb10)(a1, (uint32_t)a2, a3, 104)));
    case 308:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241bb80)(a1, (uint32_t)a2, a3, 104)));
    case 309:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241bc20)(a1, (uint32_t)a2, a3, 104)));
    case 311:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241bc60)(a1, (uint32_t)a2, a3, 104)));
    case 312:
        return ((void * (*)(FD_ANYARGS))sub_14241bd00)(a1, (uint32_t)a2, a3, 104);
    case 313:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241bd50)(a1, (uint32_t)a2, a3, 104)));
    case 314:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241bde0)(a1, (uint32_t)a2, a3, 104)));
    case 315:
        if (a2 > 1519693051) {
            if (a2 == 1519693052) {
                v21 = 16;
                v22 = 12;
                *(uint32_u *)a3 = v22;
                return ((char *)((void *)a1)) + v21;
            }
            if (a2 == 1771412351) {
                v21 = 8;
                v22 = 12;
                *(uint32_u *)a3 = v22;
                return ((char *)((void *)a1)) + v21;
            }
        } else {
            if (a2 == -1609147137) {
                v21 = 20;
                v22 = 10;
                *(uint32_u *)a3 = v22;
                return ((char *)((void *)a1)) + v21;
            }
            if (a2 == -1418063632) {
                v21 = 12;
                v22 = 12;
                *(uint32_u *)a3 = v22;
                return ((char *)((void *)a1)) + v21;
            }
        }
        return NULL;
    case 316:
        return ((void * (*)(FD_ANYARGS))sub_14241be80)(a1, (uint32_t)a2, a3, 104);
    case 317:
        return ((void * (*)(FD_ANYARGS))sub_14241bec0)(a1, (uint32_t)a2, a3, 104);
    case 318:
        return ((void * (*)(FD_ANYARGS))sub_14241bf10)(a1, (uint32_t)a2, a3, 104);
    case 319:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241bf50)(a1, (uint32_t)a2, a3, 104)));
    case 320:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241bfb0)(a1, (uint32_t)a2, a3, 104)));
    case 321:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241c010)(a1, (uint32_t)a2, a3, 104)));
    case 322:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241c0f0)(a1, (uint32_t)a2, a3, 104)));
    case 323:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241c160)(a1, (uint32_t)a2, a3, 104)));
    case 324:
        return ((void * (*)(FD_ANYARGS))sub_14241c1c0)(a1, (uint32_t)a2, a3, 104);
    case 325:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241c1f0)(a1, (uint32_t)a2, a3, 104)));
    case 326:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241c230)(a1, (uint32_t)a2, a3, 104)));
    case 327:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241c2a0)(a1, (uint32_t)a2, a3, 104)));
    case 328:
        return ((void * (*)(FD_ANYARGS))sub_14241c2e0)(a1, (uint32_t)a2, a3, 104);
    case 329:
        return ((void * (*)(FD_ANYARGS))sub_14241c320)(a1, (uint32_t)a2, a3, 104);
    case 330:
        return ((void * (*)(FD_ANYARGS))sub_14241c360)(a1, (uint32_t)a2, a3, 104);
    case 331:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241c380)(a1, (uint32_t)a2, a3, 104)));
    case 332:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241c390)(a1, (uint32_t)a2, a3, 104)));
    case 333:
        return ((void * (*)(FD_ANYARGS))sub_14241c3f0)(a1, (uint32_t)a2, a3, 104);
    case 334:
        return ((void * (*)(FD_ANYARGS))sub_14241c410)(a1, (uint32_t)a2, a3, 104);
    case 335:
        return ((void * (*)(FD_ANYARGS))sub_14241c4a0)(a1, (uint32_t)a2, a3, 104);
    case 336:
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_14241c4c0)(a1, (uint32_t)a2, a3, 104)));
    case 337:
        return ((void * (*)(FD_ANYARGS))sub_14241c500)(a1, (uint32_t)a2, a3, 104);
    case 338:
        return ((void * (*)(FD_ANYARGS))sub_14241c520)(a1, (uint32_t)a2, a3, 104);
    case 339:
        return ((void * (*)(FD_ANYARGS))sub_14241c560)(a1, (uint32_t)a2, a3, 104);
    default:
        __unreachable();
    }
}

uint64_t sub_140ca6830(void *a1, int32_t a2, void *a3)
{
    uint64_t v1, v2, v3;

    if (a2 != -192158102) {
        if (__builtin_expect(!!(a2 > 322312346), 1)) {
            if (a2 > 1131033612) {
                if (a2 <= 1329654627) {
                    if (__builtin_expect(!!(a2 == 1131033613), 1)) {
                        v1 = (uint64_t)a1 + 56;
                        *(uint32_u *)a3 = 13;
                        return v1;
                    }
                    if (__builtin_expect(!!(a2 != 1145564232), 0)) {
                        return ((uint64_t)(sub_14240a0d0(a1, (uint32_t)a2, a3)));
                    }
                    v2 = (uint64_t)a1 + 44;
                    *(uint32_u *)a3 = 9;
                    return v2;
                }
                if (a2 == 1329654628) {
                    v2 = (uint64_t)a1 + 112;
                    *(uint32_u *)a3 = 9;
                    return v2;
                }
                if (a2 == 1418910562) {
                    v2 = (uint64_t)a1 + 104;
                    *(uint32_u *)a3 = 9;
                    return v2;
                }
                if (a2 != 1726126055) {
                    return ((uint64_t)(sub_14240a0d0(a1, (uint32_t)a2, a3)));
                }
                v1 = (uint64_t)a1 + 76;
                *(uint32_u *)a3 = 13;
                return v1;
            }
            if (__builtin_expect(!!(a2 <= 744411752), 0)) {
                if (a2 == 322312347) {
                    v1 = (uint64_t)a1 + 84;
                    *(uint32_u *)a3 = 13;
                    return v1;
                }
                if (a2 != 542499726) {
                    return ((uint64_t)(sub_14240a0d0(a1, (uint32_t)a2, a3)));
                }
                v1 = (uint64_t)a1 + 20;
                *(uint32_u *)a3 = 13;
                return v1;
            }
            if (a2 == 744411753) {
                v1 = (uint64_t)a1 + 28;
                *(uint32_u *)a3 = 13;
                return v1;
            }
            if (a2 != 837111166) {
                return ((uint64_t)(sub_14240a0d0(a1, (uint32_t)a2, a3)));
            }
            v3 = (uint64_t)a1 + 48;
        } else if (a2 > -869955169) {
            if (__builtin_expect(!!(a2 > -154979264), 0)) {
                if (__builtin_expect(!!(a2 == -154979263), 1)) {
                    v1 = (uint64_t)a1 + 12;
                    *(uint32_u *)a3 = 13;
                    return v1;
                }
                if (a2 != -117720993) {
                    if (a2 != 178374373) {
                        return ((uint64_t)(sub_14240a0d0(a1, (uint32_t)a2, a3)));
                    }
                    v1 = (uint64_t)a1 + 36;
                    *(uint32_u *)a3 = 13;
                    return v1;
                }
                v3 = (uint64_t)a1 + 68;
            } else {
                if (a2 != -869955168) {
                    if (__builtin_expect(!!(a2 != -823434975), 0)) {
                        return ((uint64_t)(sub_14240a0d0(a1, (uint32_t)a2, a3)));
                    }
                    *(uint32_u *)a3 = 12;
                    return (uint64_t)a1 + 100;
                }
                v3 = (uint64_t)a1 + 52;
            }
        } else {
            if (a2 > -1024598476) {
                if (a2 == -1024598475) {
                    v1 = (uint64_t)a1 + 92;
                    *(uint32_u *)a3 = 13;
                    return v1;
                }
                if (a2 != -989324031) {
                    return ((uint64_t)(sub_14240a0d0(a1, (uint32_t)a2, a3)));
                }
                v2 = (uint64_t)a1 + 108;
                *(uint32_u *)a3 = 9;
                return v2;
            }
            if (a2 != -1268884123) {
                if (a2 != -1159878168) {
                    return ((uint64_t)(sub_14240a0d0(a1, (uint32_t)a2, a3)));
                }
                v2 = (uint64_t)a1 + 64;
                *(uint32_u *)a3 = 9;
                return v2;
            }
            v3 = (uint64_t)a1 + 72;
        }
        *(uint32_u *)a3 = 6;
        return v3;
    }
    v1 = (uint64_t)a1 + 116;
    *(uint32_u *)a3 = 13;
    return v1;
}
