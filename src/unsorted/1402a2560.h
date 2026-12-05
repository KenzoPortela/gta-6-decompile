#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a2560_0 s_14016c040_0

struct s_1402a2560_1 {
    uint8_t _pad_0x0[1172];
    uint32_t f0x494_32;
    uint32_t f0x498_32;
    uint32_t f0x49c_32;
    uint32_t f0x4a0_32;
    uint32_t f0x4a4_32;
    uint32_t f0x4a8_32;
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a2560_1) == 1200, "");

struct s_14016c040_0;
struct s_1402a2560_1;

int32_t sub_1402a2560(struct s_1402a2560_0 *a1, struct s_1402a2560_1 *a2);

#ifdef __cplusplus
}
#endif
