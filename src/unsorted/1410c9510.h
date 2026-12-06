#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c9510_16 s_1400b2010_0
#define s_1410c95e0_34 s_1404cd4d0_32
#define s_1410c96c0_34 s_1404cd4d0_32
#define s_1410c97a0_33 s_1404cd4d0_32
#define s_1410c9550_33 s_1400027a0_34
#define s_1410c9550_35 s_1401a8fa0_52
#define s_1410c95e0_33 s_140001440_32
#define s_1410c96c0_33 s_140001440_32
#define s_1410c97a0_34 s_140014c20_0
#define s_1410c98c0_33 s_1401a8fa0_52

struct s_1410c9550_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c9550_32) == 40, "");
struct s_1410c9550_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c9550_34) == 40, "");
struct s_1410c9550_36 {
    uint8_t _pad_0x0[53];
    uint32_t f0x35_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c9550_36) == 57, "");
struct s_1410c98c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c98c0_32) == 40, "");
struct s_1410c98c0_34 {
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[4];
    uint32_t f0x39_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c98c0_34) == 61, "");
#define s_1410c9550_0 class_1465a9830
#define s_1410c95e0_0 class_1465a9830
#define s_1410c96c0_0 class_1465a9830
#define s_1410c97a0_0 class_1465a9830
#define s_1410c98c0_0 class_1465a9830
#define s_1410c95e0_32 class_1465fb480
#define s_1410c96c0_32 class_1465fb480
#define s_1410c97a0_32 class_1465fb480

struct class_1465a9830;
struct s_1400b2010_0;

extern const uint8_t g_1461df9b0[];
extern uint8_t g_1499f9f00[];
extern uint8_t g_1499f9f10[];
extern uint8_t g_1499f9f30[];
extern uint8_t g_1499f9f40[];
extern v256_t g_1499f9f60;
extern v256_t g_1499f9f78;
extern uint64_t g_1499f9f98;
extern uint8_t g_1499fa338[];
extern uint8_t g_1499fa344;
extern uint8_t g_1499fa348[];
extern uint8_t g_1499fa354;

uint64_t sub_1410c9550(struct class_1465a9830 *a1);
void sub_1410c95e0(struct class_1465a9830 *a1);
void sub_1410c96c0(struct class_1465a9830 *a1);
void sub_1410c97a0(struct class_1465a9830 *a1);
int32_t sub_1410c98a0(uint32_t a1);
void sub_1410c98c0(struct class_1465a9830 *a1);

#ifdef __cplusplus
}
#endif
