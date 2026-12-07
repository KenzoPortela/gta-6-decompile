#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144994280_36 s_140212fd0_33
#define s_144994280_32 s_140214df0_32
#define s_144994280_40 s_141254df0_0
#define s_144994280_33 s_140001440_32
#define s_144994280_37 s_141254a30_37
#define s_144994280_38 s_14005c700_43
#define s_144994280_39 s_140026830_32
#define s_144994280_41 s_1401b6170_1

struct s_144994280_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144994280_34) == 7864, "");
struct s_144994280_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[200];
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[8];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[252];
            uint64_t f0xfc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144994280_35) == 260, "");

struct class_1466a5bc0;


#ifdef __cplusplus
}
#endif
