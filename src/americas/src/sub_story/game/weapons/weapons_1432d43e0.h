#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432d43e0_32 s_140049890_33
#define s_1432d43e0_34 s_140014c60_34
#define s_1432d43e0_35 s_140049890_33
#define s_1432d43e0_36 s_1404a22b0_33
#define s_1432d4590_32 s_140ed14d0_32
#define s_1432d4590_33 s_140ed14d0_33
#define s_1432d4700_0 s_14031c590_0
#define s_1432d4700_32 s_14003aff0_32

struct s_1432d43e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432d43e0_33) == 36, "");

struct class_1463e2df0;
struct class_14659e650;
struct s_14031c590_0;

extern uint64_t g_146af40d8;

struct class_14659e650 *class_1463e2df0__vf8(void);
void sub_1432d4700(struct s_1432d4700_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
