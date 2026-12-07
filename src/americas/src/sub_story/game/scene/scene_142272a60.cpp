#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142272a60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140162b30.h"
#include "americas/src/sub_story/game/network/network_140c2df60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d532e0.h"
#include "americas/src/sub_story/game/network/network_141d65f10.h"
#include "americas/src/sub_story/game/vfx/vfx_141da31d0.h"
#include "americas/src/sub_story/game/scene/scene_141dad2c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69400.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_14594a3d0.h"
#include "americas/src/sub_story/game/task/ai_145a6fdc0.h"
#include "americas/src/sub_story/game/network/network_145ac03a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a180.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98380.h"
#include "americas/src/sub_story/game/streaming/streaming_145c983d0.h"

uint64_t sub_142272a60(void)
{
    uint64_t v1, v2, v3;

    *(uint64_u *)&g_147455710 = 127;
    *(uint64_u *)&g_147455708 = 0xffffffff00000000;
    *(uint32_u *)&g_147455718 = 0;
    *(uint32_u *)&g_147455724 = 1000;
    *(uint128_u *)&g_147455728 = 0;
    atexit(sub_142273160);
    *(uint64_u *)&g_147455738 = 0;
    atexit(sub_142273290);
    *(uint64_u *)&g_147455750 = 127;
    *(uint64_u *)&g_147455748 = 0xffffffff00000000;
    *(uint32_u *)&g_147455758 = 0;
    *(uint32_u *)&g_147455764 = 1000;
    ((struct class_14619b400 *)((struct class_14619b400 *)&g_147455768))->ctor();
    atexit(sub_1422732c0);
    *(uint64_u *)&g_147455798 = 127;
    *(uint64_u *)&g_147455790 = 0xffffffff00000000;
    *(uint32_u *)&g_1474557a0 = 0;
    *(uint32_u *)&g_1474557ac = 1000;
    *(uint64_u *)&g_1474557b8 = 127;
    *(uint64_u *)&g_1474557b0 = 0xffffffff00000000;
    *(uint32_u *)&g_1474557c0 = 0;
    *(uint32_u *)&g_1474557cc = 1000;
    *(uint64_u *)&g_1474557d8 = 127;
    *(uint64_u *)&g_1474557d0 = 0xffffffff00000000;
    *(uint32_u *)&g_1474557e0 = 0;
    *(uint32_u *)&g_1474557ec = 1000;
    *(uint64_u *)&g_1474557f8 = 127;
    *(uint64_u *)&g_1474557f0 = 0xffffffff00000000;
    *(uint32_u *)&g_147455800 = 0;
    *(uint32_u *)&g_14745580c = 1000;
    *(uint64_u *)&g_147455818 = 127;
    *(uint64_u *)&g_147455810 = 0xffffffff00000000;
    *(uint32_u *)&g_147455820 = 0;
    *(uint32_u *)&g_14745582c = 1000;
    *(uint64_u *)&g_147455838 = 127;
    *(uint64_u *)&g_147455830 = 0xffffffff00000000;
    *(uint32_u *)&g_147455840 = 0;
    *(uint32_u *)&g_14745584c = 1000;
    *(uint64_u *)&g_147455858 = 127;
    *(uint64_u *)&g_147455850 = 0xffffffff00000000;
    *(uint32_u *)&g_147455860 = 0;
    *(uint32_u *)&g_14745586c = 1000;
    *(uint64_u *)&g_147455878 = 127;
    *(uint64_u *)&g_147455870 = 0xffffffff00000000;
    *(uint32_u *)&g_147455880 = 0;
    *(uint32_u *)&g_14745588c = 1000;
    *(uint64_u *)&g_147455898 = 127;
    *(uint64_u *)&g_147455890 = 0xffffffff00000000;
    *(uint32_u *)&g_1474558a0 = 0;
    *(uint32_u *)&g_1474558ac = 1000;
    *(uint64_u *)&g_1474558b8 = 127;
    *(uint64_u *)&g_1474558b0 = 0xffffffff00000000;
    *(uint32_u *)&g_1474558c0 = 0;
    *(uint32_u *)&g_1474558cc = 1000;
    *(uint64_u *)&g_1474558d8 = 127;
    *(uint64_u *)&g_1474558d0 = 0xffffffff00000000;
    *(uint32_u *)&g_1474558e0 = 0;
    *(uint32_u *)&g_1474558ec = 1000;
    *(uint128_u *)&g_147455900 = 0;
    atexit(sub_1422732d0);
    *(uint128_u *)&g_147455910 = 0;
    atexit(sub_142273310);
    *(uint128_u *)&g_147455920 = 0;
    atexit(sub_142273350);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474559d8 = (void *)sub_145a6feb0;
    *(ptr_u *)&g_1474559e8 = (void *)sub_145a6fe40;
    *(ptr_u *)&g_1474559f8 = (void *)sub_145a6fdc0;
    *(ptr_u *)&g_1474559f0 = (void *)&g_1474559d8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474559f8;
    *(uint64_u *)&g_1474559e0 = v1;
    *(ptr_u *)&g_147455a00 = (void *)&g_1474559e8;
    ((struct class_14619b420 *)((struct class_14619b420 *)&g_147455a10))->ctor();
    atexit(sub_142273390);
    *(uint32_u *)&g_147455b30 = 0x80000000;
    *(uint128_u *)&g_147455b50 = 0;
    atexit(sub_1422733a0);
    *(uint64_u *)&g_147455b90 = 0;
    *(uint64_u *)&g_147455c80 = 0;
    *(uint64_u *)&g_147455c90 = 0;
    *(uint64_u *)&g_147455ca0 = 0;
    *(uint64_u *)&g_147455cb0 = 0;
    *(uint64_u *)&g_147455cc0 = 0;
    *(uint64_u *)&g_147455cd0 = 0;
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147455b60 = 0;
    *(uint64_u *)&g_147455bb0 = 0;
    *(uint64_u *)&g_147455ce0 = 0;
    *(uint64_u *)&g_147455cf0 = 0;
    *(uint64_u *)&g_147455d30 = 0;
    *(uint64_u *)&g_147455d50 = 0;
    *(uint64_u *)&g_147455b70 = 0;
    *(uint64_u *)&g_147455d00 = 0;
    *(uint64_u *)&g_147455d10 = 0;
    *(uint64_u *)&g_147455d60 = 0;
    *(uint64_u *)&g_147455d70 = 0;
    *(uint64_u *)&g_147455d80 = 0;
    *(uint64_u *)&g_147455d90 = 0;
    *(uint64_u *)&g_147455ba0 = 0;
    *(uint64_u *)&g_147455bc0 = 0;
    *(uint64_u *)&g_147455bd0 = 0;
    *(uint64_u *)&g_147455be0 = 0;
    *(uint64_u *)&g_147455bf0 = 0;
    *(uint64_u *)&g_147455c00 = 0;
    *(uint64_u *)&g_147455c10 = 0;
    *(uint64_u *)&g_147455c20 = 0;
    *(uint64_u *)&g_147455c30 = 0;
    *(uint64_u *)&g_147455c40 = 0;
    *(uint64_u *)&g_147455c50 = 0;
    *(uint64_u *)&g_147455c60 = 0;
    *(uint64_u *)&g_147455c70 = 0;
    *(uint64_u *)&g_147455d20 = 0;
    *(uint64_u *)&g_147455d40 = 0;
    *(ptr_u *)&g_147455b98 = (void *)sub_140004380;
    *(ptr_u *)&g_147455c88 = (void *)sub_140004380;
    *(ptr_u *)&g_147455c98 = (void *)sub_140004380;
    *(ptr_u *)&g_147455ca8 = (void *)sub_140004380;
    *(ptr_u *)&g_147455cb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147455cc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147455cd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147455b68 = (void *)sub_144083f70;
    *(ptr_u *)&g_147455ba8 = (void *)sub_144084070;
    *(ptr_u *)&g_147455bc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147455bd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147455be8 = (void *)sub_140004380;
    *(ptr_u *)&g_147455bf8 = (void *)sub_140004380;
    *(ptr_u *)&g_147455c08 = (void *)sub_140004380;
    *(ptr_u *)&g_147455c18 = (void *)sub_140004380;
    *(ptr_u *)&g_147455c28 = (void *)sub_140004380;
    *(ptr_u *)&g_147455c38 = (void *)sub_140004380;
    *(ptr_u *)&g_147455c48 = (void *)sub_140004380;
    *(ptr_u *)&g_147455c58 = (void *)sub_140004380;
    *(ptr_u *)&g_147455c68 = (void *)sub_140004380;
    *(ptr_u *)&g_147455c78 = (void *)sub_140004380;
    *(ptr_u *)&g_147455d28 = (void *)sub_144084070;
    *(ptr_u *)&g_147455d48 = (void *)sub_144084070;
    *(ptr_u *)&g_147455bb8 = (void *)sub_144084030;
    *(ptr_u *)&g_147455ce8 = (void *)sub_140004380;
    *(ptr_u *)&g_147455cf8 = (void *)sub_140004380;
    *(ptr_u *)&g_147455d38 = (void *)sub_144084030;
    *(ptr_u *)&g_147455d58 = (void *)sub_144084030;
    *(ptr_u *)&g_147455b78 = (void *)sub_144083f30;
    *(ptr_u *)&g_147455d08 = (void *)sub_140004380;
    *(ptr_u *)&g_147455d18 = (void *)sub_140004380;
    *(ptr_u *)&g_147455d68 = (void *)sub_140004380;
    *(ptr_u *)&g_147455d78 = (void *)sub_140004380;
    *(ptr_u *)&g_147455b80 = (void *)sub_145c98380;
    *(ptr_u *)&g_147455d88 = (void *)sub_140004380;
    *(ptr_u *)&g_147455d98 = (void *)sub_140004380;
    *(uint64_u *)&g_147455b88 = v2;
    *(ptr_u *)&g_147455da0 = (void *)sub_145c983d0;
    *(ptr_u *)&g_147455da8 = (void *)&g_147455b80;
    *(ptr_u *)&g_147455dc0 = (void *)sub_145c983f0;
    *(ptr_u *)&g_147455db0 = (void *)sub_145c983e0;
    *(ptr_u *)&g_147455db8 = (void *)&g_147455da0;
    *(ptr_u *)&g_147455dc8 = (void *)&g_147455db0;
    *(ptr_u *)&g_147455dd0 = (void *)sub_14594a670;
    *(ptr_u *)&g_147455de0 = (void *)sub_14594a620;
    *(ptr_u *)&g_147455dd8 = (void *)&g_147455dc0;
    *(ptr_u *)&g_147455de8 = (void *)&g_147455dd0;
    *(ptr_u *)&g_147455e00 = (void *)sub_14594a4b0;
    *(ptr_u *)&g_147455df0 = (void *)sub_14594a6c0;
    *(ptr_u *)&g_147455df8 = (void *)&g_147455de0;
    *(ptr_u *)&g_147455e08 = (void *)&g_147455df0;
    *(ptr_u *)&g_147455e10 = (void *)sub_14594a440;
    *(ptr_u *)&g_147455e20 = (void *)sub_14594a3d0;
    *(ptr_u *)&g_147455e18 = (void *)&g_147455e00;
    *(ptr_u *)&g_147455e28 = (void *)&g_147455e10;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455e20;
    sub_145b3a180();
    atexit(sub_1422733e0);
    atexit(sub_142273440);
    *(uint128_u *)&g_147455e50 = 0;
    atexit(sub_1422734e0);
    *(uint32_u *)&g_147455e60 = 0xfffffff;
    atexit(sub_142273520);
    *(uint128_u *)&g_147455ea0 = 0;
    atexit(sub_142273530);
    *(ptr_u *)&g_147455eb0 = (void *)&g_14619bb58;
    *(uint64_u *)&g_147455eb8 = 0;
    *(uint32_u *)&g_147455ec0 = 0;
    atexit(sub_1422735a0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147455ee0 = 0;
    *(uint64_u *)&g_147455ed0 = 0;
    *(ptr_u *)&g_147455ed8 = (void *)sub_140004380;
    *(ptr_u *)&g_147455ee8 = (void *)sub_140004380;
    *(ptr_u *)&g_147455f00 = (void *)sub_145ac03a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147455f00;
    *(ptr_u *)&g_147455ef0 = (void *)sub_145ac0410;
    *(ptr_u *)&g_147455f08 = (void *)&g_147455ef0;
    *(uint64_u *)&g_147455ef8 = v3;
    return (uint64_t)&g_147455ef0;
}
