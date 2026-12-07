#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef4d40_1 s_140005030_32
#define s_143ef4e50_35 s_1404411f0_35
#define s_144dc9f90_0 s_140473000_2

struct s_143ef4e50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef4e50_0) == 16, "");
struct s_143ef4e50_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef4e50_32) == 24, "");
struct s_143ef4e50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef4e50_33) == 24, "");
struct s_143ef4e50_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef4e50_34) == 48, "");

struct s_140005030_32;
struct s_143ef4e50_0;
struct s_140473000_2;

int32_t sub_143ef4d40(struct s_144dc9f90_0 *a1, struct s_143ef4d40_1 *a2, uint32_t a3, void *a4);
int8_t sub_143ef4e50(struct s_143ef4e50_0 *a1);

#ifdef __cplusplus
}
#endif
