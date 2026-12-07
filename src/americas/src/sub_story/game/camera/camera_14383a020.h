#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14383a020_34 s_1400535c0_34
#define s_14383a020_35 s_140014c20_0
#define s_143685aa0_1 s_140f08130_1
#define s_140f08130_1 s_1400763f0_34

struct s_14383a020_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383a020_32) == 138, "");
struct s_14383a020_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14383a020_33) == 16, "");

struct s_1400763f0_34;

void sub_14383a020(void *a1, struct s_143685aa0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
