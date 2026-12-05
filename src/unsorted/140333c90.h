#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140333ca0_32 s_1401da200_32
#define s_140333d30_32 s_140001550_32
#define s_140333d30_33 s_140003a10_33

struct s_140333d30_34 {
    uint8_t _pad_0x0[4825];
    uint8_t f0x12d9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140333d30_34) == 4826, "");
struct s_140333df0_32 {
    uint8_t _pad_0x0[1152];
    uint8_t f0x480_8;
    uint8_t _pad_0x481[3];
    uint32_t f0x484_32;
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140333df0_32) == 1164, "");

extern uint8_t g_146ddf668[];
extern uint8_t g_147131d48;
extern uint64_t g_1476b9598;
extern uint64_t g_1476bab08;

void sub_140333c90(void);
void sub_140333ca0(uint32_t a1);
int8_t sub_140333d10(void);
void sub_140333d20(uint8_t a1);
void *sub_140333d30(void *a1);
void sub_140333d90(uint32_t a1);
void sub_140333dc0(void);
void sub_140333df0(void);

#ifdef __cplusplus
}
#endif
