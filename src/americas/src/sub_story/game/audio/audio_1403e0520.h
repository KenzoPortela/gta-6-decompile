#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403e0520_0 s_140140e40_0
#define s_1403e10f0_0 s_140140e40_0
#define s_1403e0c60_0 s_140003fc0_0
#define s_1452520e0_0 s_140140e40_0

struct s_1403e0bc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e0bc0_32) == 56, "");
#define s_1403e0bc0_0 class_14633bd40
#define s_1403e0da0_0 class_14633bd40

struct s_140140e40_0;
#define s_1403e0bc0_0 class_14633bd40
struct class_14633bd40;
struct s_140003fc0_0;
#define s_1403e0da0_0 class_14633bd40
struct class_14633bd40;
struct s_140140e40_0;
struct s_140140e40_0;

extern uint64_t g_14983bcb8;
extern uint64_t g_14983bcc8;
extern uint64_t g_14983bcd8;
extern uint64_t g_14983bce8;
extern uint64_t g_14983bcf8;
extern uint16_t g_14983bd00;
extern uint16_t g_14983bd02;
extern uint16_t g_14983bd04;
extern uint16_t g_14983bd06;
extern uint16_t g_14983bd08;
extern uint8_t g_149a9d454[];
extern uint8_t g_149a9d460[];
extern uint32_t g_149a9d464;
extern uint32_t g_149a9d468;
extern uint32_t g_149a9d46c;
extern uint32_t g_149a9d470;
extern uint8_t g_149aaefb0[];
extern uint64_t g_149aaefb8;

void sub_1403e0520(struct s_1403e0520_0 *a1);
void sub_1403e0ba0(uint32_t a1, void *a2);
void sub_1403e0bc0(struct s_1403e0bc0_0 *a1, uint64_t a2, uint8_t a3);
void sub_1403e0c20(struct s_1452520e0_0 *a1);
void sub_1403e0c60(struct s_1403e0c60_0 *a1);
void sub_1403e0da0(struct s_1403e0da0_0 *a1);
struct s_1403e10f0_0 *sub_1403e10f0(struct s_1403e10f0_0 *a1);

#ifdef __cplusplus
}
#endif
