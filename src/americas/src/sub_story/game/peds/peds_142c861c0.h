#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c86240_32 s_1400016d0_33
#define s_142c86450_0 s_1400016d0_33
#define s_142c86650_0 s_1400016d0_33
#define s_142c867d0_1 s_1400016d0_33
#define s_142c87080_0 s_1400016d0_33
#define s_142c86710_33 s_142532e30_35
#define s_142c86450_32 s_1408ac060_33
#define s_142c864b0_32 s_1400ff730_0
#define s_142c864b0_33 s_140001440_34
#define s_142c864b0_34 s_140001440_34
#define s_142c86650_32 s_1408ac060_33
#define s_142c866b0_32 s_140001440_34
#define s_142c867d0_33 s_140001440_34
#define s_142c86c20_34 s_140001440_34
#define s_142c86eb0_1 s_14001cf20_0
#define s_142c86eb0_32 s_140001440_34
#define s_142c86eb0_34 s_140057c80_38
#define s_142c87080_32 s_1404f5a40_32
#define s_142c87080_34 s_140a6bc70_35
#define s_142f86630_0 s_1400016d0_33
#define s_144ecf9b0_16 s_140f1af60_33

struct s_142c86c20_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[125];
    uint8_t f0x151_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c86c20_32) == 338, "");
struct s_142c86eb0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c86eb0_0) == 108, "");
struct s_142c86eb0_33 {
    uint8_t _pad_0x0[330];
    uint16_t f0x14a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c86eb0_33) == 332, "");
struct s_142c87080_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c87080_33) == 24, "");
#define s_142c86710_32 class_1461fb550
#define s_142c867d0_32 class_1461fb550
#define s_142c86c20_33 class_1461fb550
#define s_142c86eb0_3 class_1462e6510
#define s_142c863d0_0 class_146345530
#define s_142c86710_0 class_146345530
#define s_142c867d0_0 class_146345530
#define s_142c86c20_0 class_146345530
#define s_142c867d0_34 class_146628a10

struct class_146345530;
#define s_142c863d0_0 class_146345530
struct class_146345530;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_142c86eb0_0;
struct s_14001cf20_0;
#define s_142c86eb0_3 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140f1af60_33;

extern uint32_t g_149aa30d8;
extern uint32_t g_149aa30dc;

void sub_142c863d0(struct s_142c863d0_0 *a1, uint32_t a2, uint64_t a3);
int32_t sub_142c86410(struct s_142c86450_0 *a1, uint32_t a2, uint64_t a3);
uint64_t sub_142c86450(struct s_142c86450_0 *a1);
void sub_142c864b0(struct s_142c86650_0 *a1);
uint64_t sub_142c86650(struct s_142c86650_0 *a1);
void sub_142c866b0(void *a1);
void sub_142c86710(struct class_146345530 *a1, struct s_142c86650_0 *a2);
void sub_142c867d0(struct class_146345530 *a1, struct s_142c867d0_1 *a2);
void sub_142c86c20(struct class_146345530 *a1, struct s_142c86450_0 *a2);
void sub_142c86eb0(struct s_142c86eb0_0 *a1, struct s_142c86eb0_1 *a2, struct s_142f86630_0 *a3, struct s_142c86eb0_3 *a4);
uint64_t sub_142c87080(struct s_142c87080_0 *a1);

#ifdef __cplusplus
}
#endif
