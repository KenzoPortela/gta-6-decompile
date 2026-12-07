#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f8ff0_1 s_14003d350_38
#define s_1440f8ff0_32 s_1401a8010_41

struct s_1440f8ff0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8ff0_0) == 42, "");

struct s_1440f8ff0_0;
struct s_14003d350_38;

void sub_1440f8ff0(struct s_1440f8ff0_0 *a1, struct s_1440f8ff0_1 *a2);

#ifdef __cplusplus
}
#endif
