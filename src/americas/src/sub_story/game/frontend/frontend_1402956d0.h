#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140295ea0_32 s_14002ca80_1
#define s_1402960d0_32 s_14002ca80_1
#define s_140295a80_33 s_14002cd70_0
#define s_1402956d0_32 s_140001440_32
#define s_1402956d0_33 s_1400095a0_32
#define s_140295880_32 s_1400095a0_32
#define s_140295980_32 s_1401f2f70_44
#define s_140295a80_32 s_1400095a0_32
#define s_140295e00_32 s_1400095a0_32
#define s_140295f30_32 s_1400095a0_32
#define s_1402960d0_33 s_14000c2f0_34

struct s_1402956d0_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402956d0_34) == 341, "");
struct s_140295a80_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295a80_34) == 49, "");
#define s_140295980_0 class_146208640
#define s_140295ea0_0 class_146208640
#define s_1402960d0_1 class_146208640

struct class_146208640;
struct class_146528920;
struct class_146535930;
struct class_146545240;
#define s_140295980_0 class_146208640
struct class_146208640;
#define s_140295ea0_0 class_146208640
struct class_146208640;
#define s_1402960d0_1 class_146208640
struct class_146208640;

extern uint8_t g_1492e1578;
extern uint8_t g_1492e157c;
extern uint8_t g_1492e1580;
extern uint8_t g_1492e1584;

uint64_t sub_140295980(struct s_140295980_0 *a1, uint64_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7);
uint64_t sub_140295de0(void *a1);
int8_t sub_140295ea0(struct s_140295ea0_0 *a1, int16_t a2, float a3);

#ifdef __cplusplus
}
#endif
