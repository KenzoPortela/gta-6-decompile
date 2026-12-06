#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140af4350_1 s_14002cd70_0
#define s_140af4620_0 s_14002cd70_0
#define s_140af4480_0 s_14082a380_0
#define s_140af4480_1 s_140058f30_0
#define s_140af4560_32 s_140002320_36
#define s_140af4590_32 s_14000d780_32
#define s_140af4620_32 s_140001550_32
#define s_140af4620_33 s_140003a10_33
#define s_140af4620_34 s_1409e1c40_34
#define s_140af4620_35 s_140003a10_33

struct s_140af4620_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4620_36) == 56, "");
#define s_140af43a0_32 class_146628a10

struct class_14651c380;
struct s_14002cd70_0;
struct s_14082a380_0;
struct s_140058f30_0;
struct s_14002cd70_0;

extern uint32_t g_1476d4ec4;
extern uint64_t g_1476d4ec8;
extern uint8_t g_1476d4ee0[];
extern uint32_t g_1476d4ee4;
extern uint64_t g_1476d4ee8;
extern uint32_t g_14856269c;
extern uint64_t g_1485626a0;

uint64_t sub_140af4350(uint64_t a1, struct s_140af4350_1 *a2, uint64_t a3);
struct s_140af4480_0 *sub_140af4480(struct s_140af4480_0 *a1, struct s_140af4480_1 *a2);
void sub_140af4560(uint64_t a1, uint32_t a2);
void sub_140af4590(void *a1);
void sub_140af4620(struct s_140af4620_0 *a1);

#ifdef __cplusplus
}
#endif
