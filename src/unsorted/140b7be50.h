#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b7be50_32 s_1400016d0_33
#define s_140b7bf80_32 s_1400016d0_33
#define s_140b7be50_34 s_140218690_34
#define s_140b7be50_35 s_140003340_34
#define s_140b7bf80_1 s_14001b8c0_0

struct s_140b7be50_33 {
    uint8_t _pad_0x0[8488];
    uint64_t f0x2128_64;
    uint8_t _pad_0x2130[1360];
    uint64_t f0x2680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7be50_33) == 9864, "");
#define s_140b7bf80_0 class_1463c6ea0

struct class_1463c2af0;
struct class_1463c3be0;
struct s_140067360_1;
struct s_14001b8c0_0;

int8_t sub_140b7bf80(struct class_1463c2af0 *a1, struct s_140b7bf80_1 *a2);

#ifdef __cplusplus
}
#endif
