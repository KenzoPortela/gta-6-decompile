#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_140006b10(struct s_140006b10_0 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2;
    void *v3;

    v1 = (uint64_t)a1 + (a2 << 3) + 0xdb40;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(ptr_u *)v1 = a3;
        return;
    }
    if (((uint8_t)sub_144da9f50(a1, v2) & a4) != 1) {
        *(ptr_u *)v1 = a3;
        return;
    }
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        *(ptr_u *)v1 = a3;
        return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        *(ptr_u *)v1 = a3;
        return;
    }
    v3 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v3 & 0xe000000) != 0x2000000) {
        sub_140037a50(v3, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    *(ptr_u *)v1 = a3;
    return;
}
