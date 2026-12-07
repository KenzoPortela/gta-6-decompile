#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444f6020_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[875];
    uint8_t f0x37b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f6020_32) == 892, "");
struct s_1444f6020_33 {
    uint8_t _pad_0x0[891];
    uint8_t f0x37b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f6020_33) == 892, "");

int8_t sub_1444f6020(void);

#ifdef __cplusplus
}
#endif
