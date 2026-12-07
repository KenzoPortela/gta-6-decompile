#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c1f2c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14049bb10.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/system/system_1408d88c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408d8fa0.h"
#include "americas/src/sub_story/game/audio/audio_140932010.h"
#include "americas/src/sub_story/game/audio/audio_140c3bb80.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd5a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411194c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411196b0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1412a73d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/physics/physics_141e0f5b0.h"
#include "americas/src/sub_story/game/physics/physics_141e0f870.h"
#include "americas/src/sub_story/game/audio/audio_14211d3c0.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484d180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b84df0.h"

void sub_145c1f2c0(void)
{
    uint64_t v1, v2;
    int64_t v3;

    *(uint32_u *)&g_149e518d4 = 0;
    v1 = *(uint64_u *)&g_149e518d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e518d8 = 0;
    *(uint32_u *)&g_149e518e4 = 0;
    *(uint32_u *)&g_149e518d0 = 0;
    v2 = *(uint64_u *)&g_149e518e8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_149e518e8 = 0;
    *(uint32_u *)&g_149e518e0 = 0;
    *(uint32_u *)&g_149e52028 = 0;
    sub_1456d7c20(((struct s_140005570_0 *)(&g_149e51f18)));
    sub_1456d7c20(((struct s_140005570_0 *)(&g_149e51f28)));
    sub_140e12db0(((struct s_1407ab840_0 *)(g_149e51f60)), 0xa360861c, 50.0f);
    v3 = f32_to_i64_trunc(*(float_u *)(g_149e51f60 + ((uint64_t)*(uint8_t *)&g_149e51f6c << 2)));
    if (*(uint32_u *)&g_149e518f0 * 1392 / 100 < (uint32_t)v3) {
        sub_141e0f870(((struct s_140003fc0_0 *)(&g_149e518f0)), v3);
        v3 = f32_to_i64_trunc(*(float_u *)(g_149e51f60 + ((uint64_t)*(uint8_t *)&g_149e51f6c << 2)));
    }
    if (*(uint32_u *)&g_149e51f00 * 1392 / 100 < (uint32_t)v3) {
        sub_141e0f5b0(((struct s_140003fc0_0 *)(&g_149e51f00)), v3);
    }
    sub_145c1fbd0();
    sub_145c1fb50();
    ((struct class_146681bb0 *)((struct class_146681bb0 *)&g_149e50dc0))->vf1();
    ((struct class_146681d20 *)((struct class_146681d20 *)&g_149e51618))->vf1();
    *(uint32_u *)&g_146d81070 = 6;
    *(uint32_u *)&g_149e51900 = 0x1ffff;
    *(uint64_u *)&g_149e51908 = 0;
    *(uint32_u *)&g_149e51910 = 0;
    *(uint16_u *)&g_149e51914 = 255;
    *(uint8_t *)&g_149e51916 = 0;
    *(uint32_u *)&g_149e51918 = 0x1ffff;
    *(uint64_u *)&g_149e51920 = 0;
    *(uint32_u *)&g_149e51928 = 0;
    *(uint16_u *)&g_149e5192c = 255;
    *(uint8_t *)&g_149e5192e = 0;
    *(uint32_u *)&g_149e51930 = 0x1ffff;
    *(uint64_u *)&g_149e51938 = 0;
    *(uint32_u *)&g_149e51940 = 0;
    *(uint16_u *)&g_149e51944 = 255;
    *(uint8_t *)&g_149e51946 = 0;
    *(uint32_u *)&g_149e51948 = 0x1ffff;
    *(uint64_u *)&g_149e51950 = 0;
    *(uint32_u *)&g_149e51958 = 0;
    *(uint16_u *)&g_149e5195c = 255;
    *(uint8_t *)&g_149e5195e = 0;
    *(uint32_u *)&g_149e51960 = 0x1ffff;
    *(uint64_u *)&g_149e51968 = 0;
    *(uint32_u *)&g_149e51970 = 0;
    *(uint16_u *)&g_149e51974 = 255;
    *(uint8_t *)&g_149e51976 = 0;
    *(uint32_u *)&g_149e51978 = 0x1ffff;
    *(uint64_u *)&g_149e51980 = 0;
    *(uint32_u *)&g_149e51988 = 0;
    *(uint16_u *)&g_149e5198c = 255;
    *(uint8_t *)&g_149e5198e = 0;
    *(uint32_u *)&g_149e51990 = 0x1ffff;
    *(uint64_u *)&g_149e51998 = 0;
    *(uint32_u *)&g_149e519a0 = 0;
    *(uint16_u *)&g_149e519a4 = 255;
    *(uint8_t *)&g_149e519a6 = 0;
    *(uint32_u *)&g_149e519a8 = 0x1ffff;
    *(uint64_u *)&g_149e519b0 = 0;
    *(uint32_u *)&g_149e519b8 = 0;
    *(uint16_u *)&g_149e519bc = 255;
    *(uint8_t *)&g_149e519be = 0;
    *(uint32_u *)&g_149e519c0 = 0x1ffff;
    *(uint64_u *)&g_149e519c8 = 0;
    *(uint32_u *)&g_149e519d0 = 0;
    *(uint16_u *)&g_149e519d4 = 255;
    *(uint8_t *)&g_149e519d6 = 0;
    *(uint32_u *)&g_149e519d8 = 0x1ffff;
    *(uint64_u *)&g_149e519e0 = 0;
    *(uint32_u *)&g_149e519e8 = 0;
    *(uint16_u *)&g_149e519ec = 255;
    *(uint8_t *)&g_149e519ee = 0;
    *(uint32_u *)&g_149e519f0 = 0x1ffff;
    *(uint64_u *)&g_149e519f8 = 0;
    *(uint32_u *)&g_149e51a00 = 0;
    *(uint16_u *)&g_149e51a04 = 255;
    *(uint8_t *)&g_149e51a06 = 0;
    *(uint32_u *)&g_149e51a08 = 0x1ffff;
    *(uint64_u *)&g_149e51a10 = 0;
    *(uint32_u *)&g_149e51a18 = 0;
    *(uint16_u *)&g_149e51a1c = 255;
    *(uint8_t *)&g_149e51a1e = 0;
    *(uint32_u *)&g_149e51a20 = 0x1ffff;
    *(uint64_u *)&g_149e51a28 = 0;
    *(uint32_u *)&g_149e51a30 = 0;
    *(uint16_u *)&g_149e51a34 = 255;
    *(uint8_t *)&g_149e51a36 = 0;
    *(uint32_u *)&g_149e51a38 = 0x1ffff;
    *(uint64_u *)&g_149e51a40 = 0;
    *(uint32_u *)&g_149e51a48 = 0;
    *(uint16_u *)&g_149e51a4c = 255;
    *(uint8_t *)&g_149e51a4e = 0;
    *(uint32_u *)&g_149e51a50 = 0x1ffff;
    *(uint64_u *)&g_149e51a58 = 0;
    *(uint32_u *)&g_149e51a60 = 0;
    *(uint16_u *)&g_149e51a64 = 255;
    *(uint8_t *)&g_149e51a66 = 0;
    *(uint32_u *)&g_149e51a68 = 0x1ffff;
    *(uint64_u *)&g_149e51a70 = 0;
    *(uint32_u *)&g_149e51a78 = 0;
    *(uint16_u *)&g_149e51a7c = 255;
    *(uint8_t *)&g_149e51a7e = 0;
    *(uint32_u *)&g_149e51a80 = 0x1ffff;
    *(uint64_u *)&g_149e51a88 = 0;
    *(uint32_u *)&g_149e51a90 = 0;
    *(uint16_u *)&g_149e51a94 = 255;
    *(uint8_t *)&g_149e51a96 = 0;
    *(uint32_u *)&g_149e51a98 = 0x1ffff;
    *(uint64_u *)&g_149e51aa0 = 0;
    *(uint32_u *)&g_149e51aa8 = 0;
    *(uint16_u *)&g_149e51aac = 255;
    *(uint8_t *)&g_149e51aae = 0;
    *(uint32_u *)&g_149e51ab0 = 0x1ffff;
    *(uint64_u *)&g_149e51ab8 = 0;
    *(uint32_u *)&g_149e51ac0 = 0;
    *(uint16_u *)&g_149e51ac4 = 255;
    *(uint8_t *)&g_149e51ac6 = 0;
    *(uint32_u *)&g_149e51ac8 = 0x1ffff;
    *(uint64_u *)&g_149e51ad0 = 0;
    *(uint32_u *)&g_149e51ad8 = 0;
    *(uint16_u *)&g_149e51adc = 255;
    *(uint8_t *)&g_149e51ade = 0;
    *(uint32_u *)&g_149e51ae0 = 0x1ffff;
    *(uint64_u *)&g_149e51ae8 = 0;
    *(uint32_u *)&g_149e51af0 = 0;
    *(uint16_u *)&g_149e51af4 = 255;
    *(uint8_t *)&g_149e51af6 = 0;
    *(uint32_u *)&g_149e51af8 = 0x1ffff;
    *(uint64_u *)&g_149e51b00 = 0;
    *(uint32_u *)&g_149e51b08 = 0;
    *(uint16_u *)&g_149e51b0c = 255;
    *(uint8_t *)&g_149e51b0e = 0;
    *(uint32_u *)&g_149e51b10 = 0x1ffff;
    *(uint64_u *)&g_149e51b18 = 0;
    *(uint32_u *)&g_149e51b20 = 0;
    *(uint16_u *)&g_149e51b24 = 255;
    *(uint8_t *)&g_149e51b26 = 0;
    *(uint32_u *)&g_149e51b28 = 0x1ffff;
    *(uint64_u *)&g_149e51b30 = 0;
    *(uint32_u *)&g_149e51b38 = 0;
    *(uint16_u *)&g_149e51b3c = 255;
    *(uint8_t *)&g_149e51b3e = 0;
    *(uint32_u *)&g_149e51b40 = 0x1ffff;
    *(uint64_u *)&g_149e51b48 = 0;
    *(uint32_u *)&g_149e51b50 = 0;
    *(uint16_u *)&g_149e51b54 = 255;
    *(uint8_t *)&g_149e51b56 = 0;
    *(uint32_u *)&g_149e51b58 = 0x1ffff;
    *(uint64_u *)&g_149e51b60 = 0;
    *(uint32_u *)&g_149e51b68 = 0;
    *(uint16_u *)&g_149e51b6c = 255;
    *(uint8_t *)&g_149e51b6e = 0;
    *(uint32_u *)&g_149e51b70 = 0x1ffff;
    *(uint64_u *)&g_149e51b78 = 0;
    *(uint32_u *)&g_149e51b80 = 0;
    *(uint16_u *)&g_149e51b84 = 255;
    *(uint8_t *)&g_149e51b86 = 0;
    *(uint32_u *)&g_149e51b88 = 0x1ffff;
    *(uint64_u *)&g_149e51b90 = 0;
    *(uint32_u *)&g_149e51b98 = 0;
    *(uint16_u *)&g_149e51b9c = 255;
    *(uint8_t *)&g_149e51b9e = 0;
    *(uint32_u *)&g_149e51ba0 = 0x1ffff;
    *(uint64_u *)&g_149e51ba8 = 0;
    *(uint32_u *)&g_149e51bb0 = 0;
    *(uint16_u *)&g_149e51bb4 = 255;
    *(uint8_t *)&g_149e51bb6 = 0;
    *(uint32_u *)&g_149e51bb8 = 0x1ffff;
    *(uint64_u *)&g_149e51bc0 = 0;
    *(uint32_u *)&g_149e51bc8 = 0;
    *(uint16_u *)&g_149e51bcc = 255;
    *(uint8_t *)&g_149e51bce = 0;
    *(uint32_u *)&g_149e51bd0 = 0x1ffff;
    *(uint64_u *)&g_149e51bd8 = 0;
    *(uint32_u *)&g_149e51be0 = 0;
    *(uint16_u *)&g_149e51be4 = 255;
    *(uint8_t *)&g_149e51be6 = 0;
    *(uint32_u *)&g_149e51be8 = 0x1ffff;
    *(uint64_u *)&g_149e51bf0 = 0;
    *(uint32_u *)&g_149e51bf8 = 0;
    *(uint16_u *)&g_149e51bfc = 255;
    *(uint8_t *)&g_149e51bfe = 0;
    *(uint8_t *)&g_149e51f5c = 0;
    *(uint8_t *)&g_149e51f58 = 0;
    *(uint64_u *)&g_149e51c00 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c08 = 0;
    *(uint16_u *)&g_149e51c10 = 0;
    *(uint64_u *)&g_149e51c18 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c20 = 0;
    *(uint16_u *)&g_149e51c28 = 0;
    *(uint64_u *)&g_149e51c30 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c38 = 0;
    *(uint16_u *)&g_149e51c40 = 0;
    *(uint64_u *)&g_149e51c48 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c50 = 0;
    *(uint16_u *)&g_149e51c58 = 0;
    *(uint64_u *)&g_149e51c60 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c68 = 0;
    *(uint16_u *)&g_149e51c70 = 0;
    *(uint64_u *)&g_149e51c78 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c80 = 0;
    *(uint16_u *)&g_149e51c88 = 0;
    *(uint64_u *)&g_149e51c90 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51c98 = 0;
    *(uint16_u *)&g_149e51ca0 = 0;
    *(uint64_u *)&g_149e51ca8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51cb0 = 0;
    *(uint16_u *)&g_149e51cb8 = 0;
    *(uint64_u *)&g_149e51cc0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51cc8 = 0;
    *(uint16_u *)&g_149e51cd0 = 0;
    *(uint64_u *)&g_149e51cd8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ce0 = 0;
    *(uint16_u *)&g_149e51ce8 = 0;
    *(uint64_u *)&g_149e51cf0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51cf8 = 0;
    *(uint16_u *)&g_149e51d00 = 0;
    *(uint64_u *)&g_149e51d08 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d10 = 0;
    *(uint16_u *)&g_149e51d18 = 0;
    *(uint64_u *)&g_149e51d20 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d28 = 0;
    *(uint16_u *)&g_149e51d30 = 0;
    *(uint64_u *)&g_149e51d38 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d40 = 0;
    *(uint16_u *)&g_149e51d48 = 0;
    *(uint64_u *)&g_149e51d50 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d58 = 0;
    *(uint16_u *)&g_149e51d60 = 0;
    *(uint64_u *)&g_149e51d68 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d70 = 0;
    *(uint16_u *)&g_149e51d78 = 0;
    *(uint64_u *)&g_149e51d80 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51d88 = 0;
    *(uint16_u *)&g_149e51d90 = 0;
    *(uint64_u *)&g_149e51d98 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51da0 = 0;
    *(uint16_u *)&g_149e51da8 = 0;
    *(uint64_u *)&g_149e51db0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51db8 = 0;
    *(uint16_u *)&g_149e51dc0 = 0;
    *(uint64_u *)&g_149e51dc8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51dd0 = 0;
    *(uint16_u *)&g_149e51dd8 = 0;
    *(uint64_u *)&g_149e51de0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51de8 = 0;
    *(uint16_u *)&g_149e51df0 = 0;
    *(uint64_u *)&g_149e51df8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e00 = 0;
    *(uint16_u *)&g_149e51e08 = 0;
    *(uint64_u *)&g_149e51e10 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e18 = 0;
    *(uint16_u *)&g_149e51e20 = 0;
    *(uint64_u *)&g_149e51e28 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e30 = 0;
    *(uint16_u *)&g_149e51e38 = 0;
    *(uint64_u *)&g_149e51e40 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e48 = 0;
    *(uint16_u *)&g_149e51e50 = 0;
    *(uint64_u *)&g_149e51e58 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e60 = 0;
    *(uint16_u *)&g_149e51e68 = 0;
    *(uint64_u *)&g_149e51e70 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e78 = 0;
    *(uint16_u *)&g_149e51e80 = 0;
    *(uint64_u *)&g_149e51e88 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51e90 = 0;
    *(uint16_u *)&g_149e51e98 = 0;
    *(uint64_u *)&g_149e51ea0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ea8 = 0;
    *(uint16_u *)&g_149e51eb0 = 0;
    *(uint64_u *)&g_149e51eb8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ec0 = 0;
    *(uint16_u *)&g_149e51ec8 = 0;
    *(uint64_u *)&g_149e51ed0 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ed8 = 0;
    *(uint16_u *)&g_149e51ee0 = 0;
    *(uint64_u *)&g_149e51ee8 = 0xffffffff0001ffff;
    *(uint64_u *)&g_149e51ef0 = 0;
    *(uint16_u *)&g_149e51ef8 = 0;
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e51f70)), 0x5e128283, 5.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e51f80)), 0x1d97c905, 15.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e51f90)), 0x57ada079, 5.0f);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e51fb0)), 0x7e327947);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e51fe8)), 0x6da65a60);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e51fa0)), 0x5dc2f64b, 1.0f); return;
}

