#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d26940_32 s_1400016d0_33
#define s_140d26bb0_33 s_1400016d0_33
#define s_140d26940_33 s_1405be620_42
#define s_140d26bb0_32 s_1405be620_42
#define s_140d26940_34 s_14042c020_37
#define s_140d26940_35 s_1405a6740_33
#define s_140d26940_36 s_1400705e0_33
#define s_140d26bb0_34 s_1403b85a0_0
#define s_140d26bb0_36 s_140050480_35
#define s_140d26bb0_37 s_1405a6740_33

struct s_140d26940_37 {
    uint8_t _pad_0x0[84];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[10];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26940_37) == 99, "");
struct s_140d26940_38 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26940_38) == 4592, "");
struct s_140d26bb0_35 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d26bb0_35) == 5048, "");
#define s_140d26bb0_0 class_146413570

struct class_146415300;

extern uint32_t g_14a94f9a4;


#ifdef __cplusplus
}
#endif
