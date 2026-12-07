#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109c570_34 s_140007f90_1

struct s_14109c570_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c570_0) == 48, "");
struct s_14109c570_32 {
    uint8_t _pad_0x0[342];
    uint8_t f0x156_8;
    uint8_t _pad_0x157[25];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c570_32) == 424, "");
struct s_14109c570_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c570_33) == 16, "");

struct s_14109c570_0;

int8_t sub_14109c570(struct s_14109c570_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
