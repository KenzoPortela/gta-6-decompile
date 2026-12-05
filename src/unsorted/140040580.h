#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140040610_34 s_140003340_34
#define s_140040610_35 s_140006c10_32

struct s_140040580_32 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040580_32) == 24, "");
struct s_140040580_33 {
    uint8_t _pad_0x0[192];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040580_33) == 196, "");
struct s_140040610_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040610_32) == 40, "");
struct s_140040610_33 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040610_33) == 96, "");

extern uint32_t g_146c0c148;
extern uint32_t g_146d31b54;
extern uint32_t g_146d31b58;
extern uint64_t g_14927f7a8;
extern uint64_t g_149283b60;
extern uint32_t g_149e25660;

float sub_140040580(void);
uint64_t sub_140040610(void);

#ifdef __cplusplus
}
#endif
