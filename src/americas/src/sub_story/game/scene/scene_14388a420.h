#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14388a420_33 s_140575550_0
#define s_14388a420_34 s_140386cc0_33

struct s_14388a420_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[32];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[25];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a420_32) == 290, "");

float sub_14388a420(uint32_t a1);

#ifdef __cplusplus
}
#endif
