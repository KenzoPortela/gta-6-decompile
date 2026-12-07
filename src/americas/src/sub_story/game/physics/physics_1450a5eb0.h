#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450a5eb0_0 s_140004430_0
#define s_1450a5eb0_33 s_140032520_39
#define s_1450a5eb0_45 s_140032520_39
#define s_1450a5eb0_44 s_140032520_50
#define s_1450a5eb0_32 s_14005a470_37
#define s_1450a5eb0_34 s_140032520_42
#define s_1450a5eb0_35 s_140001550_33
#define s_1450a5eb0_36 s_140032520_42
#define s_1450a5eb0_37 s_140005030_32
#define s_1450a5eb0_38 s_140005030_32
#define s_1450a5eb0_39 s_140001550_33
#define s_1450a5eb0_41 s_14005d3e0_39
#define s_1450a5eb0_42 s_140032520_42
#define s_1450a5eb0_43 s_14005a470_37
#define s_1450a5eb0_46 s_140032520_42
#define s_1450a5eb0_47 s_140032520_42
#define s_1450a5eb0_48 s_140032520_42
#define s_1450a5eb0_49 s_140001550_33
#define s_1450a5eb0_50 s_140032520_42
#define s_1450a5eb0_51 s_140005030_32

struct s_1450a5eb0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a5eb0_40) == 40, "");

struct s_140004430_0;

void sub_1450a5eb0(struct s_1450a5eb0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
