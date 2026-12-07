#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450ee2b0_0 {
    uint8_t _pad_0x0[18100];
    uint32_t f0x46b4_32;
    uint64_t f0x46b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ee2b0_0) == 18112, "");
struct s_1450ee300_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[20];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[20];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[20];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[20];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ee300_0) == 240, "");

struct s_1450ee2b0_0;
struct s_1450ee300_0;

void sub_1450ee2b0(struct s_1450ee2b0_0 *a1);
void sub_1450ee300(struct s_1450ee300_0 *a1);

#ifdef __cplusplus
}
#endif
