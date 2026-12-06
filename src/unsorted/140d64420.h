#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d64420_1 s_1402bc1e0_32
#define s_140d64420_36 s_1402bd670_32
#define s_140d64420_33 s_14041fc70_0
#define s_140d64420_34 s_14041fc70_0
#define s_140d64420_35 s_140596330_39

struct s_140d64420_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d64420_32) == 72, "");

struct s_1402bc1e0_32;
struct s_1411feaf0_1;

uint64_t sub_140d64420(uint64_t a1, struct s_140d64420_1 *a2, struct s_1411feaf0_1 *a3, uint64_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
