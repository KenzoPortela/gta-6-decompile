#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f64d90_32 s_14001bfc0_32
#define s_140f64d90_33 s_14001bfc0_32
#define s_140f64d90_35 s_140001830_35
#define s_140f656b0_32 s_14001bfc0_32
#define s_140f65c90_0 s_140f65b50_0
#define s_140f65c90_32 s_14002cb00_32

struct s_140f64d90_34 {
    uint8_t _pad_0x0[2480];
    uint32_t f0x9b0_32;
    uint8_t _pad_0x9b4[12];
    uint64_t f0x9c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64d90_34) == 2504, "");
struct s_140f65b50_0 {
    uint8_t _pad_0x0[2656];
    uint32_t f0xa60_32;
    uint8_t _pad_0xa64[156];
    uint64_t f0xb00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65b50_0) == 2824, "");
struct s_140f65c90_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65c90_1) == 32, "");
#define s_140f656b0_0 class_14669edf0

#define s_140f656b0_0 class_14669edf0
struct class_14669edf0;
struct s_140f65b50_0;
struct s_140f65b50_0;
struct s_140f65c90_1;

void sub_140f64d90(void *a1, void *a2, uint64_t a3);
void sub_140f656b0(struct s_140f656b0_0 *a1, void *a2, void *a3);
void sub_140f65b50(struct s_140f65b50_0 *a1, struct s_140f65c90_1 *a2, void *a3);
void sub_140f65c90(struct s_140f65c90_0 *a1, struct s_140f65c90_1 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
