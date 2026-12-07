#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431c70e0_0 s_141956d60_34
#define s_1458bb960_0 s_140005d90_32

struct s_1431c7250_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c7250_1) == 20, "");

struct class_14659e650;
struct s_141956d60_34;
struct s_1431c7250_1;
struct s_140005d90_32;

extern uint64_t g_146ac4fd0;
extern uint64_t g_146ac50e8;

void sub_1431c70e0(struct s_1431c70e0_0 *a1, uint32_t a2);
void sub_1431c7170(void *a1, uint32_t a2);
struct class_14659e650 *sub_1431c7220(void);
void sub_1431c7230(uint64_t a1, struct s_1458bb960_0 *a2);
struct class_14659e650 *sub_1431c7240(void);
void sub_1431c7250(uint64_t a1, struct s_1431c7250_1 *a2);

#ifdef __cplusplus
}
#endif
