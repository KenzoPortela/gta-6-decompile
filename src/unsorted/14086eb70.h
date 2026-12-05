#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14086ec10_2 s_140808190_1

struct s_14086eb70_0 {
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64;
    uint32_t f0x850_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086eb70_0) == 2132, "");
struct s_14086eb70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086eb70_32) == 24, "");
struct s_14086ec10_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086ec10_0) == 100, "");
#define s_14086eb70_1 class_1461da120

struct class_1461da120;
struct s_14086eb70_0;
struct s_14086ec10_0;
struct s_140808190_1;

void sub_14086eb70(struct s_14086eb70_0 *a1, struct class_1461da120 *a2);
int32_t sub_14086ec10(struct s_14086ec10_0 *a1, double a2, struct s_14086ec10_2 *a3);

#ifdef __cplusplus
}
#endif
