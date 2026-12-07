#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6c70.h"

int8_t sub_140aa6c70(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + ((uint64_t)(a2 >> 5) << 2);
    if (!((*(uint32_u *)(v1 + 760) >> (a2 & 0x1f)) & 1)) {
        if ((*(uint32_u *)(v1 + 764) & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) == 0) {
            return sub_140aa6cb0(a2);
        }
    }
    return 1;
}

int8_t sub_140aa6cb0(uint32_t a1)
{
    return (*(uint32_u *)(g_147bb7e44 + ((uint64_t)(a1 >> 5) << 2)) >> (a1 & 0x1f)) & 1;
}
