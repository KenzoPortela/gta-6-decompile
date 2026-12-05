#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ae9450_33 s_14002eb40_47
#define s_140ae9450_0 s_140179e90_34
#define s_140ae9450_35 s_140238170_32
#define s_140ae92a0_0 s_140007210_32
#define s_140ae92f0_32 s_1400f9670_36
#define s_140ae93b0_0 s_140ae9350_0
#define s_140ae9400_0 s_140ae9350_0
#define s_140ae9450_34 s_1406ad700_43

struct s_140ae92f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae92f0_0) == 28, "");
struct s_140ae9350_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9350_0) == 24, "");
#define s_140ae9350_32 class_146208640
#define s_140ae93b0_32 class_146208640
#define s_140ae9450_1 class_146208640
#define s_140ae93e0_1 class_14667ad00
#define s_140ae9450_32 class_14667ad00

struct s_140007210_32;
struct s_140ae92f0_0;
struct s_140ae9350_0;
struct s_140ae9350_0;
#define s_140ae93e0_1 class_14667ad00
struct class_14667ad00;
struct s_140ae9350_0;
struct s_140179e90_34;
#define s_140ae9450_1 class_146208640
struct class_146208640;

extern uint32_t g_149dd7208;
extern uint32_t g_14a95de90;

void sub_140ae92a0(struct s_140ae92a0_0 *a1);
struct s_140ae92f0_0 *sub_140ae92f0(struct s_140ae92f0_0 *a1, void *a2);
__regs_t sub_140ae9350(struct s_140ae9350_0 *a1, uint128_t a2);
int8_t sub_140ae93b0(struct s_140ae93b0_0 *a1);
void sub_140ae93e0(uint8_t a1, struct s_140ae93e0_1 *a2, float a3);
int8_t sub_140ae9400(struct s_140ae9400_0 *a1);
void sub_140ae9450(struct s_140ae9450_0 *a1, struct s_140ae9450_1 *a2, uint128_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
