#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a0f310_32 s_1400682f0_32
#define s_140a0f310_34 s_140068880_38
#define s_140a0f310_35 s_140005030_32
#define s_140a0f310_36 s_140004550_0

struct s_140a0f310_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0f310_1) == 24, "");
struct s_140a0f310_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0f310_33) == 18, "");

struct s_140a0f310_1;

int8_t class_146376aa0__vf11(uint64_t a1, struct s_140a0f310_1 *a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
