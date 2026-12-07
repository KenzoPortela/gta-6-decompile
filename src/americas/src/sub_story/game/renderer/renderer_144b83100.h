#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b83620_32 s_1400016d0_33
#define s_144b83100_2 s_1412eab00_33
#define s_144b83490_2 s_1412eab00_33
#define s_144b83620_1 s_1412eab00_33
#define s_144b83b90_2 s_1412eab00_33
#define s_144b83100_1 s_1402018a0_1
#define s_144b83100_32 s_140019090_34
#define s_144b83100_34 s_1400189b0_35
#define s_144b83620_33 s_140019090_34
#define s_144b83620_34 s_14004a9e0_33
#define s_144b83620_36 s_1400189b0_35
#define s_144b83a80_32 s_140019090_34
#define s_144b83b90_33 s_1400189b0_35
#define s_144b83b90_34 s_140019090_34
#define s_144b83d90_1 s_14000b810_32
#define s_144b83d90_32 s_140014650_34
#define s_144b83e40_1 s_140001550_33
#define s_144b83e40_32 s_140019090_34
#define s_140c7cc90_0 s_14008e810_0
#define s_142c25790_0 s_140003fc0_0

struct s_144b83100_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b83100_33) == 32, "");
struct s_144b83620_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b83620_35) == 32, "");
struct s_144b83b90_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b83b90_32) == 32, "");

struct class_14659e650;
struct class_1466e14f0;
struct class_1466e17f0;
struct s_14008e810_0;
struct s_140003fc0_0;
struct s_1402018a0_1;
struct s_1412eab00_33;
struct s_1412eab00_33;
struct s_1412eab00_33;
struct s_1412eab00_33;
struct s_14000b810_32;
struct s_140001550_33;

extern uint64_t g_146dd2648;
extern uint32_t g_14a954e10;

struct class_14659e650 *class_1466e17f0__vf14(void);
float sub_144b83d90(uint32_t a1, struct s_144b83d90_1 *a2);
void sub_144b83e40(void *a1, struct s_144b83e40_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
