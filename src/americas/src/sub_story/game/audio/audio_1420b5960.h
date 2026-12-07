#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b5960_0 s_140090fb0_0
#define s_1420b5960_32 s_140646970_35
#define s_1420b5960_33 s_1400065c0_32

struct s_1420b5960_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[176];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b5960_34) == 321, "");

#define s_140bad9c0_2 class_1463e5de0
struct class_1463e5de0;
struct s_140090fb0_0;

int32_t sub_1420b5960(struct s_1420b5960_0 *a1, uint32_t a2, struct s_140bad9c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
