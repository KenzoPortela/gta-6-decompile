#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140077e40_0 s_1400016d0_33
#define s_140077e60_32 s_140049890_33
#define s_140077e60_34 s_1400095e0_32

struct s_140077e60_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140077e60_33) == 40, "");
#define s_140077e60_0 class_1463e5de0

struct s_1400016d0_33;
#define s_140077e60_0 class_1463e5de0
struct class_1463e5de0;

extern uint64_t g_14a922f30;

int32_t sub_140077e40(struct s_140077e40_0 *a1);
int8_t sub_140077e60(struct s_140077e60_0 *a1);

#ifdef __cplusplus
}
#endif
