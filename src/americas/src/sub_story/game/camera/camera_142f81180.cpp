#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f81180.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/camera/camera_142f81280.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"

int32_t class_1465304f0::class_1463b0070__vf1_off256(struct s_140003340_34 *a2)
{
    int32_t v1;
    void *v2, *v5;
    struct s_142f81180_33 *v3;
    struct s_142f81180_32 *v4;
    uint8_t local_78[77];

    v1 = a2->f0x10_32;
    v2 = ((char *)((void *)this)) - 256;
    if (v1 < 61) {
        if (v1 == 32) {
            v3 = (struct s_142f81180_33 *)sub_141778eb0(this->f0x58_64, this->f0x2a4_32);
            if (v3 == NULL || (v3->f0x14c_8 & 0x40) == 0) goto L_b15;
        } else {
            if (v1 != 56) goto L_b15;
            if ((this->f0x38_8 & 8) == 0) goto L_b15;
            if ((uint8_t)sub_14134ca50(((struct s_1404f4ef0_43 *)(v2)), 1) == 0) {
                if ((this->f0x54_8 & 0x40) != 0) goto L_b15;
                sub_141b527c0(this->f0x58_64, this->f0x2a4_32, ((struct s_140a0ad50_0 *)(local_78)));
                v4 = (struct s_142f81180_32 *)sub_144fde790(*(uint32_u *)&local_78[64], (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_78[76]);
                if (v4 != NULL) {
                    if (((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1) goto L_b15;
                }
            }
        }
    } else if ((uint32_t)(v1 - 61) >= 2 && v1 != 69) goto L_b15;
    sub_142f81280(((struct s_1404f4ef0_43 *)(v2)), 2, -1.0f);
L_b15:
    v5 = (void *)sub_141778ed0(this->f0x58_64, this->f0x2a4_32);
    if (v5 != NULL) {
        VCALL(v5, 7)(v5, a2);
    }
    return 7;
}
