#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be6b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/physics/physics_140c516c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f09150.h"
#include "americas/src/sub_story/game/physics/physics_1414ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82e70.h"
#include "americas/src/sub_story/game/animation/animation_141ddf5b0.h"
#include "americas/src/sub_story/game/animation/animation_141ddf5d0.h"
#include "americas/src/sub_story/game/animation/animation_141ddf670.h"
#include "americas/src/sub_story/game/peds/peds_142d704a0.h"
#include "americas/src/sub_story/game/peds/peds_142d704b0.h"
#include "americas/src/sub_story/game/peds/peds_142d704c0.h"
#include "americas/src/sub_story/game/peds/peds_142d70500.h"
#include "americas/src/sub_story/game/peds/peds_142d70520.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/peds/peds_142d75470.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145a34dd0.h"
#include "americas/src/sub_story/game/task/ai_145d0dd10.h"
#include "americas/src/sub_story/game/task/ai_145d0dd70.h"
#include "americas/src/sub_story/game/task/ai_145d0dd80.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0dd90.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0dda0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0ddb0.h"

uint64_t sub_145be6b20(void)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c32798 = (void *)sub_145d0dd10;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c32798;
    *(uint64_u *)&g_147c327a0 = v1;
    ((struct class_146376fb0 *)((struct class_146376fb0 *)&g_149dc5be8))->ctor();
    atexit(sub_142d704a0);
    *(uint64_u *)&g_147c327b0 = 32;
    atexit(sub_142d704b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint8_t *)&g_147c34219 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint8_t *)&g_147c3421a = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint8_t *)&g_147c3421b = 0;
    }
    *(uint128_u *)&g_147c328e0 = 0;
    atexit(sub_142d704c0);
    *(uint64_u *)&g_147c32900 = 0;
    *(uint16_u *)&g_147c32908 = 0;
    *(uint16_u *)&g_147c32910 = 0;
    atexit(sub_142d70500);
    *(uint64_u *)&g_14875c030 = 0;
    atexit(sub_142d70520);
    *(uint64_u *)&g_147c32950 = 1;
    atexit(sub_142d70550);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c329c8))->ctor(0x3c0a5b75);
    *(ptr_u *)&g_147c329c8 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147c329f8 = 1;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_147c329c8))->vf0();
    atexit(sub_142d70590);
    sub_141ddf5b0();
    sub_141ddf670();
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c32af8 = 0;
    *(uint64_u *)&g_147c32b08 = 0;
    *(uint64_u *)&g_147c32b28 = 0;
    *(uint64_u *)&g_147c32b38 = 0;
    *(uint64_u *)&g_147c32b68 = 0;
    *(uint64_u *)&g_147c32b48 = 0;
    *(uint64_u *)&g_147c32b18 = 0;
    *(uint64_u *)&g_147c32b58 = 0;
    *(uint64_u *)&g_1492de7d0 = 0;
    *(uint32_u *)&g_1492de7d8 = 0;
    *(uint32_u *)&g_1492de7e0 = 0;
    *(uint64_u *)&g_1492de7e8 = 0;
    *(uint32_u *)&g_1492de7f0 = 0;
    *(uint64_u *)&g_1492de800 = 0;
    *(uint32_u *)&g_1492de808 = 0;
    *(uint8_t *)&g_1492de7f8 = 1;
    *(ptr_u *)&g_147c32b00 = (void *)sub_140004380;
    *(ptr_u *)&g_147c32b10 = (void *)sub_140004380;
    *(ptr_u *)&g_147c32ae8 = (void *)sub_145d0dd70;
    *(ptr_u *)&g_147c32b20 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c32b60 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c32b40 = (void *)sub_140004380;
    *(ptr_u *)&g_147c32b30 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c32b70 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c32b78 = (void *)sub_145a34ec0;
    *(ptr_u *)&g_147c32b50 = (void *)sub_140004380;
    *(ptr_u *)&g_147c32b80 = (void *)&g_147c32ae8;
    *(uint64_u *)&g_147c32af0 = v4;
    *(ptr_u *)&g_147c32b88 = (void *)sub_145a34f10;
    *(ptr_u *)&g_147c32b98 = (void *)sub_145a350b0;
    *(ptr_u *)&g_147c32ba0 = (void *)&g_147c32b88;
    *(ptr_u *)&g_147c32b90 = (void *)&g_147c32b78;
    *(ptr_u *)&g_147c32ba8 = (void *)sub_145a35040;
    *(ptr_u *)&g_147c32bb8 = (void *)sub_145a34fd0;
    *(ptr_u *)&g_147c32bc0 = (void *)&g_147c32ba8;
    *(ptr_u *)&g_147c32bb0 = (void *)&g_147c32b98;
    *(ptr_u *)&g_147c32bc8 = (void *)sub_145a34f60;
    *(ptr_u *)&g_147c32bd8 = (void *)sub_145a34dd0;
    *(ptr_u *)&g_147c32be0 = (void *)&g_147c32bc8;
    *(ptr_u *)&g_147c32bd0 = (void *)&g_147c32bb8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c32bd8;
    atexit(sub_142d705a0);
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c32be8 = (void *)sub_145d0dd80;
    *(ptr_u *)&g_147c32bf8 = (void *)sub_145d0dd90;
    *(ptr_u *)&g_147c32c18 = (void *)sub_145d0ddb0;
    *(ptr_u *)&g_147c32c00 = (void *)&g_147c32be8;
    *(ptr_u *)&g_147c32c08 = (void *)sub_145d0dda0;
    *(ptr_u *)&g_147c32c20 = (void *)&g_147c32c08;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c32c18;
    *(uint64_u *)&g_147c32bf0 = v5;
    *(ptr_u *)&g_147c32c10 = (void *)&g_147c32bf8;
    return (uint64_t)&g_147c32c08;
}
