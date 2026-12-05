#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140931060_0 s_1400016d0_33
#define s_140931060_32 s_140001550_32
#define s_140931060_33 s_140003a10_33
#define s_140931060_34 s_140038eb0_34

struct s_140931060_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[14];
            uint32_t f0x224_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
            uint8_t _pad1_0x216[15];
            uint8_t f0x225_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140931060_35) == 552, "");

struct s_1400016d0_33;

int32_t sub_140931060(struct s_140931060_0 *a1);

#ifdef __cplusplus
}
#endif
