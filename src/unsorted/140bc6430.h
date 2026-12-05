#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bc6430_3 s_140254250_0
#define s_140bc6430_2 s_140254250_1

struct s_140bc6430_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[10];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6430_1) == 56, "");

struct s_140bc6430_1;
struct s_140254250_1;
struct s_140254250_0;
#define s_144fd0590_0 class_1462e68f0
struct class_1462e68f0;

extern uint32_t g_14712913c;

int8_t sub_140bc6430(struct s_144fd0590_0 *a1, struct s_140bc6430_1 *a2, struct s_140bc6430_2 *a3, struct s_140bc6430_3 *a4);

#ifdef __cplusplus
}
#endif
