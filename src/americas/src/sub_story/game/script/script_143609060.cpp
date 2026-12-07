#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143609060.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_140fd1320.h"
#include "americas/src/sub_story/game/camera/camera_14203ea20.h"
#include "americas/src/sub_story/game/streaming/streaming_143609050.h"
#include "americas/src/sub_story/game/script/script_143609170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1464781d0::vf1(void *a2, struct s_14002dec0_36 *a3)
{
    struct s_143609060_32 *v1;
    uint64_t v2, v4;
    struct s_143609060_33 *v3;
    uint8_t local_99[89];
    uint8_t local_40[32];

    v1 = (struct s_143609060_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        v2 = (uint64_t)local_99 & 0xfffffffffffffff0;
        if (v2 != 0) {
            *(ptr_u *)v2 = this;
        }
        *(ptr_u *)&local_99[65] = (void *)sub_143609170;
        *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
        *(uint64_u *)local_40 = v2;
        *(ptr_u *)&local_40[8] = (void *)sub_143609170;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_99[81] = (void *)sub_140004380;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        v3 = (struct s_143609060_33 *)sub_14203ea20(((struct s_14203ea20_0 *)(v1->f0x18_64)), local_40);
        if (v3 == NULL) {
            sub_140fd1380(((struct s_140fd1380_0 *)(v1->f0x18_64)), a2);
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xa97e88aa)   == 0) {
            sub_140fd1380(((struct s_140fd1380_0 *)(v1->f0x18_64)), a2);
        } else {
            *(uint32_u *)a2 = v3->f0xc_32;
        }
        v4 = *(uint64_u *)&local_99[81];
        if (v4 != 0) {
            ((fn_t)v4)(v2);
        }
    }
    return a2;
}
