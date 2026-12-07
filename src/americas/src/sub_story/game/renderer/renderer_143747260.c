#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143747260.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a5130.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_143747260(struct class_1465005f0 *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3;

    sub_1422be0f0((void *)a1 + 304, a2);
    sub_1407a5130((void *)a1 + 288, 1);
    v1 = a1->f0x128_64 + (uint64_t)(a1->f0x124_32 - 1) * 504;
    v2 = (void *)(v1 + 100);
    *(uint32_u *)v2 = *(uint32_u *)v2 | 0x1f;
    v3 = (void *)(v1 + 496);
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    sub_1450b6bd0(a1); return;
}
