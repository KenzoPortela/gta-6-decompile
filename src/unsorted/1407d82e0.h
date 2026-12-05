#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407d82e0_32 s_1400016d0_33
#define s_1407d86d0_34 s_1400016d0_33
#define s_1407d82e0_0 s_1402f0ce0_36
#define s_1407d82e0_33 s_140001440_34
#define s_1407d82e0_34 s_140002320_36
#define s_1407d82e0_35 s_140001440_34
#define s_1407d82e0_36 s_140002320_36
#define s_1407d82e0_37 s_1402f14b0_33
#define s_1407d86d0_32 s_140001440_32
#define s_1407d86d0_33 s_14025d7f0_36
#define s_1407d86d0_35 s_140004220_32

struct s_1407d86d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d86d0_0) == 24, "");
struct s_1407d89b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d89b0_32) == 56, "");

struct s_1402f0ce0_36;
struct s_1407d86d0_0;
#define s_144dc7dd0_0 class_1461f7650
struct class_1461f7650;

void sub_1407d82e0(struct s_1407d82e0_0 *a1);
void sub_1407d86d0(struct s_1407d86d0_0 *a1, struct s_144dc7dd0_0 *a2, void *a3, void *a4);
float sub_1407d89b0(float a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
