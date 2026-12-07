#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ac2b40_32 s_1402bd670_32
#define s_141ac2b40_33 s_140b6a680_32
#define s_141ac2b40_34 s_1412dc7a0_34
#define s_141ac2b40_35 s_140b570b0_1

struct s_141ac2b40_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac2b40_1) == 185, "");
struct s_141ac2b40_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac2b40_2) == 24, "");
#define s_141ac2bc0_32 class_146632c30
#define s_141ac2bc0_0 class_14663d2d0

struct s_141ac2b40_1;
struct s_141ac2b40_2;
#define s_141ac2bc0_0 class_14663d2d0
struct class_14663d2d0;

uint64_t sub_141ac2b40(uint64_t a1, struct s_141ac2b40_1 *a2, struct s_141ac2b40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_141ac2bc0(struct s_141ac2bc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
