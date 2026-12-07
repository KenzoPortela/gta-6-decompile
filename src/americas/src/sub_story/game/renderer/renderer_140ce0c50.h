#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ce0c50_2 s_140609c80_0
#define s_140ce0c50_0 s_1400682f0_33

struct s_140ce0c50_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0c50_1) == 52, "");

struct s_1400682f0_33;
struct s_140ce0c50_1;
struct s_140609c80_0;

void sub_140ce0c50(struct s_140ce0c50_0 *a1, struct s_140ce0c50_1 *a2, struct s_140ce0c50_2 *a3);

#ifdef __cplusplus
}
#endif
