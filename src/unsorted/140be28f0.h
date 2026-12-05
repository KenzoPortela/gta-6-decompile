#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be28f0_1 s_1400016d0_33
#define s_140be2aa0_1 s_1400016d0_33
#define s_140be2d30_32 s_1400016d0_33
#define s_140be2d30_1 s_1409622f0_0
#define s_140be2a30_32 s_140003340_39
#define s_140be2aa0_0 s_140014c20_0
#define s_140be2aa0_32 s_140316980_32

struct s_140be28f0_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be28f0_32) == 8528, "");
struct s_140be2aa0_33 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be2aa0_33) == 8528, "");
struct s_140be2aa0_34 {
    uint8_t _pad_0x0[198672];
    union { uint32_t f0x30810_32; float f0x30810_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be2aa0_34) == 198676, "");

struct s_1400016d0_33;
struct s_140014c20_0;
struct s_1400016d0_33;
struct s_1409622f0_0;

extern const uint8_t g_1466ff380[];

void sub_140be28f0(void *a1, struct s_140be28f0_1 *a2, uint8_t a3, uint8_t a4);
void sub_140be2a20(void *a1, uint32_t a2, uint8_t a3, uint8_t a4);
void sub_140be2a30(void *a1, uint32_t a2, uint8_t a3, uint8_t a4);
void sub_140be2aa0(struct s_140be2aa0_0 *a1, struct s_140be2aa0_1 *a2, uint32_t a3);
void *sub_140be2d00(uint32_t a1);
void sub_140be2d30(void *a1, struct s_140be2d30_1 *a2, uint64_t a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
