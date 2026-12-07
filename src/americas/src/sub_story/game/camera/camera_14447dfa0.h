#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14447dfa0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447dfa0_0) == 64, "");

struct s_14447dfa0_0;

void sub_14447dfa0(struct s_14447dfa0_0 *a1);

#ifdef __cplusplus
}
#endif
