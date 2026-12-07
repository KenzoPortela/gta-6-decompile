#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140672310_32 s_140001550_32
#define s_140672310_33 s_1400fb700_33
#define s_140672310_34 s_1400fb700_33
#define s_140672310_35 s_1400fb700_33
#define s_140672310_36 s_1400fb700_33
#define s_140672310_38 s_1400fb700_33
#define s_140672310_39 s_1400fb700_33
#define s_140672310_40 s_140672310_37
#define s_140672310_41 s_140003a10_33
#define s_140672310_42 s_140004390_34
#define s_140672310_43 s_140003a10_33
#define s_140672310_44 s_140003a10_33

struct s_140672310_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2136];
            uint64_t f0x858_64;
            uint8_t _pad_0x860[128];
            uint64_t f0x8e0_64;
            uint8_t _pad_0x8e8[128];
            uint64_t f0x968_64;
            uint8_t _pad_0x970[148];
            uint32_t f0xa04_32;
            uint32_t f0xa08_32;
            uint8_t _pad_0xa0c[4];
            uint32_t f0xa10_32;
            uint32_t f0xa14_32;
            uint32_t f0xa18_32;
            uint8_t _pad_0xa1c[4];
            uint32_t f0xa20_32;
            uint32_t f0xa24_32;
            uint32_t f0xa28_32;
            uint8_t _pad_0xa2c[4];
            uint32_t f0xa30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2140];
            uint32_t f0x85c_32;
            uint8_t _pad1_0x860[132];
            uint32_t f0x8e4_32;
            uint8_t _pad1_0x8e8[132];
            uint32_t f0x96c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140672310_0) == 2612, "");
struct s_140672310_37 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140672310_37) == 632, "");

struct s_140672310_0;

extern uint64_t g_14abc4310;

void sub_140672310(struct s_140672310_0 *a1);

#ifdef __cplusplus
}
#endif
