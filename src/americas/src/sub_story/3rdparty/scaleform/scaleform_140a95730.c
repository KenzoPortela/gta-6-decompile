#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95730.h"

void *sub_140a95730(void)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)&g_14849ad38;
    v2 = v1 < 3 ? v1 : 3;
    return (void *)g_148420c40 + (uint64_t)(uint32_t)(~(v2 >> 31) & v2) * 80;
}