void sub_145c1fb50(void)
{
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e50c60)), 0x97378c9a); return;
}

struct s_140003fc0_0 *class_146681bb0::vf1()
{
    int64_t v1;
    struct s_1411196b0_0 *v2;

    ((struct class_1466818f0 *)((struct class_1466818f0 *)this))->vf1();
    v1 = f32_to_i64_trunc(*(float_u *)(g_149e51f60 + ((uint64_t)*(uint8_t *)&g_149e51f6c << 2)));
    if (this->f0x40_32 * 1392 / 100 < (uint32_t)v1) {
        sub_141e0f870(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)), v1);
    }
    v2 = (struct s_1411196b0_0 *)sub_1411196b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    this->f0x54_32 = 0;
    return v2;
}

void sub_145c1fbd0(void)
{
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e50c98)), 0x88661481);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e50cd0)), 0x83ef3c34);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e50d08)), 0xe5d22cfb);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e50d40)), 0x32a52eb2);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e50d78)), 0x227e6f20, 0.016f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e50d88)), 0xc330acfd, 200.0f);
    sub_145c1fd30();
    sub_145c1fec0(); return;
}

int32_t class_146681d20::vf1()
{
    int64_t v1;

    ((struct class_1466818f0 *)((struct class_1466818f0 *)this))->vf1();
    this->f0x38_32 = 0x3dcccccd;
    v1 = f32_to_i64_trunc(*(float_u *)(g_149e51f60 + ((uint64_t)*(uint8_t *)&g_149e51f6c << 2)));
    if (this->f0x40_32 * 1392 / 100 < (uint32_t)v1) {
        sub_141e0f5b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)), v1);
    }
    sub_1411194c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    this->f0x58_16 = 0;
    this->f0x60_32 = 0;
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56650)), 0xf90984c6, 1.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56660)), 0x52cad10f, 40.0f);
    *(uint8_t *)&g_149e54261 = 0;
    *(uint8_t *)&g_149e54260 = 0;
    *(v256_t *)&g_149e56620 = v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    *(uint128_u *)&g_149e56640 = 0;
    return 0;
}

