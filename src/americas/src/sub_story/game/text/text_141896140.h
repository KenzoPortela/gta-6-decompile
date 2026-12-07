#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141896140_32 s_140628070_32
#define s_1418961b0_2 s_140ae9890_2
#define s_141896140_16 s_140628070_33
#define s_1418961b0_33 s_1400262f0_0
#define s_140ae9890_1 s_140628070_32
#define s_140628070_32 s_140001440_32

struct s_1418961b0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418961b0_32) == 138, "");
#define s_1418961b0_0 class_1465cec30

struct class_1465cec30;
struct s_140001440_32;
struct s_140628070_33;
struct s_140ae9890_2;

void sub_1418961b0(struct class_1465cec30 *a1, struct s_140ae9890_1 *a2, struct s_1418961b0_2 *a3);

#ifdef __cplusplus
}
#endif
