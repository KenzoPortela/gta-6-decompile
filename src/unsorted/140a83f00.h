#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a84390_1 s_14002eb40_35
#define s_140a84010_2 s_140a83f00_32
#define s_140a84010_32 s_140007b80_0
#define s_140a84010_34 s_140a84010_33
#define s_140a846c0_32 s_140001550_32
#define s_140a846c0_33 s_140003a10_33
#define s_140a846c0_34 s_14097b700_34
#define s_140a846c0_35 s_140003a10_33
#define s_140a846c0_36 s_140003a10_33
#define s_140a846c0_37 s_140003a10_33
#define s_140a846c0_38 s_140003a10_33
#define s_140a848f0_32 s_140002320_36
#define s_140a84950_0 s_140003fc0_0
#define s_140a850d0_0 s_140a84950_0
#define s_140a84950_1 s_1400155c0_1
#define s_140a84ec0_32 s_140001550_32
#define s_140a84ec0_33 s_140003a10_33
#define s_140a84ec0_34 s_14063a3b0_34
#define s_140a84ec0_35 s_1409e4260_32
#define s_140a858e0_2 s_14002cd70_0

struct s_140a83f00_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[10];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a83f00_32) == 156, "");
struct s_140a84010_33 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[128];
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a84010_33) == 680, "");
struct s_140a84ba0_0 {
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[4];
    uint64_t f0x278_64;
    uint32_t f0x280_32;
    uint8_t _pad_0x284[4];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a84ba0_0) == 656, "");
struct s_140a84ec0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[320];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a84ec0_0) == 341, "");
struct s_140a84ec0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a84ec0_36) == 56, "");
#define s_140a84390_32 class_146628a10

struct class_14651c380;
#define s_14003b530_0 class_146306520
struct class_146306520;
struct s_140a83f00_32;
struct s_14002eb40_35;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140a84ba0_0;
struct s_140003fc0_0;
struct s_14002cd70_0;
#define s_1451f37e0_1 class_146622850
struct class_146622850;

extern const uint8_t g_14651c380[];
extern uint64_t g_149095b00;

void sub_140a83f00(struct s_14003b530_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4);
void sub_140a84010(void *a1, uint32_t a2, struct s_140a84010_2 *a3);
void sub_140a84390(uint64_t a1, struct s_140a84390_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8);
void sub_140a84620(struct class_14651c380 *a1, struct s_1451f37e0_1 *a2, void *a3);
void sub_140a846c0(void *a1, struct s_140a858e0_2 *a2);
void *sub_140a848f0(uint32_t a1);
void sub_140a84950(struct s_140a84950_0 *a1, struct s_140a84950_1 *a2, void *a3);
void sub_140a84ba0(struct s_140a84ba0_0 *a1, uint32_t a2, void *a3, void *a4);
void sub_140a84ec0(struct class_14651c380 *a1);
void sub_140a850d0(struct s_140a850d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
