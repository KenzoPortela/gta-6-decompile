#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431bb680_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431bb680_0) == 16, "");
struct s_1431bb680_32 {
    uint8_t _pad_0x0[16520];
    uint32_t f0x4088_32;
    uint8_t _pad_0x408c[12];
    uint64_t f0x4098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431bb680_32) == 16544, "");

struct s_1431bb680_0;

uint64_t sub_1431bb680(struct s_1431bb680_0 *a1);

#ifdef __cplusplus
}
#endif
