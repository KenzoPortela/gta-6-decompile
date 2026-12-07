#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431302b0_32 s_140096f50_46

struct s_1431302b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431302b0_0) == 56, "");
struct s_1431302b0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431302b0_1) == 40, "");

struct s_1431302b0_0;
struct s_1431302b0_1;

int8_t sub_1431302b0(struct s_1431302b0_0 *a1, struct s_1431302b0_1 *a2);

#ifdef __cplusplus
}
#endif
