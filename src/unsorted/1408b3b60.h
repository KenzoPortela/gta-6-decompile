#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b3b60_2 s_140385c50_32
#define s_1408b3b60_32 s_140007210_32
#define s_1408b3b60_33 s_1400c82f0_32
#define s_140385c50_32 s_1400cf4b0_33

struct s_1408b3b60_34 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[99];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b3b60_34) == 116, "");
#define s_1408b3b60_0 class_1462e6510

#define s_1408b3b60_0 class_1462e6510
struct class_1462e6510;
struct s_1400cf4b0_33;

int32_t sub_1408b3b60(struct s_1408b3b60_0 *a1, void *a2, struct s_1408b3b60_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
