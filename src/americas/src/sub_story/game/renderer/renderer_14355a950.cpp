#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a950.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/animation/animation_1407cc930.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141145050.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145874dd0.h"

void sub_14355a950(uint32_t a1)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct s_144fb0380_0 *v3;
    struct class_146197d60 *v4;

    if (a1 != 1) {
        return;
    }
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfac0)));
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfac8)));
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfad8)));
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfae0)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148fcfab0)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148fcfab8)));
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfad0)));
    *(v256_u *)&g_148fcfac8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcfab0 = v256(0, 0, 0, 0);
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfae8)));
    *(uint64_u *)&g_148fcfae8 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfaf0)));
    *(uint64_u *)&g_148fcfaf0 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfaf8)));
    *(uint64_u *)&g_148fcfaf8 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfb00)));
    *(uint64_u *)&g_148fcfb00 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfb08)));
    *(uint64_u *)&g_148fcfb08 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfb10)));
    *(uint64_u *)&g_148fcfb10 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfb18)));
    *(uint64_u *)&g_148fcfb18 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfb20)));
    *(uint64_u *)&g_148fcfb20 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfb28)));
    *(uint64_u *)&g_148fcfb28 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148fcfb30)));
    *(uint64_u *)&g_148fcfb30 = 0;
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_148fcfb38)));
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_148fcfb40)));
    sub_145875ad0(((struct s_14047c8a0_0 *)(*(uint64_u *)&g_148fcfaa0)));
    *(uint64_u *)&g_148fcfaa0 = 0;
    *(uint128_u *)&g_148fcfb38 = 0;
    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_148fcfa48))->ctor_4();
    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_148fcfa88));
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_148fcfa88 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_148fcfa90));
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_148fcfa90 = 0;
    }
    v3 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_148fcfa98));
    if (v3 != NULL) {
        sub_144fb0380(v3);
        *(uint64_u *)&g_148fcfa98 = 0;
    }
    v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_148fcfaa8));
    if (v4 != NULL) {
        sub_14529c130(v4);
        *(uint64_u *)&g_148fcfaa8 = 0;
    }
    return;
}
