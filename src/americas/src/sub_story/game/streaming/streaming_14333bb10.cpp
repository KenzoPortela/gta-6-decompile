#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333bb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ece0.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t class_1463f9720::vf9(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    struct s_14333bb10_32 *v3;

    v1 = (void *)a5;
    if (a3 == NULL) {
        return 0;
    }
    if (sub_1450ab0d0(a3->f0x9c_32) == 0) {
        return 0;
    }
    v2 = sub_141d3ece0(this, a2);
    if ((uint8_t)sub_143afaca0(a3, (uint32_t)v2, a2, v1) == 0) {
        return 0;
    }
    v3 = (struct s_14333bb10_32 *)sub_1411ffe60((uint32_t)v2);
    if (v3 != NULL) {
        v3 = (struct s_14333bb10_32 *)v3->f0x10_64;
        if ((v3->f0x364_8 & 2) != 0) {
            v3 = (struct s_14333bb10_32 *)sub_140100c00(a3, a2);
            if ((uint8_t)(uint64_t)v3 != 0) {
                return 0;
            }
        }
    }
    return 1;
}
