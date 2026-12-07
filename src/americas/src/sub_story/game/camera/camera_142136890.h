#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142136890_1 s_1400016d0_33
#define s_142136890_33 s_14003d350_38

struct s_142136890_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[31];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142136890_32) == 88, "");
#define s_142136890_0 class_1466cb1e0

struct class_1466cb1e0;
struct s_1400016d0_33;

void sub_142136890(struct class_1466cb1e0 *a1, struct s_142136890_1 *a2);

#ifdef __cplusplus
}
#endif
