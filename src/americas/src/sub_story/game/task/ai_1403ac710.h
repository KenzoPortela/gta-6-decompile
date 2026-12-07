#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403ac710_32 s_1400016d0_33
#define s_1403ac780_32 s_140001440_32

struct s_1403ac780_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac780_33) == 1096, "");
struct s_1403ac780_34 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac780_34) == 1048, "");

extern uint32_t g_1477b1070;
extern uint8_t g_1477b1074;

void sub_1403ac710(void);
void sub_1403ac780(void);

#ifdef __cplusplus
}
#endif
