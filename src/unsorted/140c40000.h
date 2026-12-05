#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c40020_37 s_140004430_0
#define s_140c40020_36 s_140032520_39
#define s_140c40020_40 s_140032520_39
#define s_140c40020_43 s_140032520_39
#define s_140c40020_32 s_140001550_32
#define s_140c40020_33 s_1400313f0_36
#define s_140c40020_35 s_140003a10_33
#define s_140c40020_39 s_140003a10_33
#define s_140c40020_42 s_140003a10_33

struct s_140c40020_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40020_0) == 56, "");
#define s_140c40020_34 class_146197d60
#define s_140c40020_38 class_146197d60
#define s_140c40020_41 class_146197d60

struct s_140c40020_0;

extern uint16_t g_1476b4388;
extern uint16_t g_1476b43c0;

void sub_140c40000(void);
void sub_140c40020(struct s_140c40020_0 *a1);

#ifdef __cplusplus
}
#endif
