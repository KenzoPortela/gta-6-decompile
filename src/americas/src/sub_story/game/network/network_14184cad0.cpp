#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184cad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_141392750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void class_146408de0::vf31()
{
    struct s_14184cad0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v7;
    uint64_t v6;
    uint8_t local_a8[132];

    ((struct class_146408570 *)((struct class_146408570 *)this))->vf31();
    v1 = (struct s_14184cad0_32 *)this->f0x10_64;
    sub_140a8f870(((struct class_1465b4690 *)(((char *)((void *)this)) + 544)));
    v2 = this->f0x348_32;
    if (this->f0x2b0_64 == 0) {
        if (v2 != 0) {
            sub_140afa170(((struct s_140afa170_0 *)(local_a8)), ((char *)((void *)this)) + 700, 2, ((struct s_14048a690_39 *)(((char *)((void *)this)) + 736)), *(uint32_u *)&g_148764c90);
            v3 = this->f0x348_32;
            v4 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)&local_a8[104] = v4;
            *(uint32_u *)&local_a8[108] = v4;
            *(uint32_u *)&local_a8[100] = v3;
            v5 = (void *)sub_14184cbd0(v1->f0x9c_32);
            if (v5 != NULL) {
                sub_140afa120(v1->f0x9c_32, v5, ((struct s_14007cb10_16 *)(local_a8)));
            }
            if (*(uint16_u *)&local_a8[130] == 0) {
                return;
            }
            v6 = *(uint64_u *)&local_a8[120];
            if (v6 == 0) {
                return;
            }
            sub_144d9c130(v6);
            return;
        }
    } else if (v2 != 0) {
        return;
    }
    v7 = (void *)sub_14184cbd0(v1->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    sub_140c5ad70(v1->f0x9c_32, v7); return;
}

void *sub_14184cbd0(uint32_t a1)
{
    struct s_140afb3d0_0 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_140afb3d0_0 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = ((uint64_t)(sub_140afb3d0(v1)));
        v2 = (void *)(v3 == 0 ? v3 : v3 + 4632);
    }
    return v2;
}

void class_146408570::vf31()
{
    struct s_14184cc00_32 *v1;

    v1 = (struct s_14184cc00_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 524, 0); return;
}
