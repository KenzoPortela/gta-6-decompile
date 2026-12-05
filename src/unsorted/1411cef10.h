#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411cf090_0 s_1407ecf30_0

struct s_1411cef70_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cef70_0) == 48, "");
struct s_1411cefd0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cefd0_0) == 44, "");
struct s_1411cf030_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cf030_0) == 44, "");

struct s_1411cef70_0;
struct s_1411cefd0_0;
struct s_1411cf030_0;
struct s_1407ecf30_0;

void sub_1411cef10(struct s_1411cef70_0 *a1, struct s_1411cf030_0 *a2, uint32_t a3, uint8_t a4);
void sub_1411cef70(struct s_1411cef70_0 *a1, uint32_t a2);
void sub_1411cefd0(struct s_1411cefd0_0 *a1, uint32_t a2);
void sub_1411cf030(struct s_1411cf030_0 *a1, uint32_t a2);
void sub_1411cf090(struct s_1411cf090_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
