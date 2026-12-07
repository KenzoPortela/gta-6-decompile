#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b85c70_0 s_1400016d0_33
#define s_142b85e60_0 s_1400016d0_33
#define s_142b85e60_34 s_140013e80_0
#define s_142b85ba0_0 s_14002ca80_1
#define s_142b85c10_0 s_14002ca80_1
#define s_142b85ba0_32 s_1401037d0_1
#define s_142b85c10_32 s_1401037d0_1
#define s_142b85c70_32 s_140003340_34
#define s_142b85c70_33 s_140001440_34
#define s_142b85c70_34 s_1400095a0_32
#define s_142b85c70_35 s_140127da0_36
#define s_142b85e60_32 s_140001550_32
#define s_142b85e60_33 s_1400095a0_32
#define s_142b85e60_37 s_141896810_32
#define s_142b85e60_38 s_14002eb40_36
#define s_142b85e60_39 s_1402956d0_34
#define s_142b85e60_40 s_140003a10_33
#define s_142b85e60_41 s_140003a10_33
#define s_142b85e60_42 s_140003a10_33
#define s_142b85e60_43 s_140014250_32
#define s_142b86460_32 s_140001440_32
#define s_142b86460_33 s_140001440_34
#define s_142b86460_34 s_1400095a0_32

struct s_142b85e60_35 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b85e60_35) == 344, "");
struct s_142b85e60_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b85e60_36) == 20, "");
struct s_142b86460_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b86460_0) == 32, "");
#define s_142b85e60_2 class_146208640

struct s_14002ca80_1;
struct s_14002ca80_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_142b85e60_2 class_146208640
struct class_146208640;
struct s_142b86460_0;

extern uint64_t g_149e49688;
extern uint64_t g_149e49690;

float sub_142b85ba0(struct s_142b85ba0_0 *a1);
float sub_142b85c10(struct s_142b85c10_0 *a1, int16_t a2);
void sub_142b85c70(struct s_142b85c70_0 *a1, uint16_t a2, uint64_t a3);
void sub_142b85e60(struct s_142b85e60_0 *a1, uint64_t a2, struct s_142b85e60_2 *a3, uint64_t a4, uint64_t a5);
void sub_142b86460(struct s_142b86460_0 *a1);

#ifdef __cplusplus
}
#endif
