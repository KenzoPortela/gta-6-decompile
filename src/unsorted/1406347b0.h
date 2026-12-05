#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406347b0_32 s_140001550_32
#define s_1406347b0_33 s_140003a10_33
#define s_1406347b0_34 s_140038eb0_34
#define s_1406347b0_35 s_140003a10_33
#define s_1406347b0_36 s_140003a10_33
#define s_1406347b0_38 s_140003a10_33

struct s_1406347b0_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1422];
            uint8_t f0x58e_8;
            uint8_t f0x58f_8;
            uint8_t _pad_0x590[8];
            uint8_t f0x598_8;
            uint8_t _pad_0x599[7];
            uint32_t f0x5a0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1422];
            uint16_t f0x58e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406347b0_37) == 1444, "");

struct class_14653e240;

void class_14653e240__vf10(struct class_14653e240 *self);

#ifdef __cplusplus
}
#endif
