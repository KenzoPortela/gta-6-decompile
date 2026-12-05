#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f6a430_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[280];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[40];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[32];
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[16];
    uint32_t f0x1f0_32;
    uint64_t f0x1f4_64;
    uint8_t f0x1fc_8;
    uint8_t f0x1fd_8;
    uint8_t f0x1fe_8;
    uint8_t f0x1ff_8;
    uint8_t f0x200_8;
    uint8_t f0x201_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6a430_0) == 514, "");
struct s_140f6a430_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[280];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[40];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[32];
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[16];
    uint32_t f0x1f0_32;
    uint64_t f0x1f4_64;
    uint8_t f0x1fc_8;
    uint8_t _pad_0x1fd[1];
    uint8_t f0x1fe_8;
    uint8_t f0x1ff_8;
    uint8_t f0x200_8;
    uint8_t f0x201_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6a430_1) == 514, "");

struct s_140f6a430_0;
struct s_140f6a430_1;

struct s_140f6a430_0 *sub_140f6a430(struct s_140f6a430_0 *a1, struct s_140f6a430_1 *a2);

#ifdef __cplusplus
}
#endif
