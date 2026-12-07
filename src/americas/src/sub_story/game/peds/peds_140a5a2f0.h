#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5a2f0_35 s_140039400_35
#define s_140a5a2f0_36 s_1400095a0_32

struct s_140a5a2f0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a2f0_32) == 48, "");
struct s_140a5a2f0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a2f0_33) == 40, "");
struct s_140a5a2f0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a2f0_34) == 16, "");

uint64_t sub_140a5a2f0(uint64_t a1);

#ifdef __cplusplus
}
#endif
