#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140350330_0 s_1400016d0_33
#define s_140350380_32 s_1400016d0_33
#define s_140350330_32 s_140007210_32

struct s_140350380_33 {
    uint8_t _pad_0x0[45632];
    uint8_t f0xb240_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140350380_33) == 45633, "");

struct s_1400016d0_33;

int8_t sub_140350330(struct s_140350330_0 *a1, uint64_t a2);
int32_t sub_140350380(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
