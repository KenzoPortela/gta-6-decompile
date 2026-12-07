#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141279be0_32 s_1400016d0_33
#define s_141279d40_0 s_1400016d0_33
#define s_141279be0_33 s_1401e0fd0_56
#define s_141279d30_0 s_140007210_32

struct s_141279d40_1 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[89];
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141279d40_1) == 238, "");
#define s_141279be0_34 class_146303640
#define s_141279be0_0 class_146528800

#define s_141279be0_0 class_146528800
struct class_146528800;
struct s_140007210_32;
struct s_1400016d0_33;
struct s_141279d40_1;

uint64_t sub_141279be0(struct s_141279be0_0 *a1, uint8_t a2);
int8_t sub_141279d20(uint16_t a1);
void sub_141279d30(struct s_141279d30_0 *a1, uint64_t a2, uint32_t a3);
void sub_141279d40(struct s_141279d40_0 *a1, struct s_141279d40_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
