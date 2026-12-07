#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b6b40_32 s_1400b7600_35
#define s_1404b6ba0_32 s_140003340_34
#define s_1404b6ba0_33 s_140003340_34

struct s_1404b6ba0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[124];
    uint16_t f0x9c_16;
    uint8_t _pad_0x9e[2];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6ba0_0) == 168, "");

#define s_14003b530_0 class_146306520
struct class_146306520;
struct s_1404b6ba0_0;

int32_t sub_1404b6b40(struct s_14003b530_0 *a1, uint32_t a2);
void sub_1404b6ba0(struct s_1404b6ba0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
