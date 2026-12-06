#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bec8d0_32 s_1401338a0_32
#define s_140beca40_32 s_140003340_34
#define s_140beca40_33 s_1400b3550_70
#define s_140becc00_16 s_14006c4f0_35
#define s_140becc00_34 s_1400b3550_70
#define s_140bece60_16 s_1401d71a0_32
#define s_140bece60_33 s_140becc00_33
#define s_140bece60_34 s_1400b3550_70
#define s_140bed0c0_16 s_14014a8e0_50
#define s_140bed0c0_33 s_140becc00_33
#define s_140bed0c0_34 s_1400b3550_70

struct s_140becc00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[17];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140becc00_32) == 38, "");
struct s_140becc00_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[820];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140becc00_33) == 844, "");
struct s_140bece60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[18];
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bece60_32) == 39, "");
struct s_140bed0c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[19];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bed0c0_32) == 40, "");
#define s_140bec990_0 class_146303640

#define s_140bec990_0 class_146303640
struct class_146303640;

extern uint32_t g_147c2299c;
extern uint64_t g_147c229a0;
extern uint32_t g_147c229ac;
extern uint64_t g_147c229b0;
extern uint32_t g_147c229bc;
extern uint64_t g_147c229c0;
extern uint32_t g_147c229cc;
extern uint64_t g_147c229d0;
extern uint32_t g_147c229e8;
extern uint64_t g_147c229f8;
extern uint32_t g_147c22a00;
extern uint64_t g_147c22a10;
extern uint32_t g_147c22a18;
extern uint64_t g_147c22a28;
extern uint32_t g_147c22a30;
extern uint64_t g_147c22a40;
extern uint64_t g_147c22df0;

void sub_140bec8d0(uint32_t a1);
void sub_140bec990(struct s_140bec990_0 *a1, uint64_t a2);
void sub_140beca00(uint32_t a1);
void sub_140beca10(uint32_t a1);
void sub_140beca20(uint32_t a1);
void sub_140beca30(uint32_t a1);
void sub_140beca40(uint32_t a1);
void sub_140becc00(uint64_t a1, uint32_t a2);
void sub_140bece60(uint64_t a1, uint32_t a2);
void sub_140bed0c0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
