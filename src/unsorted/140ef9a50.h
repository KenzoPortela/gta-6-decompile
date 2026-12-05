#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef9a50_32 s_1400df830_33

struct s_140ef9aa0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef9aa0_32) == 32, "");

#define s_1454d08c0_0 class_146559a90
struct class_146559a90;

extern uint8_t g_148fe66c0[];
extern uint64_t g_1492e3150;

void sub_140ef9a50(void);
void sub_140ef9aa0(struct s_1454d08c0_0 *a1);

#ifdef __cplusplus
}
#endif
