#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140654090_32 s_1400955c0_34
#define s_140654090_33 s_1400955c0_34
#define s_140654100_32 s_1400095a0_32
#define s_140654100_35 s_140039400_35

struct s_140654100_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140654100_33) == 16, "");
struct s_140654100_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140654100_34) == 40, "");
#define s_140654090_0 class_14668af90

#define s_140654090_0 class_14668af90
struct class_14668af90;

int32_t sub_140654090(struct s_140654090_0 *a1);
int8_t sub_140654100(uint64_t a1);

#ifdef __cplusplus
}
#endif
