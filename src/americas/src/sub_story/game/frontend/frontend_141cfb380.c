#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb380.h"
#include "americas/src/sub_story/game/frontend/frontend_140298ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299030.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/streaming/streaming_145873b50.h"
#include "americas/src/sub_story/game/system/system_145885fd0.h"
#include "americas/src/sub_story/game/network/network_145b13e20.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd3fb0.h"

void sub_141cfb380(void)
{
    uint64_t v1, v2, v3, v4;
    struct class_1462fe5b0 *v5, *v6;
    uint64_t local_10;

    *(uint64_u *)&g_1479fa008 = 0;
    *(ptr_u *)&g_1479fa010 = (void *)sub_1428d4220;
    sub_145b13ea0(&g_1479fa008);
    *(uint64_u *)&g_1479fa030 = 0;
    *(ptr_u *)&g_1479fa038 = (void *)sub_1428d4260;
    sub_141b0bc20(&g_1479fa030);
    v1 = sub_140299030(&g_149ab3020, 0);
    if (v1 != 0) {
        sub_145885fd0(&g_1479f7858, v1 + 8);
    } else {
        sub_145873b50(&g_1479f7858);
    }
    v2 = sub_140299030(&g_149ab3020, 1);
    if (v2 != 0) {
        sub_145885fd0(&g_1479f8048, v2 + 8);
    } else {
        sub_145873b50(&g_1479f8048);
    }
    v3 = sub_140299030(&g_149ab3020, 2);
    if (v3 != 0) {
        sub_145885fd0(&g_1479f8838, v3 + 8);
    } else {
        sub_145873b50(&g_1479f8838);
    }
    v4 = sub_140299030(&g_149ab3020, 3);
    if (v4 != 0) {
        sub_145885fd0(&g_1479f9028, v4 + 8);
    } else {
        sub_145873b50(&g_1479f9028);
    }
    sub_145cd3fb0(&local_10);
    v5 = *(ptr_u *)&g_1479f7530;
    v6 = (struct class_1462fe5b0 *)local_10;
    if (v5 != v6) {
        *(ptr_u *)&g_1479f7530 = v6;
        v6 = v5;
    }
    if (v5 == NULL) {
        return;
    }
    v6->vt->vf0(v6, 1); return;
}
