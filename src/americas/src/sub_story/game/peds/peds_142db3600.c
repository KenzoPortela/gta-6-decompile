#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db3600.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_140fd98a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141182d30.h"
#include "americas/src/sub_story/game/system/system_141a0e350.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/peds/peds_1427c0400.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/peds/peds_142968f80.h"
#include "americas/src/sub_story/game/peds/peds_14296feb0.h"
#include "americas/src/sub_story/game/peds/peds_142c82eb0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_142d9baf0.h"
#include "americas/src/sub_story/game/peds/peds_142d9c8a0.h"
#include "americas/src/sub_story/game/peds/peds_143049bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/peds/peds_143986370.h"
#include "americas/src/sub_story/game/peds/peds_1439a90f0.h"
#include "americas/src/sub_story/game/peds/peds_1439ad840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_142db3600(void)
{
    struct s_14591efb0_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_1421b9400_0 *v4;

    v1 = *(ptr_u *)&g_149273f20;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_149273f20 = 0;
    sub_143049e70();
    sub_1427ce280();
    v2 = *(ptr_u *)&g_148d7aa50;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_148d7aa50 = 0;
    sub_14374b670();
    sub_1435b8cd0();
    v3 = *(ptr_u *)&g_1499aad48;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = *(ptr_u *)&g_1487703b0;
    *(uint64_u *)&g_1499aad48 = 0;
    if (v4 != NULL) {
        sub_1421b9400(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    *(uint64_u *)&g_1487703b0 = 0;
    sub_142968f80();
    sub_1427c1500();
    sub_14296feb0();
    sub_1439ad840();
    sub_1439a90f0();
    sub_142d75de0();
    sub_142d9baf0();
    sub_142d9c8a0();
    sub_142db3710();
    sub_143986370();
    sub_1435e0120(); return;
}

void sub_142db3710(void)
{
    sub_142c82eb0(); return;
}
