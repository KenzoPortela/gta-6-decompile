#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14062f890_32 s_1400016d0_33
#define s_14062f890_34 s_140060340_1
#define s_14062f890_35 s_140003a10_33
#define s_14062f890_36 s_140244da0_34

struct s_14062f890_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[366];
    uint64_t f0x180_64;
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062f890_33) == 396, "");
#define s_14062f890_0 class_1463fc300

struct class_1463fc300;

void sub_14062f890(struct class_1463fc300 *a1);

#ifdef __cplusplus
}
#endif