void sub_145c1fd30(void)
{
    uint64_t v1;

    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e53748)), 0x584f5294);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e53780)), 0x8dbaa70);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e53728)), 0xd4948dbf, 1000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e53738)), 0x7ac95f09, 100.0f);
    v1 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
    *(uint64_u *)&g_149e535d0 = v1;
    *(uint128_u *)&g_149e535d8 = 0;
    *(uint32_u *)&g_149e535e8 = 0;
    *(uint64_u *)&g_149e535ec = v1;
    *(uint128_u *)&g_149e535f4 = 0;
    *(uint32_u *)&g_149e53604 = 0;
    *(uint64_u *)&g_149e53608 = v1;
    *(uint128_u *)&g_149e53610 = 0;
    *(uint32_u *)&g_149e53620 = 0;
    *(uint64_u *)&g_149e53624 = v1;
    *(uint128_u *)&g_149e5362c = 0;
    *(uint32_u *)&g_149e5363c = 0;
    *(uint64_u *)&g_149e53640 = v1;
    *(uint128_u *)&g_149e53648 = 0;
    *(uint32_u *)&g_149e53658 = 0;
    *(uint64_u *)&g_149e5365c = v1;
    *(uint32_u *)&g_149e53674 = 0;
    *(uint128_u *)&g_149e53664 = 0;
    *(uint64_u *)&g_149e53678 = v1;
    *(uint128_u *)&g_149e53680 = 0;
    *(uint32_u *)&g_149e53690 = 0;
    *(uint64_u *)&g_149e53694 = v1;
    *(uint128_u *)&g_149e5369c = 0;
    *(uint32_u *)&g_149e536ac = 0;
    *(uint64_u *)&g_149e536b0 = v1;
    *(uint128_u *)&g_149e536b8 = 0;
    *(uint32_u *)&g_149e536c8 = 0;
    *(uint64_u *)&g_149e536cc = v1;
    *(uint128_u *)&g_149e536d4 = 0;
    *(uint32_u *)&g_149e536e4 = 0;
    *(uint64_u *)&g_149e536f0 = 0x3e99999a00000000;
    *(uint64_u *)(((char *)((void *)&g_149e536f0)) + 8) = 0x3f4ccccd3ee66666;
    *(uint64_u *)&g_149e53710 = 0x41700000447a0000;
    *(uint64_u *)(((char *)((void *)&g_149e53710)) + 8) = 0x4170000041700000;
    *(uint64_u *)&g_149e53700 = 0x3d4ccccd3f800000;
    *(uint64_u *)&g_149e53720 = 0x40a0000042c80000;
    return;
}

