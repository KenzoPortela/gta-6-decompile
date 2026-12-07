#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bb1270.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/peds/peds_1410a30f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142adb060.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1463245b0 *class_1463245b0::ctor(void *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8;
    uint32_t v4;
    void *v5;
    uint8_t local_38[16];

    ((struct class_1461d20e0 *)((struct class_1461d20e0 *)this))->ctor_3(0);
    this->vt = ((struct class_1463245b0_vtbl *)((void *)&g_1463245b0));
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_16 = 0;
    if (a2 == NULL) {
        this->f0x3a_8 = 0;
    } else {
        v1 = strlen(a2);
        v2 = v1 << 32;
        v3 = (uint32_t)v1 < 511 ? (int64_t)(int32_t)v1 : 511;
        memcpy(((char *)((void *)this)) + 58, a2, v3);
        *(uint8_t *)(((char *)((void *)this)) + v3 + 58) = 0;
        this->f0x38_16 = v3;
        if (v2 == 0) {
            return this;
        }
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(((char *)((void *)this)) + v3 + 57) != 47) goto continue_b5;
            if (v4 == 1) {
                v5 = ((char *)((void *)this)) + 58 + (uint32_t)v3;
                v6 = strlen(v5);
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_38)), v5, (uint32_t)v6);
                v7 = *(uint64_u *)local_38;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_38[15] < 0 ? (uint64_t)local_38 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb),   &v8);
                this->f0x28_32 = v8;
                sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
                return this;
            }
            v4 = 1;
        continue_b5:
            if (v3 > 1) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    return this;
}
