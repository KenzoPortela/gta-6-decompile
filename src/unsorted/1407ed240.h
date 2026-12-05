#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ed280_32 s_140006c10_32
#define s_1407ed280_33 s_140001440_34
#define s_1407ed280_34 s_1400535c0_34
#define s_1407ed4e0_32 s_140006c10_32
#define s_1407ed4e0_33 s_140001440_34
#define s_1407ed4e0_34 s_1400535c0_34

struct s_1407ed4e0_35 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[925];
    uint8_t f0x405_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed4e0_35) == 1030, "");

struct class_1463dec00;

extern uint64_t g_1476b4bf8;
extern uint16_t g_1476b4c00;
extern uint16_t g_1476b4c02;
extern uint64_t g_1476b4c08;
extern uint8_t g_1476b4c10[];
extern uint16_t g_1476b4c12;
extern uint8_t g_1492e1a40;

uint64_t sub_1407ed240(void *a1, struct class_1463dec00 *a2, void *a3);
void sub_1407ed280(void *a1);
uint64_t sub_1407ed4e0(void *a1);

#ifdef __cplusplus
}
#endif
