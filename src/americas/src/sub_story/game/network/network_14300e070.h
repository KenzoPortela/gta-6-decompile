#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14300e190_1 s_140145b90_0
#define s_14300e200_1 s_1412db420_34
#define s_14300e330_0 s_140005d90_32
#define s_14300e400_0 s_140003fc0_0
#define s_14300e780_32 s_1412db420_34
#define s_1417918b0_0 s_140003c30_33

struct s_14300e780_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14300e780_0) == 44, "");

struct class_1463b9650;
struct class_14659e650;
struct s_140cdc4c0_0;
struct s_140f51c90_0;
struct s_140003c30_33;
struct s_140145b90_0;
struct s_1412db420_34;
struct s_140005d90_32;
struct s_140003fc0_0;
struct s_14300e780_0;

extern uint64_t g_146a9bc80;
extern uint64_t g_146a9be68;
extern uint64_t g_146a9c0b8;
extern uint64_t g_146a9c1b0;
extern uint64_t g_146a9c458;
extern uint64_t g_146a9c550;
extern uint64_t g_146a9c610;
extern uint8_t g_147f03378;
extern uint64_t g_147f035a0;
extern uint16_t g_147f035b0;

void sub_14300e070(void);
void sub_14300e080(void);
void sub_14300e0e0(void *a1, uint32_t a2);
struct class_14659e650 *sub_14300e180(void);
void sub_14300e190(uint64_t a1, struct s_14300e190_1 *a2);
struct class_14659e650 *sub_14300e1f0(void);
void sub_14300e200(uint64_t a1, struct s_14300e200_1 *a2);
struct class_14659e650 *sub_14300e220(void);
struct class_14659e650 *sub_14300e230(void);
struct class_14659e650 *sub_14300e240(void);
struct s_1417918b0_0 *sub_14300e250(void);
struct class_1463b9650 *sub_14300e280(void);
void sub_14300e2b0(uint64_t a1, struct class_1463b9650 *a2);
void *sub_14300e330(struct s_14300e330_0 *a1, uint32_t a2);
void sub_14300e400(struct s_14300e400_0 *a1);
struct class_14659e650 *sub_14300e6f0(void);
struct s_140f51c90_0 *sub_14300e700(void);
struct class_14659e650 *sub_14300e730(void);
struct s_140cdc4c0_0 *sub_14300e740(void);
void sub_14300e770(uint64_t a1, struct s_14300e780_0 *a2);
void sub_14300e780(struct s_14300e780_0 *a1);

#ifdef __cplusplus
}
#endif
