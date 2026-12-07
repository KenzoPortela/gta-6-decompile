#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14262d530.h"
#include "americas/src/sub_story/game/camera/camera_14262d410.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int8_t class_146203620::vf10(int32_t a2, void *a3)
{
    void *v1;
    uint64_t v2, v3;

    if (a2 > -1837014590) {
        if (a2 == 2050104567) {
            v1 = ((char *)((void *)this)) + 116;
        } else if (a2 == 505011462) {
            v1 = ((char *)((void *)this)) + 100;
        } else {
            if (a2 != -1837014589) {
                return 0;
            }
            v1 = ((char *)((void *)this)) + 32;
        }
    } else {
        if (a2 == -1956066882) {
            v2 = this->f0x7c_32;
            v3 = (uint32_t)v2;
            *(uint64_u *)a3 = v3;
            return 1;
        }
        if (a2 == -1899340895) {
            v2 = this->f0x40_32;
            v3 = (uint32_t)v2;
            *(uint64_u *)a3 = v3;
            return 1;
        }
        if (a2 != -1840875474) {
            return 0;
        }
        v1 = ((char *)((void *)this)) + 68;
    }
    v2 = sub_144fc21d0(v1, 0);
    v3 = (uint32_t)v2;
    *(uint64_u *)a3 = v3;
    return 1;
}
