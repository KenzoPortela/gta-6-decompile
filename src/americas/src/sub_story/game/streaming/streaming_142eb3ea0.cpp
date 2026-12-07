#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3ea0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"

int8_t class_1463978c0__vf0(uint64_t a1, uint32_t a2)
{
    uint32_t local_14;

    sub_142eb3fc0(&local_14);
    return (a2 == 0x7f8f784f) | (local_14 == a2);
}

void *class_1463978c0__vf1(uint64_t a1, void *a2)
{
    sub_142eb3fc0(a2);
    return a2;
}

void *sub_142eb3ef0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7f8f784f;
    return a2;
}

int8_t class_1463978c0::vf11(struct s_142eb3f00_1 *a2)
{
    uint32_t v1;
    uint32_t local_28;
    uint32_t local_24;

    if (this->f0x8_32 == a2->f0x8_32 && this->f0xc_32 == a2->f0xc_32) {
        this->vt->vf1(this, &local_24);
        VCALL(a2, 1)(a2, &local_28);
        if (local_24 == local_28) {
            v1 = this->f0x20_32;
            return v1 == a2->f0x20_32;
        }
    }
    return 0;
}

int8_t class_1463978c0::vf12(struct s_142eb3f00_1 *a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = this->f0x8_32;
    if (v1 != a2->f0x8_32) {
    } else {
        v2 = this->f0xc_32;
        if (v2 == a2->f0xc_32) {
            this->vt->vf1(this, &local_24);
            VCALL(a2, 1)(a2, &local_28);
            if (local_24 != local_28) {
                return 1;
            }
            v3 = this->f0x20_32;
            return v3 != a2->f0x20_32;
        }
    }
    return 1;
}

void sub_142eb3fc0(void *a1)
{
    *(uint32_u *)a1 = 0xdeb067b2;
    return;
}
