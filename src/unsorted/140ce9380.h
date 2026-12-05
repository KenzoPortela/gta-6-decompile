#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ce93b0_0 s_1408b83f0_0
#define s_140ce9380_0 s_14029c7e0_56
#define s_140ce93b0_32 s_1400262f0_0
#define s_140ce93b0_33 s_1401ad260_0
#define s_140ce93b0_34 s_140051d40_34
#define s_140ce93b0_35 s_14004cb50_0

struct s_140ce93b0_36 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce93b0_36) == 28, "");

struct s_14029c7e0_56;
struct s_1408b83f0_0;

void sub_140ce9380(struct s_140ce9380_0 *a1);
int8_t sub_140ce9390(void);
void sub_140ce93b0(struct s_140ce93b0_0 *a1);

#ifdef __cplusplus
}
#endif
