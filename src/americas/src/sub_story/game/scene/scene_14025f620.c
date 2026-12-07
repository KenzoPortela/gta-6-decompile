#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/system/system_145122740.h"
#include "americas/src/sub_story/game/task/ai_14532bce0.h"

void sub_14025f620(struct s_144ede720_0 *a1, struct s_14025f620_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14025f720_0 *v1;
    uint32_t local_c;

    v1 = (struct s_14025f720_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_14025f720(v1, local_c); return;
        }
    }
    return;
}

void sub_14025f660(struct s_144ede720_0 *a1, struct s_14025f660_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14025f6a0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_14025f6a0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_14025f6a0(v1, local_c); return;
        }
    }
    return;
}

int32_t sub_14025f6a0(struct s_14025f6a0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145122740(a2);
    a1->f0xc8_8 = v1;
    return v1;
}

void sub_14025f6c0(struct s_144ede720_0 *a1, struct s_14025f6c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14025f700_0 *v1;
    uint32_t local_c;

    v1 = (struct s_14025f700_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_14025f700(v1, local_c); return;
        }
    }
    return;
}

int32_t sub_14025f700(struct s_14025f700_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145122740(a2);
    a1->f0xc4_8 = v1;
    return v1;
}

int8_t sub_14025f720(struct s_14025f720_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14532bce0(a2);
    a1->f0x115_8 = v1;
    return v1;
}
