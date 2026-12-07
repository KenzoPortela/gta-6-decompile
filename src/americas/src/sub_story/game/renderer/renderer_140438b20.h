#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140438b20_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438b20_0) == 136, "");
struct s_140438b20_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438b20_1) == 48, "");
struct s_140438b50_0 {
    uint8_t _pad_0x0[2132];
    uint32_t f0x854_32;
    uint64_t f0x858_64;
    uint8_t _pad_0x860[692];
    uint8_t f0xb14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438b50_0) == 2837, "");

struct s_140438b20_0;
struct s_140438b20_1;
struct s_140438b50_0;

void sub_140438b20(struct s_140438b20_0 *a1, struct s_140438b20_1 *a2);
void sub_140438b50(struct s_140438b50_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
