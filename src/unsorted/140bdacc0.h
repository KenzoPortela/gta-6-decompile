#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bdaf80_37 s_140004430_0
#define s_140bdb130_36 s_140004430_0
#define s_140bdb130_41 s_140004430_0
#define s_140bdaf80_33 s_140032520_39
#define s_140bdaf80_38 s_140032520_39
#define s_140bdaf80_40 s_140032520_39
#define s_140bdb130_38 s_140032520_39
#define s_140bdb130_39 s_140032520_39
#define s_140bdacc0_32 s_140001550_32
#define s_140bdacc0_34 s_140003a10_33
#define s_140bdacc0_35 s_140075480_35
#define s_140bdacc0_38 s_140003a10_33
#define s_140bdacc0_39 s_140003a10_33
#define s_140bdaf60_0 s_140adf960_34
#define s_140bdaf80_32 s_140001550_32
#define s_140bdaf80_34 s_140003a10_33
#define s_140bdaf80_35 s_1400313f0_36
#define s_140bdaf80_36 s_140003a10_33
#define s_140bdaf80_39 s_140003a10_33
#define s_140bdb130_32 s_140001550_32
#define s_140bdb130_33 s_140040120_33
#define s_140bdb130_34 s_14002eb40_36
#define s_140bdb130_35 s_140003a10_33
#define s_140bdb130_37 s_1401218b0_32
#define s_140bdb130_40 s_140003a10_33

struct s_140bdacc0_33 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdacc0_33) == 8, "");
struct s_140bdacc0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdacc0_36) == 48, "");
struct s_140bdacc0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdacc0_37) == 256, "");
#define s_140bdb130_0 class_1461ffe40

struct class_1461ffe40;
struct s_140adf960_34;

extern uint64_t g_1476b48c8;

void sub_140bdacc0(void);
void sub_140bdaf60(struct s_140bdaf60_0 *a1, void *a2);
void sub_140bdaf80(void);
void sub_140bdb130(struct class_1461ffe40 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
