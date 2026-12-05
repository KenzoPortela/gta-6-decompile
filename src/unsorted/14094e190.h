#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094e190_1 s_1400016d0_33
#define s_14094e190_33 s_140003340_34

struct s_14094e190_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[27];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094e190_0) == 40, "");
struct s_14094e190_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[11176];
    uint32_t f0x2bb8_32;
    uint8_t _pad_0x2bbc[468];
    uint8_t f0x2d90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094e190_32) == 11665, "");

struct s_14094e190_0;
struct s_1400016d0_33;

extern const uint8_t g_1463d5ec0[];

void sub_14094e190(struct s_14094e190_0 *a1, struct s_14094e190_1 *a2);

#ifdef __cplusplus
}
#endif
