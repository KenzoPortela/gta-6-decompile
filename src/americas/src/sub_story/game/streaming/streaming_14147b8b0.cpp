#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"

int32_t class_1461adc00::vf5()
{
    void *v1, *v3;
    uint64_t v2;

    if (this->f0x10_16 != 0) {
        v1 = (void *)this->f0x8_64;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)v1;
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   != 0) {
                    v1 = ((char *)(v1)) + 8;
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                    goto continue_b5;
                }
                VCALL(v3, 0)(v3, 1);
            }
            sub_14147b9e0(((struct s_14045f0d0_0 *)(((char *)((void *)this)) + 8)), v1);
        continue_b5:
            if ((uint64_t)v1 == ((uint32_t)this->f0x10_16 << 3) + this->f0x8_64) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
