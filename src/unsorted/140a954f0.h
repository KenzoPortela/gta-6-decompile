#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a954f0_0 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a954f0_0) == 176, "");
struct s_140a95560_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[240];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a95560_0) == 308, "");

struct s_140a954f0_0;
struct s_140a95560_0;

void sub_140a954f0(struct s_140a954f0_0 *a1);
int32_t sub_140a95560(struct s_140a95560_0 *a1);

#ifdef __cplusplus
}
#endif
