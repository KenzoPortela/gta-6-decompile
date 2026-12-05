#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140117880_32 s_140014c20_0
#define s_140117880_33 s_140014c20_0

struct s_140117880_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140117880_0) == 96, "");
struct s_140117880_3 {
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140117880_3) == 760, "");
struct s_140117880_34 {
    uint8_t _pad_0x0[128];
    union { uint64_t f0x80_64; double f0x80_f64; };
    uint8_t _pad_0x88[616];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140117880_34) == 760, "");

struct s_140117880_0;
struct s_140117880_3;

double sub_140117880(struct s_140117880_0 *a1, double a2, void *a3, struct s_140117880_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
