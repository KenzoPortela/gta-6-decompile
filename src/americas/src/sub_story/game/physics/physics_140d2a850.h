#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d2a850_0 s_140bf2610_0
#define s_140d2a970_0 s_140bf2610_0
#define s_140d2a9e0_0 s_140bf2610_0
#define s_140d2aa40_0 s_140bf2610_0
#define s_140d2aa40_1 s_140d2a850_2

struct s_140d2a850_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint64_t f0x8_64; double f0x8_f64; };
            union { uint64_t f0x10_64; double f0x10_f64; };
            union { uint64_t f0x18_64; double f0x18_f64; };
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a850_2) == 36, "");

struct s_140bf2610_0;
struct s_140d2a850_2;
struct s_140bf2610_0;
struct s_140bf2610_0;
struct s_140bf2610_0;
struct s_140d2a850_2;

void sub_140d2a850(struct s_140d2a850_0 *a1, double a2, struct s_140d2a850_2 *a3);
int32_t sub_140d2a970(struct s_140d2a970_0 *a1, uint32_t a2);
double sub_140d2a9e0(struct s_140d2a9e0_0 *a1, uint64_t a2);
double sub_140d2aa40(struct s_140d2aa40_0 *a1, struct s_140d2aa40_1 *a2);

#ifdef __cplusplus
}
#endif
