#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14102dcd0_0 s_1400016d0_33
#define s_14102de30_0 s_1400016d0_33
#define s_14102de30_1 s_1400016d0_33
#define s_14102dcd0_32 s_14002ca80_1
#define s_14102dcd0_2 s_14002cd70_0
#define s_14102de30_32 s_14013b010_35

struct s_14102dcd0_3 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102dcd0_3) == 32, "");
struct s_14102dcd0_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102dcd0_33) == 88, "");
struct s_14102dcd0_34 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102dcd0_34) == 20, "");

struct s_14063a740_0;
struct s_1400016d0_33;
struct s_14002cd70_0;
struct s_14102dcd0_3;
struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t sub_14102dcd0(struct s_14102dcd0_0 *a1, struct s_14102de30_1 *a2, struct s_14102dcd0_2 *a3, struct s_14102dcd0_3 *a4, uint64_t a5);
int8_t sub_14102de30(struct s_14102de30_0 *a1, struct s_14102de30_1 *a2, struct s_14063a740_0 *a3);

#ifdef __cplusplus
}
#endif
