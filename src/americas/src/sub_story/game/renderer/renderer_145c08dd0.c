#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c08dd0.h"
#include "americas/src/sub_story/game/network/network_140d35750.h"
#include "americas/src/sub_story/game/animation/animation_140e760a0.h"
#include "americas/src/sub_story/game/control/control_141a1a290.h"
#include "americas/src/sub_story/game/animation/animation_143b1ac50.h"
#include "americas/src/sub_story/game/script/script_143b1ca00.h"
#include "americas/src/sub_story/game/network/network_143b1d470.h"
#include "americas/src/sub_story/game/system/system_143b1ddc0.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/network/network_145b2df40.h"
#include "americas/src/sub_story/game/streaming/streaming_145c09280.h"

void sub_145c08dd0(void)
{
    *(ptr_u *)&g_1492e1d48 = (void *)&g_14652b638;
    *(uint64_u *)&g_1492e1d58 = 127;
    *(uint64_u *)&g_1492e1d50 = 0xffffffff00000000;
    *(uint32_u *)&g_1492e1d60 = 0;
    *(uint32_u *)&g_1492e1d6c = 1000;
    *(uint8_t *)&g_1492e1d70 = 0;
    *(uint128_u *)&g_1492e1d78 = 0;
    *(uint32_u *)&g_1492e1d88 = 0;
    *(uint128_u *)&g_1492e1d8f = 0;
    *(uint64_u *)&g_1492e1d9c = 0;
    *(v256_u *)&g_1492e1dd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492e1da7 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492e1dc7 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1492e1de8 = 128;
    sub_145c09280(&g_1492e27f0);
    *(v256_u *)&g_1492e2870 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492e2884 = v256(0, 0, 0, 0);
    *(uint128_u *)&g_1492e28a7 = 0;
    *(uint64_u *)&g_1492e28b4 = 0;
    *(uint128_u *)&g_1492e28bf = 0;
    *(uint64_u *)&g_1492e28cc = 0;
    *(uint128_u *)&g_1492e28d7 = 0;
    *(uint64_u *)&g_1492e28e4 = 0;
    *(uint128_u *)&g_1492e28f8 = 0;
    *(uint128_u *)&g_1492e28ef = 0;
    *(uint32_u *)&g_1492e2900 = 128;
    *(uint64_u *)&g_1492e2908 = 0;
    *(uint64_u *)&g_1492e2918 = 0;
    *(uint64_u *)&g_1492e2928 = 0;
    *(uint64_u *)&g_1492e2938 = 0;
    *(uint64_u *)&g_1492e2948 = 0;
    *(uint64_u *)&g_1492e2958 = 0;
    *(uint64_u *)&g_1492e2968 = 0;
    *(uint64_u *)&g_1492e2978 = 0;
    *(uint64_u *)&g_1492e2988 = 0;
    *(uint64_u *)&g_1492e2998 = 0;
    *(uint64_u *)&g_1492e29a8 = 0;
    *(uint64_u *)&g_1492e29b8 = 0;
    *(uint64_u *)&g_1492e29c8 = 0;
    *(uint64_u *)&g_1492e29d8 = 0;
    *(uint64_u *)&g_1492e29e8 = 0;
    *(uint64_u *)&g_1492e29f8 = 0;
    *(uint64_u *)&g_1492e2a08 = 0;
    *(uint64_u *)&g_1492e2a18 = 0;
    *(uint64_u *)&g_1492e2a28 = 0;
    *(uint64_u *)&g_1492e2a38 = 0;
    *(uint64_u *)&g_1492e2a48 = 0;
    *(uint64_u *)&g_1492e2a58 = 0;
    *(uint64_u *)&g_1492e2a68 = 0;
    *(uint64_u *)&g_1492e2a78 = 0;
    *(uint64_u *)&g_1492e2a88 = 0;
    *(uint64_u *)&g_1492e2a98 = 0;
    *(uint64_u *)&g_1492e2aa8 = 0;
    *(uint64_u *)&g_1492e2ab8 = 0;
    *(uint64_u *)&g_1492e2ac8 = 0;
    *(uint64_u *)&g_1492e2ad8 = 0;
    *(uint64_u *)&g_1492e2ae8 = 0;
    *(uint64_u *)&g_1492e2af8 = 0;
    *(uint64_u *)&g_1492e2b08 = 0;
    *(uint64_u *)&g_1492e2b18 = 0;
    *(uint64_u *)&g_1492e2b28 = 0;
    *(uint64_u *)&g_1492e2b38 = 0;
    *(uint64_u *)&g_1492e2b48 = 0;
    *(uint64_u *)&g_1492e2b58 = 0;
    *(uint64_u *)&g_1492e2b68 = 0;
    *(uint64_u *)&g_1492e2b78 = 0;
    *(uint64_u *)&g_1492e2b88 = 0;
    *(uint64_u *)&g_1492e2b98 = 0;
    *(uint64_u *)&g_1492e2ba8 = 0;
    *(uint64_u *)&g_1492e2bb8 = 0;
    *(uint64_u *)&g_1492e2bc8 = 0;
    *(uint64_u *)&g_1492e2bd8 = 0;
    *(uint64_u *)&g_1492e2be8 = 0;
    *(uint64_u *)&g_1492e2bf8 = 0;
    *(uint64_u *)&g_1492e2c08 = 0;
    *(uint64_u *)&g_1492e2c18 = 0;
    *(uint64_u *)&g_1492e2c28 = 0;
    *(uint64_u *)&g_1492e2c38 = 0;
    *(uint64_u *)&g_1492e2c48 = 0;
    *(uint64_u *)&g_1492e2c58 = 0;
    *(uint64_u *)&g_1492e2c68 = 0;
    *(uint64_u *)&g_1492e2c78 = 0;
    *(uint64_u *)&g_1492e2c88 = 0;
    *(uint64_u *)&g_1492e2c98 = 0;
    *(uint64_u *)&g_1492e2ca8 = 0;
    *(uint64_u *)&g_1492e2cb8 = 0;
    *(uint64_u *)&g_1492e2cc8 = 0;
    *(uint64_u *)&g_1492e2cd8 = 0;
    *(uint64_u *)&g_1492e2ce8 = 0;
    *(uint64_u *)&g_1492e2cf8 = 0;
    *(uint64_u *)&g_1492e2d08 = 0;
    *(uint64_u *)&g_1492e2d18 = 0;
    *(uint64_u *)&g_1492e2d28 = 0;
    *(uint64_u *)&g_1492e2d38 = 0;
    *(uint64_u *)&g_1492e2d48 = 0;
    *(uint64_u *)&g_1492e2d58 = 0;
    *(uint64_u *)&g_1492e2d68 = 0;
    *(uint64_u *)&g_1492e2d78 = 0;
    *(uint64_u *)&g_1492e2d88 = 0;
    *(uint64_u *)&g_1492e2d98 = 0;
    *(uint64_u *)&g_1492e2da8 = 0;
    *(uint64_u *)&g_1492e2db8 = 0;
    *(uint64_u *)&g_1492e2dc8 = 0;
    *(uint64_u *)&g_1492e2dd8 = 0;
    *(uint64_u *)&g_1492e2de8 = 0;
    *(uint64_u *)&g_1492e2df8 = 0;
    *(uint64_u *)&g_1492e2e08 = 0;
    *(uint64_u *)&g_1492e2e18 = 0;
    *(uint64_u *)&g_1492e2e28 = 0;
    *(uint64_u *)&g_1492e2e38 = 0;
    *(uint64_u *)&g_1492e2e48 = 0;
    *(uint64_u *)&g_1492e2e58 = 0;
    *(uint64_u *)&g_1492e2e68 = 0;
    *(uint64_u *)&g_1492e2e78 = 0;
    *(uint64_u *)&g_1492e2e88 = 0;
    *(uint64_u *)&g_1492e2e98 = 0;
    *(uint64_u *)&g_1492e2ea8 = 0;
    *(uint64_u *)&g_1492e2eb8 = 0;
    *(uint64_u *)&g_1492e2ec8 = 0;
    *(uint64_u *)&g_1492e2ed8 = 0;
    *(uint64_u *)&g_1492e2ee8 = 0;
    *(uint64_u *)&g_1492e2ef8 = 0;
    *(uint64_u *)&g_1492e2f08 = 0;
    *(uint64_u *)&g_1492e2f18 = 0;
    *(uint64_u *)&g_1492e2f28 = 0;
    *(uint64_u *)&g_1492e2f38 = 0;
    *(uint64_u *)&g_1492e2f48 = 0;
    *(uint64_u *)&g_1492e2f58 = 0;
    *(uint64_u *)&g_1492e2f68 = 0;
    *(uint64_u *)&g_1492e2f78 = 0;
    *(uint64_u *)&g_1492e2f88 = 0;
    *(uint64_u *)&g_1492e2f98 = 0;
    *(uint64_u *)&g_1492e2fa8 = 0;
    *(uint64_u *)&g_1492e2fb8 = 0;
    *(uint64_u *)&g_1492e2fc8 = 0;
    *(uint64_u *)&g_1492e2fd8 = 0;
    *(uint64_u *)&g_1492e2fe8 = 0;
    *(uint64_u *)&g_1492e2ff8 = 0;
    *(uint64_u *)&g_1492e3008 = 0;
    *(uint64_u *)&g_1492e3018 = 0;
    *(uint64_u *)&g_1492e3028 = 0;
    *(uint64_u *)&g_1492e3038 = 0;
    *(uint64_u *)&g_1492e3048 = 0;
    *(uint64_u *)&g_1492e3058 = 0;
    *(uint64_u *)&g_1492e3068 = 0;
    *(uint64_u *)&g_1492e3078 = 0;
    *(uint64_u *)&g_1492e3088 = 0;
    *(uint64_u *)&g_1492e3098 = 0;
    *(uint64_u *)&g_1492e30a8 = 0;
    *(uint64_u *)&g_1492e30b8 = 0;
    *(uint64_u *)&g_1492e30c8 = 0;
    *(uint64_u *)&g_1492e30d8 = 0;
    *(uint64_u *)&g_1492e30e8 = 0;
    *(uint64_u *)&g_1492e30f8 = 0;
    *(v256_u *)&g_1492e3108 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1492e3128 = 0;
    *(ptr_u *)&g_1492e3110 = (void *)sub_143b1d470;
    return;
}
