#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140336270_2 s_140007b80_0

struct s_140336270_0 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140336270_0) == 100, "");
struct s_140336270_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140336270_3) == 16, "");

struct s_140336270_0;
struct s_140007b80_0;
struct s_140336270_3;

void sub_140336270(struct s_140336270_0 *a1, void *a2, struct s_140336270_2 *a3, struct s_140336270_3 *a4);

#ifdef __cplusplus
}
#endif
