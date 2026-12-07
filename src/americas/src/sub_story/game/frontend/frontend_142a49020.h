#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a49090_32 s_14011ca30_32

struct s_142a49090_16 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[1];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a49090_16) == 30, "");
struct s_142a490f0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[28];
    uint16_t f0x9c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a490f0_0) == 158, "");

struct class_14659e650;
struct s_142a49090_16;
struct s_142a490f0_0;

extern uint64_t g_146970288;
extern uint32_t g_146970298;

int8_t class_146319b90__vf0(uint64_t a1, void *a2);
void *class_146319b90__vf1(uint64_t a1, void *a2);
void *sub_142a49070(uint64_t a1, void *a2);
struct s_142a49090_16 *class_146319b90__vf8(uint64_t a1, struct s_142a490f0_0 *a2, void *a3);
struct class_14659e650 *class_146319b90__vf16(void);
void *sub_142a490f0(struct s_142a490f0_0 *a1);
int8_t class_146319c40__vf0(uint64_t a1, void *a2);
void *class_146319c40__vf1(uint64_t a1, void *a2);
void sub_142a49190(void *a1);
void sub_142a491a0(void *a1);
void sub_142a491b0(void *a1);

#ifdef __cplusplus
}
#endif
