#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e2ce0_32 s_1400095a0_32
#define s_1424e2ce0_35 s_140039400_35
#define s_1424e2ce0_36 s_1400095a0_32

struct s_1424e2ce0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e2ce0_33) == 16, "");
struct s_1424e2ce0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e2ce0_34) == 40, "");

int8_t sub_1424e2ce0(uint64_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
