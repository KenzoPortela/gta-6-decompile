#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418175e0_34 s_1400016d0_33
#define s_1418175e0_36 s_1400016d0_33
#define s_1418175e0_32 s_140001550_32
#define s_1418175e0_33 s_140001440_34
#define s_1418175e0_35 s_140001440_34
#define s_1418175e0_37 s_140003a10_33
#define s_1418175e0_38 s_14000bb80_33
#define s_1418175e0_39 s_140001440_32
#define s_1418175e0_40 s_140003a10_33
#define s_1418175e0_41 s_140001440_34
#define s_1418175e0_42 s_140127da0_36
#define s_1418175e0_43 s_140003a10_33
#define s_1418175e0_44 s_140003a10_33
#define s_1418175e0_45 s_140003a10_33
#define s_1418175e0_46 s_140003a10_33
#define s_1418175e0_47 s_140003a10_33
#define s_1418175e0_48 s_140003a10_33
#define s_1418175e0_49 s_140127da0_36
#define s_1418175e0_50 s_140003a10_33
#define s_1418175e0_51 s_140003a10_33
#define s_1418175e0_52 s_140003a10_33
#define s_1418175e0_53 s_140003a10_33

struct s_1418175e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint16_t f0xe_16;
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418175e0_0) == 17, "");

struct s_1418175e0_0;

void sub_1418175e0(struct s_1418175e0_0 *a1);

#ifdef __cplusplus
}
#endif
