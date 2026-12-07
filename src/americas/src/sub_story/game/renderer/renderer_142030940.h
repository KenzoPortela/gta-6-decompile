#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142030940_0 s_140004430_0
#define s_142030940_35 s_140032520_39
#define s_142030940_39 s_140032520_39
#define s_142030940_34 s_1401218b0_32
#define s_142030940_38 s_1401218b0_32

struct s_142030940_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142030940_32) == 16, "");
struct s_142030940_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142030940_33) == 48, "");
struct s_142030940_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142030940_36) == 16, "");
struct s_142030940_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142030940_37) == 48, "");

struct s_140004430_0;

void sub_142030940(struct s_142030940_0 *a1);

#ifdef __cplusplus
}
#endif
