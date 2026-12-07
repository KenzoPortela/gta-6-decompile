#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141352a80_32 s_140001440_32
#define s_141352bb0_0 s_141352a80_32
#define s_141352a80_33 s_140001bf0_32
#define s_141352a80_36 s_1409d8470_35
#define s_141352a80_38 s_14014e8f0_33
#define s_141352a80_39 s_14000b8b0_2

struct s_141352a80_34 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141352a80_34) == 4296, "");
struct s_141352a80_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141352a80_35) == 24, "");
struct s_141352a80_37 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[32];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141352a80_37) == 217, "");

struct s_140001440_32;

int32_t class_1464a2fb0__vf75(uint64_t a1, void *a2);
int32_t sub_141352bb0(struct s_141352bb0_0 *a1);

#ifdef __cplusplus
}
#endif
