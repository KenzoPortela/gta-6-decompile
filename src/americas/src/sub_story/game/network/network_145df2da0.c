#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df2da0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140e78a50.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7c800.h"

void sub_145df2da0(void)
{
    uint64_t v1;

    sub_140004b40(&g_149a4c468);
    if (*(uint64_u *)&g_149a4c490 != 0) {
        sub_1457d1ec0(&g_146dd5b58, 1, 869, 0xe30f2ae7);
    } else {
        v1 = *(uint64_u *)&g_149a4c458;
        *(ptr_u *)&g_149a4c458 = (void *)&g_149a4c490;
        *(uint32_u *)&g_149a4c460 = *(uint32_u *)&g_149a4c460 + 1;
        *(uint64_u *)&g_149a4c4a0 = v1;
        *(ptr_u *)&g_149a4c490 = (void *)&g_149a4c410;
        *(uint64_u *)&g_149a4c498 = 0;
    }
    sub_144d9dab0(&g_149a4c468); return;
}
