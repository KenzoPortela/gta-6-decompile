#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda890.h"

struct s_145eda890_0 *sub_145eda890(struct s_145eda890_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    a1->f0x0_64 = 1;
    a1->f0x8_32 = a2;
    a1->f0x814_8 = 0;
    a1->f0x812_16 = 0;
    a1->f0xc14_16 = 0;
    a1->f0xc_32 = 0;
    a1->f0xf_32 = 0;
    if (a3 != NULL) {
        v1 = (void *)a1 + 18;
        v2 = (uint32_t)strlen(a3);
        v3 = v2 < 2047 ? (int64_t)(int32_t)v2 : 2047;
        memcpy(v1, a3, v3);
        *(uint8_t *)((void *)a1 + v3 + 18) = 0;
        a1->f0x10_16 = v3;
    }
    return a1;
}
