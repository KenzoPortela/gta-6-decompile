#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b5f60.h"

void sub_1400b0620(struct s_1400b0620_0 *a1, uint8_t a2, uint8_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    v1 = a3 ^ 1;
    a1->f0x4c_32 = 0;
    a1->f0x2050_32 = 0;
    v2 = *(uint64_u *)&g_147c179f8 + 1;
    *(uint64_u *)&g_147c179f8 = v2;
    a1->f0x8_64 = v2;
    a1->f0x0_8 = a2;
    a1->f0x10_8 = a3;
    a1->f0x18_64 = (uint64_t)a4;
    a1->f0x20_64 = 0;
    a1->f0x11_8 = 0;
    sub_1400b06f0(a2, v1);
    v3 = (void *)a1 + 8280;
    if (__builtin_expect(!!((uint8_t)sub_1400b06c0(v3) == 0), 0)) {
        do {
        } while (sub_1455b5f60(v3) != 0);
    }
    a1->f0x8060_8 = (a2 == 0) & v1;
    return;
}

int8_t sub_1400b06c0(void *a1)
{
    void *v1;
    uint32_t v2;

    v1 = a1 + 4;
    if (*(uint32_u *)a1 != *(uint32_u *)v1) {
        return 0;
    }
    v2 = *(uint32_u *)v1;
    return (int32_t)(v2 - *(uint32_u *)(a1 + ((uint64_t)(v2 & 0x7ff) << 2) + 8)) > -1;
}
