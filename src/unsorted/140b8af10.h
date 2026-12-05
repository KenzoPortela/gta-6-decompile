#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b8b010_32 s_14000b5b0_33

struct s_140b8af10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[172];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8af10_0) == 280, "");
struct s_140b8b010_33 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[124];
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8b010_33) == 512, "");

struct s_140b8af10_0;

extern uint32_t g_147c32490;

void sub_140b8af10(struct s_140b8af10_0 *a1);
void *sub_140b8b010(void *a1, float a2, uint64_t a3, fn_t a4);

#ifdef __cplusplus
}
#endif
