#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3ef80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/task/ai_140b94610.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/network/network_141a3f180.h"
#include "americas/src/sub_story/game/network/network_141a3f1e0.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"
#include "americas/src/sub_story/game/control/control_14232e360.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

struct s_141a3eff0_0 *class_1461b9ae0__vf19(uint64_t a1, struct s_142a22640_0 *a2)
{
    struct s_141a3eff0_0 *v1;
    uint32_t local_14;

    sub_141a3efc0(&local_14);
    v1 = (struct s_141a3eff0_0 *)sub_141a3efd0(a2, local_14);
    if (v1 == NULL) {
        return v1;
    }
    return sub_141a3eff0(v1);
}

void sub_141a3efc0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468689b8;
    return;
}

void *sub_141a3efd0(struct s_142a22640_0 *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    return (void *)sub_142a22640(a1, &local_4);
}

uint64_t sub_141a3eff0(struct s_141a3eff0_0 *a1)
{
    struct s_144f21d00_0 *v1;
    struct s_141a3eff0_32 *v2;
    struct s_1405934a0_0 *v3;
    uint64_t v4;

    for (;;) {
        if (a1->f0x68_16 != 0) goto continue_141a3f02f;
        v1 = (struct s_144f21d00_0 *)sub_141a3f080(a1->f0x30_64);
        sub_141a3f090(a1, v1);
        v2 = (struct s_141a3eff0_32 *)sub_141a3f120(a1, 0);
        if ((uint8_t)(uint64_t)v2 == 0) break;
        v3 = (struct s_1405934a0_0 *)sub_14076bf80(v1);
        v2 = (struct s_141a3eff0_32 *)sub_141a3f1e0(a1->f0x78_64, a1->f0x80_64, v3);
        if (v2 == NULL) break;
        v4 = sub_140c80b90(v2);
        if ((uint8_t)v4 != 0) {
            v2 = (struct s_141a3eff0_32 *)v4;
            break;
        }
        return sub_142331360(a1, v2->f0x70_64);
    continue_141a3f02f:
        a1 = (struct s_141a3eff0_0 *)sub_141a3f180(a1);
        if (a1 == NULL) {
            v2 = (struct s_141a3eff0_32 *)a1;
            break;
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_141a3f080(struct s_14530dc70_0 *a1)
{
    return sub_14530dc70(a1);
}

void sub_141a3f090(struct s_141a3f090_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_141a3f0d0(a2);
    if (v1 != a1->f0x1a8_32) {
        a1->f0x1a8_32 = v1;
        sub_141a3f260(a1, (void *)a1 + 424); return;
    }
    return;
}

int32_t sub_141a3f0d0(void *a1)
{
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_14230b1a0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_34 = 0;
    local_30 = (uint64_t)&local_34;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_140b94610(a1, local_28);
    return local_34;
}

int8_t sub_141a3f120(struct s_141a3f120_0 *a1, struct s_141a3f120_0 *a2)
{
    struct s_141a3f180_0 *v1;
    void *v2;
    struct s_141a3f120_0 *v3;
    uint64_t v4;

    v1 = (struct s_141a3f180_0 *)a1->f0x70_64;
    if (v1 != NULL) {
        v2 = (void *)a1 + 112;
        for (;;) {
            if (sub_141a3f180(v1) != (uint64_t)a1) {
                return 0;
            }
            v3 = *(ptr_u *)v2;
            v1 = (struct s_141a3f180_0 *)v3->f0x70_64;
            if (v1 == NULL) {
                a2 = a1;
                a1 = v3;
                break;
            }
            a1 = v3;
            v2 = (void *)v3 + 112;
        }
    }
    if (a1 == a2) {
        return 1;
    }
    v4 = sub_141a3f180(a1);
    return (v4 == (uint64_t)a2) & (v4 != 0);
}
