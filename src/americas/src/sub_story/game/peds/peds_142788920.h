#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142788920_32 s_1400095a0_32
#define s_142788920_35 s_140066dc0_40
#define s_142788920_36 s_1400095a0_32
#define s_142788920_39 s_140066dc0_40
#define s_14016a100_1 s_1400016d0_33

struct s_142788920_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142788920_33) == 16, "");
struct s_142788920_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142788920_34) == 40, "");
struct s_142788920_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142788920_37) == 16, "");
struct s_142788920_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142788920_38) == 40, "");

struct s_1400016d0_33;

void sub_142788920(struct s_14016a100_1 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
