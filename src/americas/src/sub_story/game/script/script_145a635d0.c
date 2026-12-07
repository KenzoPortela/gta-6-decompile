#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145a635d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_141b764c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb380.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145a635d0(int32_t a1)
{
    return sub_145a635f0(g_1479f7858 + (int64_t)a1 * 2032);
}

int32_t sub_145a635f0(void *a1)
{
    uint32_t v1;

    sub_140004b40(&g_1479f76f8);
    v1 = *(uint32_u *)a1;
    sub_144d9dab0(&g_1479f76f8);
    return v1;
}
