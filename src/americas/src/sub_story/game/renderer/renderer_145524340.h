#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145524340_0 s_140f97fe0_0

struct s_145524340_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[288];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[392];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145524340_32) == 720, "");
struct s_145524340_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145524340_33) == 16, "");
struct s_145524340_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145524340_34) == 32, "");

struct s_140f97fe0_0;

void sub_145524340(struct s_145524340_0 *a1);

#ifdef __cplusplus
}
#endif
