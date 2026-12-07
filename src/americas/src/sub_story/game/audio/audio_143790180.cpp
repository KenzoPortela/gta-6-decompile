#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143790180.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/streaming/streaming_14151ff70.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/task/ai_143790110.h"

int32_t class_14650e110::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v4, v7, v10;
    struct s_140a22d30_0 *v3;
    struct s_143790180_33 *v5;
    struct s_143790180_34 *v6;
    uint16_t v8;
    void *v9;
    uint64_t v11, v12, v13;

    v1 = a2->f0x8_8;
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 != 0) {
        return v2;
    }
    v3 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v4 = *(uint32_u *)(((char *)(sub_140a22d30(v3, v1))) + 156);
    v5 = (struct s_143790180_33 *)sub_14151ff70(v4);
    if (v5 == NULL) {
        return v2;
    }
    v6 = (struct s_143790180_34 *)v5->f0x270_64;
    if (v6 == NULL) {
        return v2;
    }
    if (this->f0x30_8 == 1) {
        v7 = *(uint32_u *)(((char *)(sub_140a22d30(v3, v1))) + 156);
        if ((uint8_t)sub_14059ee00(((struct s_1400016d0_33 *)(sub_1424b9870(v7)))) == 0) {
            return v2;
        }
    }
    v8 = this->f0x28_16;
    if (v8 != 0) {
        v9 = (void *)this->f0x20_64;
        v10 = v6->f0x48_32;
        v11 = (uint32_t)v8 << 2;
        v12 = 0;
        while (*(uint32_u *)(((char *)(v9)) + v12) != v10) {
            v12 = v12 + 4;
            if (v11 == v12) {
                v13 = v10;
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_1424b8e40(v13, ((void *)(this->f0x10_64)), this->f0x18_16));
                return v2;
            }
        }
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v13 = v6->f0x48_32;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_1424b8e40(v13, ((void *)(this->f0x10_64)), this->f0x18_16));
    return v2;
}
