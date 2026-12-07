#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

uint64_t sub_144f61e80(void *a1)
{
    struct s_144f61e80_32 *v1;
    uint32_t v2, v3, v5;
    uint8_t v4;
    void *v6;
    uint64_t v7;
    uint32_t local_1c;

    v1 = (struct s_144f61e80_32 *)sub_144f61f00(&local_1c);
    v2 = local_1c;
    if (v2 == 0) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return (uint64_t)v1;
    }
    v1 = (struct s_144f61e80_32 *)sub_144f61f30(v2);
    if (v1 == NULL) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return (uint64_t)v1;
    }
    v4 = v1->f0x344_8;
    if (v4 == 7) {
        v3 = 0;
        v1 = (struct s_144f61e80_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
        *(uint32_u *)a1 = v3;
        return (uint64_t)v1;
    }
    v5 = local_1c;
    v6 = (void *)sub_144f61f30(v5);
    v7 = *(uint64_u *)(*(uint64_u *)v6 + 88);
    if (v7 != (uint64_t)sub_140004870) {
        v1 = (struct s_144f61e80_32 *)((fn_t)v7)(v6);
        if ((uint8_t)(uint64_t)v1 == 0) {
            v3 = 0;
            *(uint32_u *)a1 = v3;
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_144f61e80_32 *)sub_144f61f30(v5);
    v3 = *(uint32_u *)((void *)v1 + 840);
    *(uint32_u *)a1 = v3;
    return (uint64_t)v1;
}
