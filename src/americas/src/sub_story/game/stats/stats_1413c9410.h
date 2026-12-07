#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c94d0_32 s_1400016d0_33
#define s_1413c9710_1 s_1400016d0_33
#define s_1413c9410_32 s_140c5e440_0
#define s_1413c9460_0 s_140c5e440_0
#define s_1413c9710_0 s_1413c94d0_0
#define s_1413c94d0_33 s_140080e00_33
#define s_1413c9680_33 s_140001550_33
#define s_1413c9860_32 s_1405dc200_32
#define s_1413c98a0_32 s_1400b3550_70
#define s_1401ee510_1 s_1400016d0_33

struct s_1413c94d0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c94d0_0) == 104, "");
struct s_1413c9680_32 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c9680_32) == 456, "");
struct s_1413c9710_3 {
    uint8_t _pad_0x0[4920];
    uint32_t f0x1338_32;
    uint32_t f0x133c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c9710_3) == 4928, "");
struct s_1413c9710_32 {
    uint8_t _pad_0x0[4700];
    uint32_t f0x125c_32;
    uint8_t _pad_0x1260[216];
    uint32_t f0x1338_32;
    uint32_t f0x133c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c9710_32) == 4928, "");

struct s_1400016d0_33;
struct s_140c5e440_0;
struct s_1413c94d0_0;
struct s_1413c94d0_0;
struct s_1400016d0_33;
struct s_1413c9710_3;

extern uint32_t g_14a951a38;

void sub_1413c9410(struct s_1401ee510_1 *a1);
uint64_t sub_1413c9450(void *a1, struct s_1401ee510_1 *a2);
void sub_1413c9460(struct s_1413c9460_0 *a1);
int32_t sub_1413c94d0(struct s_1413c94d0_0 *a1, void *a2);
uint64_t sub_1413c9650(uint32_t a1);
int8_t sub_1413c9680(uint32_t a1);
int32_t sub_1413c96d0(uint32_t a1);
int32_t sub_1413c9710(struct s_1413c9710_0 *a1, struct s_1413c9710_1 *a2, uint64_t a3, struct s_1413c9710_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_1413c9860(uint32_t a1);
void sub_1413c98a0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
