#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f07a0_33 s_140002320_36
#define s_1433f07a0_34 s_140002320_36

struct s_1433f07a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f07a0_0) == 16, "");
struct s_1433f07a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[244];
    uint8_t f0xfc_8;
    uint8_t _pad_0xfd[35];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f07a0_32) == 292, "");

struct s_1433f07a0_0;

uint64_t sub_1433f07a0(struct s_1433f07a0_0 *a1);

#ifdef __cplusplus
}
#endif
