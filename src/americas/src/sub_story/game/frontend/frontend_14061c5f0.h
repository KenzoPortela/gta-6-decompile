#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14061c660_32 s_1400016d0_33
#define s_14061c6a0_32 s_1400016d0_33
#define s_14061c660_0 s_14002cd70_0
#define s_14061c6a0_0 s_14002cd70_0
#define s_14061c6a0_37 s_14002eb40_35
#define s_14061c6a0_36 s_140038650_32
#define s_14061c6a0_1 s_14061c5f0_2
#define s_14061c6a0_33 s_140291880_0
#define s_14061c6a0_34 s_140144f40_34
#define s_14061c6a0_35 s_14001b020_1

struct s_14061c5f0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061c5f0_2) == 16, "");

struct s_14061c5f0_2;
struct s_14002cd70_0;
struct s_14002cd70_0;
struct s_14061c5f0_2;

int8_t sub_14061c5f0(struct s_14061c660_0 *a1, uint32_t a2, struct s_14061c5f0_2 *a3);
void *sub_14061c660(struct s_14061c660_0 *a1);
void sub_14061c6a0(struct s_14061c6a0_0 *a1, struct s_14061c6a0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
