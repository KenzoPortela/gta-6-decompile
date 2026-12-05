#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140938fd0_0 s_1400016d0_33
#define s_140938ac0_1 s_140073760_0
#define s_140938ac0_32 s_140006c10_32
#define s_140939010_0 s_140938f80_32
#define s_140938fd0_32 s_140003c30_33
#define s_140939030_32 s_140637d20_32
#define s_140939030_33 s_140001440_34

struct s_140938ac0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[104];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t f0x81_8;
    uint8_t f0x82_8;
    uint8_t f0x83_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140938ac0_0) == 132, "");
struct s_140938f80_32 {
    uint8_t _pad_0x0[5872];
    uint32_t f0x16f0_32;
    uint8_t f0x16f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140938f80_32) == 5877, "");
struct s_140939030_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[132];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140939030_1) == 168, "");

struct s_140938ac0_0;
struct s_140073760_0;
struct s_1400016d0_33;
struct s_140938f80_32;
struct s_140939030_1;

extern uint32_t g_14ab3cbc4;

void sub_140938ac0(struct s_140938ac0_0 *a1, struct s_140938ac0_1 *a2, uint32_t a3, float a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8);
void sub_140938f80(void *a1, struct s_140938fd0_0 *a2);
void *sub_140938fd0(struct s_140938fd0_0 *a1);
int32_t sub_140939010(struct s_140939010_0 *a1, void *a2);
void sub_140939030(uint8_t a1, struct s_140939030_1 *a2, uint8_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
