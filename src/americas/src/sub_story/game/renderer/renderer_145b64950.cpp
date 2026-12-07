#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b64950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

uint64_t class_14637e0e0::vf30(struct s_140001440_32 *a2, struct s_140001550_33 *a3)
{
    uint32_t v1;
    struct s_145b64950_32 *v2;

    v1 = this->f0x228_32;
    if (v1 == 1) {
        return v1;
    }
    if (a2 == NULL || v1 == 2) {
        return v1;
    }
    v2 = (struct s_145b64950_32 *)sub_1452f7180(a3->f0x4_32);
    if (v2 != NULL) {
        v2 = (struct s_145b64950_32 *)v2->f0x10_64;
        if ((*(uint8_t *)(((char *)((void *)v2)) + 840) & 0x10) != 0) {
            v2 = (struct s_145b64950_32 *)sub_14041bb10(a2->f0x9c_32);
            if ((uint8_t)(uint64_t)v2 != 0) {
                return this->vt->vf33__purecall(this, a2, 0x53d142f1, __noarg);
            }
        }
    }
    return (uint64_t)v2;
}
