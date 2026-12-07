#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d59480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140986260.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/task/ai_143450f30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

uint64_t class_1464036a0::vf31()
{
    uint64_t v1, v3, v10;
    uint32_t v2, v4, v8, v9, v11;
    void *v5, *v6;
    struct s_145d59480_33 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = ((uint64_t)(sub_144fab120(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        if (this->f0x181_8 == 0) {
            *(uint8_t *)(v3 + 247) = 0;
        }
        v5 = (void *)(v3 + 24);
        v6 = (void *)(v3 + 248);
        if (*(uint8_t *)v6 == 1) {
            sub_140439150(((struct class_146302ea0 *)(sub_144eda820(*(uint32_u *)v1))), 0, 1, -1.0f, 0);
        }
        *(uint8_t *)v6 = 0;
        sub_140995140(((struct s_140995140_0 *)(v5)));
        v4 = *(uint32_u *)v1;
    }
    v7 = (struct s_145d59480_33 *)sub_140c5ad30(v4, this->f0x198_32);
    if (v7 != NULL) {
        v8 = *(uint32_u *)&g_14abbef40;
        v7->f0x68_32 = v8;
        v7->f0x6c_32 = v8;
        v7->f0x64_32 = 5000;
    }
    this->f0x198_32 = 0xffffffff;
    this->f0x188_32 = 0xffffffff;
    this->f0x185_8 = 0;
    v9 = *(uint32_u *)v1;
    v10 = ((uint64_t)(sub_144d9f7c0(v9)));
    if (v10 == 0) {
        v11 = v9;
    } else {
        sub_140986260(((struct s_140030170_0 *)(v10 + 8144)), ((uint64_t)(sub_143450f30)), this);
        v11 = *(uint32_u *)v1;
    }
    sub_14541a710(v11, ((char *)((void *)this)) + 412, 0);
    return ((uint64_t)(sub_144ecf9b0()));
}
