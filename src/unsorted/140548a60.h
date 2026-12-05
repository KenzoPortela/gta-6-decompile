#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140548a60_33 s_140003ab0_36
#define s_140548b00_32 s_140051d40_34
#define s_140548b00_33 s_140051d40_34
#define s_140548b00_34 s_140003ab0_36

struct s_140548a60_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548a60_32) == 160, "");

extern uint8_t g_14ab56f20[];
extern uint8_t g_14ab56f40[];

void sub_140548a60(void *a1);
void sub_140548b00(void *a1);

#ifdef __cplusplus
}
#endif
