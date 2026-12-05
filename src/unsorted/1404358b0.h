#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404358b0_0 s_14002d460_32
#define s_1404358f0_1 s_1400947e0_0

struct s_1404358b0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404358b0_1) == 72, "");
struct s_1404358b0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404358b0_32) == 88, "");
struct s_1404358f0_0 {
    uint8_t _pad_0x0[688];
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    union { uint32_t f0x2b8_32; float f0x2b8_f32; };
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404358f0_0) == 704, "");

struct s_14002d460_32;
struct s_1404358b0_1;
struct s_1404358f0_0;
struct s_1400947e0_0;

void sub_1404358b0(struct s_1404358b0_0 *a1, struct s_1404358b0_1 *a2, uint32_t a3);
float sub_1404358f0(struct s_1404358f0_0 *a1, struct s_1404358f0_1 *a2);

#ifdef __cplusplus
}
#endif
