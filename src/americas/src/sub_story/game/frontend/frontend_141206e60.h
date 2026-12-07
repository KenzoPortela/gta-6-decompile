#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141207160_36 s_1400016d0_33
#define s_141207160_0 s_140682190_0
#define s_141207160_40 s_140682190_0
#define s_141207160_41 s_140682190_34
#define s_141207160_44 s_140682190_35
#define s_141206e60_16 s_140221a80_32
#define s_141206e60_33 s_140221a80_32
#define s_1412070b0_32 s_140001550_32
#define s_1412070b0_33 s_14001b020_1
#define s_1412070b0_34 s_140003a10_33
#define s_1412070b0_35 s_14006b090_34
#define s_141207160_32 s_140001550_32
#define s_141207160_33 s_140fea4a0_35
#define s_141207160_34 s_140003a10_33
#define s_141207160_35 s_140003fc0_33
#define s_141207160_37 s_14003d350_38
#define s_141207160_38 s_1401d85a0_34
#define s_141207160_39 s_1401bc110_34
#define s_141207160_45 s_140682190_36

struct s_141206fc0_0 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[152];
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[6];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[232];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141206fc0_0) == 500, "");
struct s_141207160_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141207160_42) == 24, "");
struct s_141207160_43 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[56];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141207160_43) == 92, "");
#define s_141206e60_32 class_146628a10
#define s_141206fc0_32 class_146628a10

struct s_141206fc0_0;
struct s_140682190_0;

extern uint8_t g_147645470;
extern uint8_t g_1495871d0[];

void sub_141206e60(void);
void sub_141206fc0(struct s_141206fc0_0 *a1);
void sub_1412070b0(void *a1);
int32_t sub_141207160(struct s_141207160_0 *a1);

#ifdef __cplusplus
}
#endif
