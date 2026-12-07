#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401941b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140193ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140194110.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"
#include "americas/src/sub_story/game/physics/physics_1451d2410.h"

void sub_1401941b0(struct s_1451d2460_2 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5;
    uint32_t v2;
    struct s_1401941b0_32 *v3;
    void *v4;

    v1 = a5;
    v2 = (uint32_t)sub_1451d2410(a1, a2, v1);
    if (*(uint32_u *)&g_149c3e0b0 + v2 >= *(uint32_u *)&g_149c3e0b8) {
        sub_140194110(0);
    }
    v3 = (struct s_1401941b0_32 *)sub_144f8eca0();
    v4 = (void *)v3->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 69))(v4, v3, a1, a2, a3, a4, v1)   != 0) {
        *(uint32_u *)&g_149c3e0b0 = *(uint32_u *)&g_149c3e0b0 + v2;
        v5 = *(uint64_u *)&g_149c3e070 + ((uint64_t)*(uint8_t *)&g_149c3e0bc << 3);
        *(uint64_u *)v5 = *(uint64_u *)v5 + v1;
        return;
    }
    __trap("bp");
}
