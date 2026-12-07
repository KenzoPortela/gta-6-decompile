#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450ecfd0_35 s_14022a740_34
#define s_1450ecfd0_32 s_140006c10_32
#define s_1450ecfd0_33 s_14000bb80_33
#define s_1450ecfd0_38 s_140001440_32
#define s_1450ecfd0_39 s_140117a50_0
#define s_1450ecfd0_40 s_140688af0_32
#define s_1450ecfd0_41 s_14001b020_1
#define s_1450ecfd0_42 s_1401037d0_1
#define s_1450ecfd0_43 s_14404d770_0
#define s_1450ecfd0_44 s_140539a60_32

struct s_1450ecfd0_34 {
    uint8_t _pad_0x0[240];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint8_t _pad_0xf4[55];
    uint8_t f0x12b_8;
    uint8_t _pad_0x12c[12];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[2447];
    uint8_t f0xac8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ecfd0_34) == 2761, "");
struct s_1450ecfd0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[264];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[2599];
    uint8_t f0xb60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ecfd0_36) == 2913, "");
struct s_1450ecfd0_37 {
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[100];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ecfd0_37) == 232, "");

extern uint32_t g_146ade5b8;
extern uint8_t g_148527e01;
extern uint32_t g_14ab48f28;

void sub_1450ecfd0(void);

#ifdef __cplusplus
}
#endif
