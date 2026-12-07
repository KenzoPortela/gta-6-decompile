#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444f5f30_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[872];
    uint8_t f0x378_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f5f30_32) == 889, "");
struct s_1444f5f30_33 {
    uint8_t _pad_0x0[888];
    uint8_t f0x378_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f5f30_33) == 889, "");

int8_t sub_1444f5f30(void);

#ifdef __cplusplus
}
#endif
