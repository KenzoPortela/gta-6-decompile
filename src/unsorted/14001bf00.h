#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14001bf00_1 s_14001b020_1
#define s_14001bf00_34 s_14001bdc0_34

struct s_14001bf00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001bf00_0) == 16, "");
struct s_14001bf00_32 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001bf00_32) == 15160, "");
struct s_14001bf00_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001bf00_33) == 24, "");

struct s_14001bf00_0;
struct s_14001b020_1;

extern const uint8_t g_14669f8d0[];

struct s_14001bf00_1 *sub_14001bf00(struct s_14001bf00_0 *a1, struct s_14001bf00_1 *a2);

#ifdef __cplusplus
}
#endif
