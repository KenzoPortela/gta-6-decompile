#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b54d0_32 s_140001440_32
#define s_1406b54d0_33 s_140082570_33
#define s_1406b5640_32 s_140002320_36
#define s_1406b56f0_32 s_140001440_34
#define s_1406b56f0_33 s_140001440_34
#define s_1406b56f0_36 s_140001440_32
#define s_1406b56f0_37 s_140001440_34
#define s_1406b56f0_39 s_14014da20_64
#define s_1406b56f0_40 s_140001440_34
#define s_1406b56f0_41 s_140001440_34

struct s_1406b54d0_0 {
    uint8_t _pad_0x0[3712];
    uint32_t f0xe80_32;
    uint8_t _pad_0xe84[1124];
    uint8_t f0x12e8_8;
    uint8_t _pad_0x12e9[23];
    uint8_t f0x1300_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b54d0_0) == 4865, "");
struct s_1406b54d0_34 {
    uint8_t _pad_0x0[2552];
    uint64_t f0x9f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b54d0_34) == 2560, "");
struct s_1406b56f0_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[5552];
            uint32_t f0x15b0_32;
            uint8_t _pad_0x15b4[27];
            uint8_t f0x15cf_8;
            uint8_t _pad_0x15d0[5];
            uint8_t f0x15d5_8;
            uint8_t _pad_0x15d6[46];
            union { uint32_t f0x1604_32; float f0x1604_f32; };
            uint8_t _pad_0x1608[472];
            uint64_t f0x17e0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5636];
            uint64_t f0x1604_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b56f0_38) == 6120, "");
struct s_1406b56f0_42 {
    uint8_t _pad_0x0[3680];
    uint32_t f0xe60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b56f0_42) == 3684, "");
#define s_1406b56f0_34 class_1465abf80
#define s_1406b56f0_35 class_1465ad820
#define s_1406b5640_0 class_1465ad8c0
#define s_1406b56f0_0 class_1465ad8c0

struct s_1406b54d0_0;
#define s_1406b5640_0 class_1465ad8c0
struct class_1465ad8c0;
#define s_1406b56f0_0 class_1465ad8c0
struct class_1465ad8c0;

extern uint32_t g_1499fd0e8;
extern uint32_t g_1499fd0ec;
extern uint32_t g_1499fd0f0;
extern uint32_t g_1499fd0f4;
extern uint32_t g_1499fd0f8;
extern uint32_t g_1499fd0fc;
extern uint32_t g_1499fd100;
extern uint32_t g_1499fd104;
extern uint32_t g_1499fd108;

void sub_1406b54d0(struct s_1406b54d0_0 *a1, uint128_t a2);
int8_t sub_1406b5610(uint8_t a1);
int8_t sub_1406b5620(void *a1, void *a2, uint32_t a3);
int8_t sub_1406b5640(struct s_1406b5640_0 *a1);
uint64_t sub_1406b56f0(struct s_1406b56f0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