void sub_145c1fec0(void)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22;
    struct s_1451fcd90_0 *v3;
    struct s_1451fcd90_0 *v5;
    struct s_1451fcd90_0 *v7;
    struct s_1451fcd90_0 *v9;
    struct s_1451fcd90_0 *v11;
    struct s_1451fcd90_0 *v13;
    struct s_1451fcd90_0 *v15;
    struct s_1451fcd90_0 *v17;
    struct s_1451fcd90_0 *v19;
    struct s_1451fcd90_0 *v21;
    struct s_145c1fec0_32 *v23;
    uint64_t local_20;

    sub_14132ad80(((struct s_14132ad80_0 *)(&g_149e56890)), 0x4f13cacb);
    sub_14132ad80(((struct s_14132ad80_0 *)(&g_149e568a8)), 0xb373e963);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e566d0)), 0xa1236b44);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e56708)), 0xf07640ea);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56910)), 0x27a7a60d, 0.015f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56920)), 0x6b853cec, 0.001f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56930)), 0xa9e90d3, 1.0f);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e71140)), 0x117373b3);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e71178)), 0xb5159f2d);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e567e8)), 0x918358f8);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e56820)), 0x22c7e829);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e56858)), 0x23ae5b2);
    sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)&g_149e56890)), *(uint32_u *)&g_149e5689c, ((struct s_140196350_32 *)(&local_20)), 0x424e097a);
    v1 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149e56890));
    v2 = *(uint32_u *)&g_149e5689c;
    *(uint64_u *)&g_149e56670 = local_20;
    sub_1451fcd00(v1, v2, ((struct s_140196350_32 *)(&local_20)), 0xeaae3766);
    v3 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149e56890));
    v4 = *(uint32_u *)&g_149e5689c;
    *(uint64_u *)&g_149e56678 = local_20;
    sub_1451fcd00(v3, v4, ((struct s_140196350_32 *)(&local_20)), 0xad4fed9f);
    v5 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149e56890));
    v6 = *(uint32_u *)&g_149e5689c;
    *(uint64_u *)&g_149e56680 = local_20;
    sub_1451fcd00(v5, v6, ((struct s_140196350_32 *)(&local_20)), 0x86f3e5fe);
    v7 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149e56890));
    v8 = *(uint32_u *)&g_149e5689c;
    *(uint64_u *)&g_149e56688 = local_20;
    sub_1451fcd00(v7, v8, ((struct s_140196350_32 *)(&local_20)), 0x3f003446);
    v9 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149e56890));
    v10 = *(uint32_u *)&g_149e5689c;
    *(uint64_u *)&g_149e56690 = local_20;
    sub_1451fcd00(v9, v10, ((struct s_140196350_32 *)(&local_20)), 0xbbc24a4a);
    v11 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149e56890));
    v12 = *(uint32_u *)&g_149e5689c;
    *(uint64_u *)&g_149e56698 = local_20;
    sub_1451fcd00(v11, v12, ((struct s_140196350_32 *)(&local_20)), 0xa8819fd3);
    v13 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149e56890));
    v14 = *(uint32_u *)&g_149e5689c;
    *(uint64_u *)&g_149e566a0 = local_20;
    sub_1451fcd00(v13, v14, ((struct s_140196350_32 *)(&local_20)), 0x68931aef);
    v15 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149e56890));
    v16 = *(uint32_u *)&g_149e5689c;
    *(uint64_u *)&g_149e566a8 = local_20;
    sub_1451fcd00(v15, v16, ((struct s_140196350_32 *)(&local_20)), 0x9f7837e4);
    v17 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149e56890));
    v18 = *(uint32_u *)&g_149e5689c;
    *(uint64_u *)&g_149e566b0 = local_20;
    sub_1451fcd00(v17, v18, ((struct s_140196350_32 *)(&local_20)), 0x702e09e4);
    v19 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149e568a8));
    v20 = *(uint32_u *)&g_149e568b4;
    *(uint64_u *)&g_149e566c8 = local_20;
    sub_1451fcd00(v19, v20, ((struct s_140196350_32 *)(&local_20)), 0xe4df46d5);
    v21 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149e568a8));
    v22 = *(uint32_u *)&g_149e568b4;
    *(uint64_u *)&g_149e568c0 = local_20;
    sub_1451fcd00(v21, v22, ((struct s_140196350_32 *)(&local_20)), 0xfd28510);
    *(uint64_u *)&g_149e568c8 = local_20;
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e56740)), 0xf1eb8b9d);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e567b0)), 0xf6ed165a);
    sub_145271bd0(((struct s_140004c80_0 *)(&g_149e56778)), 0x196431cf);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e568d0)), 0x252f3d7f, 5000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e568e0)), 0x8793924c, 0.5f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e568f0)), 0x9a472dba, 0.35f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149e56900)), 0xeaf929c7, 0.5f);
    v23 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149e566f0));
    if (v23 != NULL) {
        *(uint32_u *)&g_146d81090 = v23->f0xc_32;
    }
    return;
}
