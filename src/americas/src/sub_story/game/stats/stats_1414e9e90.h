#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414e9e90_32 s_1400095a0_32
#define s_1414e9e90_35 s_140066dc0_40

struct s_1414e9e90_0 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e9e90_0) == 332, "");
struct s_1414e9e90_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e9e90_33) == 16, "");
struct s_1414e9e90_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e9e90_34) == 40, "");

struct s_1414e9e90_0;

void sub_1414e9e90(struct s_1414e9e90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
