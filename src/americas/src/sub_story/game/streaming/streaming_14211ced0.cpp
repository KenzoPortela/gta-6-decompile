#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14211ced0.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf1cb0.h"

int8_t class_146681e90::class_146682170__vf17_off1(void *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v5;
    void *v2, *v3, *v6, *v7;
    uint32_t v4;
    uint64_t local_30;
    uint32_t local_28;

    if (a5 != 0) {
        if (this->f0x40_8 == 0) {
            v1 = 1040;
        } else {
            v1 = 1056;
        }
    } else {
        v1 = 1040;
    }
    v2 = ((char *)((void *)this)) + v1;
    local_28 = 0xfffffff;
    local_30 = *(uint64_u *)a2;
    sub_1410a35f0(&local_28, a3);
    v3 = ((char *)(v2)) + 4;
    v4 = *(uint32_u *)v3;
    if (v4 == *(uint32_u *)v2) {
        sub_145bf1cb0(((struct s_140003fc0_0 *)(v2)), (v4 > 1 ? v4 >> 1 : 1) + v4);
        v5 = *(uint32_u *)v3;
    } else {
        v5 = v4;
    }
    v6 = *(ptr_u *)(((char *)(v2)) + 8);
    *(uint32_u *)v3 = v5 + 1;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 4);
        *(uint64_u *)v7 = local_30;
        sub_1454b5ec0(((char *)(v7)) + 8, &local_28);
    }
    sub_144fefc30(&local_28);
    return 1;
}
