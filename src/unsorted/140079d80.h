#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140079d80_1 s_1400016d0_33
#define s_140079d80_35 s_140007c20_0
#define s_140079d80_0 s_140031d50_1
#define s_140079d80_34 s_140031d50_32

struct s_140079d80_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140079d80_33) == 376, "");
#define s_140079d80_36 class_14646f650
#define s_140079d80_32 class_146699e40

struct s_140031d50_1;
struct s_1400016d0_33;

extern uint8_t g_14908f7ee;

int32_t sub_140079d80(struct s_140079d80_0 *a1, struct s_140079d80_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
