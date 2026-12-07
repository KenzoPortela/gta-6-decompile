#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf570.h"
#include "__w/1/s/Source/Services/Presence/presence_device_record.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"

int32_t sub_145cdf570(struct s_145cdf570_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint64_t local_10;
    uint64_t local_8;

    v1 = a1->f0x20_64;
    v2 = a6;
    *(uint64_u *)a5 = v1;
    local_10 = v1;
    local_8 = v1;
    return sub_145a06590(a1, a2, &local_10, &local_8, a3, a4, v2);
}
