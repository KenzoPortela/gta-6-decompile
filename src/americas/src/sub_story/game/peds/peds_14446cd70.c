#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14446cd70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"

int8_t sub_14446cd70(uint32_t a1, uint32_t a2)
{
    struct s_14446cd70_32 *rax;
    uint16_t v1;
    struct s_14446cd70_32 *v2;
    uint64_t v3, v4;
    void *v5;
    uint32_t v6;
    struct s_142dd8dc0_0 *v7;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v2 = *(ptr_u *)&g_14ab76980;
    v3 = v1;
    rax = v2;
    do {
        v4 = v3 >> 1;
        v5 = (void *)rax + (v4 << 4);
        v6 = *(uint32_u *)v5;
        v3 = v6 >= a1 ? v4 : ~v4 + v3;
        rax = (struct s_14446cd70_32 *)(v6 < a1 ? (uint64_t)v5 + 16 : (uint64_t)rax);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)rax == (uint64_t)v2 + ((uint32_t)v1 << 4) || rax->f0x0_32 != a1) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v7 = (struct s_142dd8dc0_0 *)rax->f0x8_64;
    if (v7 == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    if (a2 > 3) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        rax = (struct s_14446cd70_32 *)sub_142dd8dc0(v7);
        break;
    case 1:
        rax = (struct s_14446cd70_32 *)sub_142dd93e0(v7);
        break;
    case 2:
        rax = (struct s_14446cd70_32 *)sub_142dd9490(v7);
        break;
    case 3:
        rax = (struct s_14446cd70_32 *)sub_142dd9590(v7);
        break;
    default:
        __unreachable();
    }
    return (uint8_t)(uint64_t)rax & 1;
}
