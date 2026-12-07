#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ea6180_32 s_140001550_32

struct s_145ea6180_33 {
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64;
    uint8_t _pad_0x400[2];
    uint16_t f0x402_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea6180_33) == 1028, "");

void sub_145ea6180(void);

#ifdef __cplusplus
}
#endif
