#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cb0fb0_39 s_14002cd70_0
#define s_143cb0fb0_40 s_1400d1530_41
#define s_143cb0fb0_32 s_140001550_32
#define s_143cb0fb0_33 s_140003a10_33
#define s_143cb0fb0_34 s_140038eb0_34
#define s_143cb0fb0_35 s_140003a10_33
#define s_143cb0fb0_36 s_140003a10_33
#define s_143cb0fb0_38 s_140323c20_32
#define s_143cb0fb0_41 s_140003a10_33

struct s_143cb0fb0_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[1374];
            uint8_t f0x58e_8;
            uint8_t f0x58f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1422];
            uint16_t f0x58e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cb0fb0_37) == 1424, "");
#define s_143cb0fb0_0 class_14653e240

#define s_143cb0fb0_0 class_14653e240
struct class_14653e240;

void sub_143cb0fb0(struct s_143cb0fb0_0 *a1);

#ifdef __cplusplus
}
#endif
