#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eae9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea2490.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea4b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14583d700.h"
#include "americas/src/sub_story/game/peds/peds_145a76220.h"

int32_t sub_143eae9c0(uint32_t a1, void *a2)
{
    struct s_140daac10_0 *v1;
    void *v2, *v3;
    uint32_t v4;
    uint32_t local_204;
    uint8_t local_200[20];

    v1 = (struct s_140daac10_0 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    if (*(uint64_u *)(*(uint64_u *)v2 + 16) != 0xd21b3990df027728) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v3 = ((char *)(v2)) + 8;
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_200))->ctor_5((uint64_t)(40));
    sub_143ea46a0(((struct s_143ea46a0_0 *)(v3)), ((struct class_14671a1e0 *)(local_200)));
    if ((uint8_t)sub_143ea4b70(*(uint32_u *)&local_200[16]) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14583d700(v1, &local_204, ((struct class_14671a1e0 *)(local_200)), 0);
        v4 = local_204;
    } else {
        v4 = *(uint32_u *)&g_14ab3cd80;
    }
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_200))->dtor();
    return v4;
}
