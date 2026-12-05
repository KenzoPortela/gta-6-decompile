#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f6b920_37 s_1402bc1e0_32
#define s_140f6b920_0 s_140bdbff0_33
#define s_140f6b920_32 s_140cf89d0_40
#define s_140f6b920_34 s_140d416d0_34
#define s_140f6b790_0 s_140f59790_0
#define s_140f6b920_1 s_140f6b6e0_2
#define s_140f6be60_1 s_140f6b6e0_2
#define s_140f6b920_36 s_140f6b6e0_32
#define s_140f6be60_32 s_140f6b6e0_32
#define s_140f6b8b0_32 s_1400032a0_0
#define s_140f6b920_33 s_140d416d0_33
#define s_140f6b920_35 s_140001830_35
#define s_140f6b920_38 s_140007b80_0
#define s_140f6b920_39 s_1401850f0_32
#define s_140f6b920_40 s_140014c20_0
#define s_140f6b920_41 s_140014c20_0
#define s_140f6be60_0 s_140064f50_2
#define s_140f6bea0_32 s_140007b80_0
#define s_140f6bea0_33 s_140007b80_0
#define s_140f6bea0_34 s_140014c20_0
#define s_140f6bea0_35 s_140014c20_0
#define s_140f6bea0_36 s_140014c20_0
#define s_140f6bea0_37 s_140014c20_0

struct s_140f6b8b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b8b0_0) == 24, "");
struct s_140f6b8b0_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b8b0_16) == 56, "");
struct s_140f6b8b0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b8b0_33) == 56, "");

struct s_140f59790_0;
struct s_140f6b8b0_0;
struct s_140f6b8b0_16;
struct s_140bdbff0_33;
struct s_140f6b6e0_2;
struct s_140064f50_2;
struct s_140f6b6e0_2;

uint64_t sub_140f6b780(void *a1, struct s_140f6b920_1 *a2);
void sub_140f6b790(struct s_140f6b790_0 *a1, void *a2);
struct s_140f6b8b0_16 *sub_140f6b8b0(struct s_140f6b8b0_0 *a1, struct s_140f6b920_1 *a2);
uint64_t sub_140f6b920(struct s_140f6b920_0 *a1, struct s_140f6b920_1 *a2);
struct s_140f6be60_0 *sub_140f6be60(struct s_140f6be60_0 *a1, struct s_140f6be60_1 *a2);
void sub_140f6bea0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
