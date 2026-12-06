#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c2e460_32 s_140034e90_1
#define s_140c2e460_33 s_140034e90_1
#define s_140c2e460_35 s_140034e90_1
#define s_140c2e890_32 s_140034e90_1
#define s_140c2ef60_33 s_140034e90_1
#define s_140c2e890_0 s_140380920_0
#define s_140c2ea10_0 s_140380920_0
#define s_140c2ea80_0 s_140380920_0
#define s_140c2e720_0 s_1403813a0_32
#define s_140c2e890_34 s_14038e8e0_0
#define s_140c2eea0_0 s_1405d9310_33
#define s_140c2e460_37 s_1400189b0_35
#define s_140c2e6b0_0 s_14008e740_0
#define s_140c2e720_32 s_140001440_34
#define s_140c2e720_33 s_1408b7e10_32
#define s_140c2e890_35 s_1402432d0_32
#define s_140c2e9d0_0 s_14037f170_32
#define s_140c2ef60_32 s_140003fc0_36

struct s_140c2e460_34 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[2];
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[76];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e460_34) == 204, "");
struct s_140c2e460_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e460_36) == 32, "");
struct s_140c2ea80_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[12];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[2652];
            uint32_t f0xa74_32;
            uint64_t f0xa78_64;
            uint32_t f0xa80_32;
            uint32_t f0xa84_32;
            uint64_t f0xa88_64;
            uint64_t f0xa90_64;
            uint8_t _pad_0xa98[2648];
            uint32_t f0x14f0_32;
            uint32_t f0x14f4_32;
            uint64_t f0x14f8_64;
            uint32_t f0x1500_32;
            uint32_t f0x1504_32;
            uint64_t f0x1508_64;
            uint64_t f0x1510_64;
            uint8_t _pad_0x1518[2];
            uint16_t f0x151a_16;
            uint8_t _pad_0x151c[76];
            uint32_t f0x1568_32;
            uint8_t _pad_0x156c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5483];
            uint32_t f0x156b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2ea80_32) == 5487, "");
#define s_140c2e890_33 class_1463fa7b8
#define s_140c2ea10_32 class_1463fa7b8
#define s_140c2edb0_0 class_1463fa7b8
#define s_140c2edb0_32 class_146628a10

struct class_1463cbb20;
struct class_1463cc140;
struct class_1463fa7b8;
struct s_14008e740_0;
struct s_1403813a0_32;
struct s_140380920_0;
struct s_14037f170_32;
struct s_140380920_0;
struct s_140380920_0;
#define s_140c2edb0_0 class_1463fa7b8
struct class_1463fa7b8;
struct s_1405d9310_33;

extern const uint8_t g_1463cc140[];
extern const uint8_t g_1463cc3c0[];
extern uint64_t g_14875b648;

void sub_140c2e6a0(struct s_140c2e720_0 *a1);
void sub_140c2e6b0(struct s_140c2e6b0_0 *a1, struct class_1463cbb20 *a2);
uint64_t sub_140c2e720(struct s_140c2e720_0 *a1, uint8_t a2);
void sub_140c2e890(struct s_140c2e890_0 *a1);
void sub_140c2e9d0(struct s_140c2e9d0_0 *a1);
void sub_140c2ea10(struct s_140c2ea10_0 *a1);
void sub_140c2ea80(struct s_140c2ea80_0 *a1);
void *sub_140c2ed60(void *a1, void *a2);
void sub_140c2edb0(struct s_140c2edb0_0 *a1);
void sub_140c2eea0(struct s_140c2eea0_0 *a1);

#ifdef __cplusplus
}
#endif
