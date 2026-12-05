#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14013d540_32 s_140001550_32
#define s_14013d540_34 s_140003a10_33

struct s_14013d540_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013d540_33) == 32, "");
#define s_14013d540_0 class_1465f7e20

struct class_1465f7e20;

void sub_14013d540(struct class_1465f7e20 *a1, uint16_t a2, void *a3);

#ifdef __cplusplus
}
#endif
