#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140266690_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140266690_1) == 70, "");
#define s_140266690_2 class_14646f650
#define s_140266690_0 class_146514960

#define s_140266690_0 class_146514960
struct class_146514960;
struct s_140266690_1;
#define s_140266690_2 class_14646f650
struct class_14646f650;

extern uint8_t g_14908f6d0[];
extern uint32_t g_14908f6d4;
extern uint32_t g_14908f6d8;
extern uint8_t g_14908f6dc;
extern uint8_t g_14908f6e4;
extern uint8_t g_14908f6e5;

void sub_140266690(struct s_140266690_0 *a1, struct s_140266690_1 *a2, struct s_140266690_2 *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
