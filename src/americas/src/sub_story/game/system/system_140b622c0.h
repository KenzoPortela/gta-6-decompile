#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b62320_0 s_14006aa70_0

struct s_140b622c0_1 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[84];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[44];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b622c0_1) == 286, "");

struct class_14646fe50;
struct s_140b622c0_1;
struct s_14006aa70_0;

extern uint64_t g_14849bc68;
extern uint8_t g_14849bc88[];
extern uint32_t g_14849bc8c;
extern uint64_t g_14849bc90;

void sub_140b622c0(struct class_14646fe50 *a1, struct s_140b622c0_1 *a2);
void sub_140b62320(struct s_140b62320_0 *a1);

#ifdef __cplusplus
}
#endif
