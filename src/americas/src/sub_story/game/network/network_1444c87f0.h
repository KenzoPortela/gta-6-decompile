#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444c87f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c87f0_0) == 20, "");
struct s_1444c87f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c87f0_32) == 52, "");

struct s_1444c87f0_0;

uint64_t sub_1444c87f0(struct s_1444c87f0_0 *a1);

#ifdef __cplusplus
}
#endif
