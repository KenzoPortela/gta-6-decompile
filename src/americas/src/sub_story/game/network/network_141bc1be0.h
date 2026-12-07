#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bc1be0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[16];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t f0xfc_8;
    uint8_t _pad_0xfd[3];
    uint64_t f0x100_64;
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc1be0_0) == 265, "");

struct s_141bc1be0_0;

struct s_141bc1be0_0 *sub_141bc1be0(struct s_141bc1be0_0 *a1);

#ifdef __cplusplus
}
#endif
