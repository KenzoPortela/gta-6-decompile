#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f7af90_37 s_140004430_0
#define s_140f7af90_35 s_140032520_39
#define s_140f7af90_40 s_140032520_39
#define s_140f7af90_32 s_140001550_32
#define s_140f7af90_34 s_140003a10_33
#define s_140f7af90_36 s_1400313f0_36
#define s_140f7af90_38 s_140003a10_33
#define s_140f7af90_39 s_140003a10_33

struct s_140f7af90_33 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7af90_33) == 28, "");

void sub_140f7af80(void);
void sub_140f7af90(void);

#ifdef __cplusplus
}
#endif
