#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cbcf70_1 s_1412db420_34
#define s_142cbd0b0_1 s_141956d60_34
#define s_142cbd250_1 s_1412db420_34
#define s_145bc0910_0 s_142cbd110_0

struct s_142cbd110_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[68];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cbd110_0) == 100, "");

struct class_14659e650;
struct s_141789e60_0;
struct s_1418be6d0_0;
struct s_1412db420_34;
struct s_141956d60_34;
struct s_142cbd110_0;
struct s_1412db420_34;
struct s_142cbd110_0;

extern uint64_t g_146a046c0;
extern uint64_t g_146a04860;
extern uint64_t g_146a04ad0;

void sub_142cbcf70(uint64_t a1, struct s_142cbcf70_1 *a2);
void sub_142cbcf80(void *a1, uint16_t a2);
void sub_142cbcfd0(void *a1, uint16_t a2);
void sub_142cbd020(void *a1, uint16_t a2);
struct class_14659e650 *sub_142cbd070(void);
struct s_1418be6d0_0 *sub_142cbd080(void);
void sub_142cbd0b0(uint64_t a1, struct s_142cbd0b0_1 *a2);
struct s_145bc0910_0 *sub_142cbd0c0(void);
void sub_142cbd0f0(uint64_t a1, struct s_145bc0910_0 *a2);
void sub_142cbd100(uint64_t a1, struct s_142cbd110_0 *a2);
void sub_142cbd110(struct s_142cbd110_0 *a1);
struct class_14659e650 *sub_142cbd200(void);
struct s_141789e60_0 *sub_142cbd210(void);
struct class_14659e650 *sub_142cbd240(void);
void sub_142cbd250(uint64_t a1, struct s_142cbd250_1 *a2);

#ifdef __cplusplus
}
#endif
