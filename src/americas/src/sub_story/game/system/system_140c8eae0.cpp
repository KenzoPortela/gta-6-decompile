#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c8eae0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103010.h"
#include "americas/src/sub_story/game/audio/audio_145103140.h"

int8_t class_14671a780::vf2(struct s_140c8eae0_1 *a2)
{
    struct s_140c8eae0_32 *v1, *v3, *v4;
    struct s_140c8eba0_0 *v2;
    uint32_t v5;
    uint8_t local_78[16];
    uint8_t local_68[33];

    a2->f0x35_8 = 1;
    sub_1450e5730(((struct s_1450e5730_0 *)(local_78)));
    *(uint32_u *)&local_68[8] = this->f0x28_32;
    *(uint16_u *)&local_68[31] = 257;
    *(uint32_u *)&local_68[12] = this->f0x30_32;
    sub_140240890(local_78, local_68, ((struct class_1463cd830 *)(a2->f0x18_64)), a2->f0x28_64, this->f0x20_32);
    v1 = (struct s_140c8eae0_32 *)sub_145103010(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_78)));
    if (v1 == NULL) {
        return 0 == this->f0x10_32;
    }
    v2 = (struct s_140c8eba0_0 *)sub_145103140(((struct s_1400552e0_1 *)(v1)));
    if (v2 == NULL) {
        v3 = (struct s_140c8eae0_32 *)sub_145103000(((struct s_1400552e0_1 *)(v1)));
        if (v3 == NULL) {
            return 0 == this->f0x10_32;
        }
        v4 = (struct s_140c8eae0_32 *)sub_140317510(((struct s_140317510_0 *)(v3)));
    } else {
        v4 = (struct s_140c8eae0_32 *)sub_140c8eba0(v2);
    }
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x8_32;
    }
    return v5 == this->f0x10_32;
}

void *sub_140c8eba0(struct s_140c8eba0_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 32))) == 0) {
        return NULL;
    }
    v1 = a1->f0x3c_32;
    v2 = a1->f0x44_32;
    v3 = (void *)a1->f0x48_64;
    if (v2 != 0) {
        v4 = v2;
        do {
            if (*(int32_u *)(((char *)(v3)) + 4) > v1) {
                return v3;
            }
            v3 = ((char *)(v3)) + 12;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return NULL;
}
