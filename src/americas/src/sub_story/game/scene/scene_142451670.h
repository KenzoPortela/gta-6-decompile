#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142451670_1 s_1414e4e60_32
#define s_142451670_32 s_142451670_16
#define s_142451670_33 s_142451670_16

struct s_142451670_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142451670_0) == 16, "");
struct s_142451670_16 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142451670_16) == 24, "");

struct s_142451670_0;
struct s_1414e4e60_32;

void sub_142451670(struct s_142451670_0 *a1, struct s_142451670_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
