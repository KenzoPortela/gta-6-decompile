#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14040c010_32 s_1400016d0_33
#define s_14040c010_35 s_140302130_0
#define s_14040c010_0 s_140406bd0_0
#define s_14040c010_33 s_1403e5180_34
#define s_14040c010_34 s_140001440_34
#define s_14040c010_37 s_140001440_34
#define s_14040c210_32 s_1400019e0_34

struct s_14040c010_36 {
    uint8_t _pad_0x0[304];
    uint16_t f0x130_16;
    uint8_t _pad_0x132[46];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[20];
    uint64_t f0x178_64;
    uint8_t f0x180_8;
    uint8_t _pad_0x181[7];
    uint64_t f0x188_64;
    uint8_t f0x190_8;
    uint8_t _pad_0x191[107];
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040c010_36) == 512, "");
struct s_14040c210_0 {
    uint8_t _pad_0x0[26560];
    uint32_t f0x67c0_32;
    uint32_t f0x67c4_32;
    uint64_t f0x67c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040c210_0) == 26576, "");

struct s_140406bd0_0;
struct s_14040c210_0;

extern uint64_t g_148764d08;

void sub_14040c010(struct s_14040c010_0 *a1, uint8_t a2);
int8_t sub_14040c210(struct s_14040c210_0 *a1, void *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
