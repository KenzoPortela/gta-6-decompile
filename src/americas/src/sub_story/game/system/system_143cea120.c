#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea120.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/system/system_142f654a0.h"

int32_t sub_143cea120(uint32_t a1, uint32_t a2)
{
    struct s_143cea120_32 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_149dc62b8;
    v2 = (void *)sub_142f654a0(v1->f0x60_64, v1->f0x68_32, a1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        VCALL(v2, 1)(v2, &local_c);
        v3 = local_c;
    }
    return v3;
}
