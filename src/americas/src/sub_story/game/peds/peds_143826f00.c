#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143826f00.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/camera/camera_140a57b70.h"
#include "americas/src/sub_story/game/camera/camera_140a57bc0.h"
#include "americas/src/sub_story/game/camera/camera_140a57c20.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"

int32_t sub_143826f00(struct class_1465121d0 *a1)
{
    struct s_143826f00_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_143826f00_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x68_16 == 0) {
        v2 = 0;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
    }
    v4 = 0;
    v2 = 0;
    v3 = 0;
    v5 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x60_64 + v4)) >= 0) {
            v2 = v2 + 1;
            v3 = (uint32_t)v3 + (uint8_t)sub_140a57bc0(a1, *(uint32_u *)(v1->f0x60_64 + v4));
        }
        v5 = v5 + 1;
        v4 = v4 + 12;
    } while (v5 < v1->f0x68_16);
    return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
}
