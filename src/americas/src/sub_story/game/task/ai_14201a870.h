#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14201a870_33 s_1400016d0_33
#define s_14201a870_32 s_1407a4c20_32
#define s_14201a870_36 s_140007210_32

struct s_14201a870_34 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[1336];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201a870_34) == 1624, "");
struct s_14201a870_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[260];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201a870_35) == 280, "");
#define s_14201a870_0 class_1463fc300

struct class_1463fc300;

int32_t sub_14201a870(struct class_1463fc300 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
