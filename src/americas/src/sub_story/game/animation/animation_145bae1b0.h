#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bae200_33 s_1416cbe00_0
#define s_145bae200_32 s_14003afa0_32

struct s_145bae1b0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bae1b0_32) == 42, "");

void sub_145bae1b0(void);
void sub_145bae200(void);

#ifdef __cplusplus
}
#endif
