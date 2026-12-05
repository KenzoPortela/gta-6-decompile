#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f26590_0 s_1401bb150_0
#define s_140f26610_0 s_1400554e0_0

struct s_140f26590_1 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26590_1) == 20, "");
struct s_140f26590_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f26590_2) == 20, "");

struct s_1401bb150_0;
struct s_140f26590_1;
struct s_140f26590_2;
struct s_1400554e0_0;

float sub_140f26590(struct s_140f26590_0 *a1, struct s_140f26590_1 *a2, struct s_140f26590_2 *a3);
uint128_t sub_140f26610(struct s_140f26610_0 *a1, void *a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
