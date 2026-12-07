#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427ef480.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/network/network_144033cc0.h"
#include "americas/src/sub_story/game/physics/physics_144077970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144de83e0.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/network/network_14586f4b0.h"

int8_t sub_1427ef480(uint64_t a1, struct s_1427ef480_1 *a2)
{
    if (a2->f0x90_32 == 200) {
        sub_1427ef740(a2);
    }
    return 1;
}

void sub_1427ef4a0(uint64_t a1, struct s_1427ef4a0_1 *a2)
{
    if (a2->f0x90_32 != 200) {
        return;
    }
    sub_1427ef4c0(a2); return;
}

void sub_1427ef4c0(void *a1)
{
    struct s_1427ef4c0_32 *v1;
    void *v2, *v7, *v9;
    uint64_t v3, v14;
    struct s_14044f900_0 *v4;
    uint32_t v5, v6, v8, v10, v11, v12, v15;
    struct s_144de83e0_0 *v13;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a8;
    uint8_t local_99[89];

    v1 = (struct s_1427ef4c0_32 *)sub_141d700e0(*(uint64_u *)&g_14abcd240, a1, &g_14678d1bb);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = (uint64_t)local_99 & 0xfffffffffffffff0;
    v4 = NULL;
    for (;;) {
    continue_b2:
        v4 = (struct s_14044f900_0 *)sub_14044fe00(v2, "movie", v4);
        if (v4 == NULL) break;
        local_b0 = 0;
        if ((uint8_t)sub_144079310(v4, "@name", &local_b0) == 0) continue;
        v5 = (uint32_t)sub_144fc1290(1, local_b0);
        v6 = *(uint32_u *)(*(uint64_u *)&g_14ab43000 + ((uint64_t)(v5 % *(uint32_u *)&g_14ab43008) << 2));
        if (v6 == -1) continue;
        v7 = *(ptr_u *)&g_14ab42ff0;
        v8 = v6;
        for (;;) {
            v9 = v7 + (uint64_t)v8 * 12;
            if (*(uint32_u *)v9 == v5) break;
            v10 = *(uint32_u *)(v9 + 8);
            if (v10 == -1) goto continue_b2;
            v8 = v10;
        }
        v11 = *(uint32_u *)(v9 + 4);
        if (v11 == -1) continue;
        v12 = v11 & 0x3fffff;
        local_bc = ((*(uint32_u *)&g_14ab42f7c & 0x3f) << 22) | v12;
        if (v12 == 0x3fffff) continue;
        v13 = *(ptr_u *)&g_14999aba0;
        if (v3 != 0) {
            *(ptr_u *)v3 = &local_bc;
        }
        *(ptr_u *)&local_99[65] = (void *)sub_1427ef6c0;
        *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_99[81] = (void *)sub_140004380;
        sub_144de83e0(v13, &local_a8);
        v14 = *(uint64_u *)&local_99[81];
        if (v14 != 0) {
            ((fn_t)v14)(v3);
        }
        sub_144033d20(&g_14ab42f70, &local_a8, local_bc);
        v15 = local_a8;
        if ((~v15 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_b4, v15);
            sub_142590d40(local_b4, 1);
        } else {
            sub_144d9edb0(*(uint32_u *)&g_14ab42f78, &local_b8, local_bc);
            sub_144f665e0(local_b8);
        }
    }
    sub_140115780(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    return;
}

void sub_1427ef6c0(void *a1, struct s_1427ef6c0_1 *a2)
{
    struct s_1427ef6c0_32 *v1;
    uint32_t v2, v3;
    uint32_t local_1c;

    v1 = (struct s_1427ef6c0_32 *)a2->f0x1328_64;
    if (v1 != NULL) {
        sub_141723220(v1->f0xb0_64, &local_1c);
        v2 = local_1c & 0x3fffff;
        v3 = *(uint32_u *)*(uint64_u *)a1 & 0x3fffff;
        if (__builtin_expect(!!((uint8_t)(v2 != 0x3fffff ? (uint32_t)((v3 == v2) & (v3 != 0x3fffff)) : (uint32_t)(v3 == 0x3fffff)) == 1), 0)) {
            sub_14586f510(v1); return;
        }
    }
    return;
}

void sub_1427ef740(void *a1)
{
    sub_1427ef4c0(a1); return;
}
