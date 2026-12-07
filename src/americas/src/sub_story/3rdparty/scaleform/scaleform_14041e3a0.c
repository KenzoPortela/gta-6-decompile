#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e3a0.h"

int32_t sub_14041e3a0(void)
{
    uint32_t v1;

    v1 = ((uint32_t)sub_14041e3c0() & 2) >> 1;
    return v1;
}

int32_t sub_14041e3c0(void)
{
    return *(uint32_u *)&g_149844964;
}
