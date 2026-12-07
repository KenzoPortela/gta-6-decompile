#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145332100_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[240];
    uint16_t f0x104_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145332100_32) == 262, "");
struct s_145332100_33 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145332100_33) == 488, "");

void sub_145332100(void);

#ifdef __cplusplus
}
#endif
