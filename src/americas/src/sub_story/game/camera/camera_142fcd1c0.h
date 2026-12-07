#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fcd330_0 s_1400016d0_33
#define s_142fcd410_0 s_1400016d0_33
#define s_142fcd410_34 s_140006000_32

struct s_142fcd1c0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[9480];
    uint64_t f0x2538_64;
    uint32_t f0x2540_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcd1c0_1) == 9540, "");
struct s_142fcd410_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcd410_32) == 32, "");
struct s_142fcd410_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcd410_33) == 16, "");
#define s_142fcd330_1 class_1465a3d08
#define s_142fcd410_1 class_1465a3d08

struct class_1463b47f0;
struct class_14659e650;
struct class_1465a3d08;
struct s_142fcd1c0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1465a3d08[];
extern uint64_t g_146a925d0;

struct class_14659e650 *class_1463b47f0__vf5(void);
void sub_142fcd330(struct s_142fcd330_0 *a1, struct class_1465a3d08 *a2);
int32_t sub_142fcd410(struct s_142fcd410_0 *a1, struct class_1465a3d08 *a2);
int8_t sub_142fcd540(uint32_t a1, uint32_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
