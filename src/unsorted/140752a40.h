#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140752b20_0 s_1400f4bb0_1
#define s_140752a70_33 s_140003340_34

struct s_140752a70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140752a70_32) == 24, "");

struct class_14652b870;
struct s_1400f4bb0_1;

extern uint64_t g_14927fb28;
extern uint8_t g_14927fb48[];

void *sub_140752a40(struct s_140752b20_0 *a1);
void sub_140752b20(struct s_140752b20_0 *a1);

#ifdef __cplusplus
}
#endif
