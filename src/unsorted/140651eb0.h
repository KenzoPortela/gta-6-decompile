#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140651eb0_33 s_14001b020_1
#define s_140651eb0_34 s_1400b6b50_32
#define s_140652080_0 s_14004cb50_0
#define s_140652100_33 s_14004cba0_33
#define s_140652100_34 s_14001b020_1
#define s_140652150_33 s_14004cba0_33
#define s_140652150_34 s_14001b020_1
#define s_1406521a0_32 s_140001550_32
#define s_1406521a0_33 s_140003a10_33
#define s_1406521a0_34 s_140003fc0_33
#define s_1406521a0_35 s_140003a10_33
#define s_140652310_32 s_140001550_32
#define s_140652310_33 s_140003a10_33
#define s_140652310_35 s_14002dec0_36
#define s_140652310_36 s_1405ec850_39
#define s_140652310_37 s_140003a10_33
#define s_140652310_39 s_14004a9e0_33
#define s_140652310_40 s_140003a10_33

struct s_140652100_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652100_0) == 16, "");
struct s_140652100_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652100_32) == 376, "");
struct s_140652150_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652150_0) == 16, "");
struct s_140652150_32 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652150_32) == 632, "");
struct s_140652310_34 {
    uint8_t _pad_0x0[4072];
    uint64_t f0xfe8_64;
    uint8_t _pad_0xff0[948];
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652310_34) == 5030, "");
#define s_140652310_38 class_1463e5de0
#define s_140652080_2 class_146528920
#define s_140651eb0_32 class_146628a10

struct class_146528920;
struct s_14004cb50_0;
#define s_140652080_2 class_146528920
struct class_146528920;
struct s_140652100_0;
struct s_140652150_0;

extern const uint8_t g_146528920[];
extern v128_t g_1492514d0;
extern v128_t g_1492514f0;
extern uint32_t g_14993b8c4;
extern uint64_t g_14993b8c8;

uint64_t sub_140651eb0(void *a1, uint64_t a2, uint32_t a3, struct class_146528920 *a4);
uint64_t sub_140652080(struct s_140652080_0 *a1, uint64_t a2, struct s_140652080_2 *a3);
void sub_140652100(struct s_140652100_0 *a1, uint64_t a2);
void sub_140652150(struct s_140652150_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
