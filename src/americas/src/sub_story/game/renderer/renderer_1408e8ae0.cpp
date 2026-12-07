#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8ae0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/system/system_1456dff50.h"

int32_t class_14639d600::vf6(uint64_t a2)
{
    uint64_t rdi;
    uint32_t v1, v4, v5;
    void *v2;
    uint64_t v3;

    v1 = this->f0x10_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((int32_t)(*(uint32_u *)&g_14a943768 - v1) >= (int32_t)this->f0x14_32) {
            this->f0x10_32 = 0;
            this->vt->vf57__purecall(this, 1);
        }
        this->sub_1456dff50();
    } else {
        v2 = (void *)this->f0x8_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 0) {
                v3 = this->vt->vf15(this);
                v4 = (rdi & 0xffffffffffffff00) | 1;
                if ((uint8_t)v3 == 0) {
                    return v4;
                }
                v5 = *(uint32_u *)&g_14a943768;
                this->f0x10_32 = v5 + (v5 == 0);
                this->f0x18_8 = 1;
                this->vt->vf57__purecall(this, 0);
                return v4;
            }
        }
    }
    return 0;
}
