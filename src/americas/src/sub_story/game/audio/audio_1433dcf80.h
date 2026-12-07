#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433dd9e0_32 s_1400016d0_33
#define s_1433dd9e0_34 s_14002cb00_35
#define s_1433dd370_0 s_140090fb0_0
#define s_1433dd9e0_0 s_140090fb0_0
#define s_1433dcfe0_33 s_1400019e0_34
#define s_1433dd150_1 s_14001cf20_0
#define s_1433dd150_33 s_1400019e0_34
#define s_1433dd2e0_32 s_14003bf10_33
#define s_1433dd340_0 s_14005bce0_47
#define s_1433dd690_1 s_140006d10_37
#define s_1433dd9e0_1 s_1401a1ca0_37
#define s_1433dd9e0_33 s_140001440_34
#define s_14075e560_0 s_140090fb0_0

struct s_1433dcfe0_1 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433dcfe0_1) == 105, "");
struct s_1433dd690_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433dd690_0) == 84, "");
#define s_1433dd310_1 class_1463fe7d0
#define s_1433dd340_1 class_1463fe7d0
#define s_1433dcfe0_32 class_146628a10
#define s_1433dd150_32 class_146628a10

struct class_1463fe7d0;
struct class_14659e650;
struct s_140090fb0_0;
struct s_1433dcfe0_1;
struct s_14001cf20_0;
struct s_14005bce0_47;
struct s_140090fb0_0;
struct s_1433dd690_0;
struct s_140006d10_37;
struct s_140090fb0_0;
struct s_1401a1ca0_37;

extern const uint8_t g_1463fe7d0[];
extern uint64_t g_146b1f0c0;

int8_t class_1463fe7d0__vf0(uint64_t a1, uint32_t a2);
void *class_1463fe7d0__vf1(uint64_t a1, void *a2);
int32_t class_1463fe7d0__vf7(void);
struct class_14659e650 *class_1463fe7d0__vf8(void);
struct s_1433dd340_0 *sub_1433dd340(struct s_1433dd340_0 *a1, struct class_1463fe7d0 *a2);
void sub_1433dd370(struct s_1433dd370_0 *a1, void *a2);
uint128_t sub_1433dd690(struct s_1433dd690_0 *a1, struct s_1433dd690_1 *a2);
void sub_1433dd940(struct s_14075e560_0 *a1, void *a2);
void sub_1433dd9e0(struct s_1433dd9e0_0 *a1, struct s_1433dd9e0_1 *a2);
void sub_1433ddb70(struct s_14075e560_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
