#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140100a40_33 s_1400262f0_0
#define s_140100a40_34 s_140014c20_0

struct s_140100a40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140100a40_32) == 34, "");
#define s_140100a40_2 class_1464de9c0

#define s_140100a40_2 class_1464de9c0
struct class_1464de9c0;

extern uint64_t g_14a9b3e70;
extern uint16_t g_14a9b3e78;

uint64_t sub_140100a40(void *a1, uint32_t a2, struct s_140100a40_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
