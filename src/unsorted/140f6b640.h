#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d41a50_0 s_140bdbaf0_0

struct s_140f6b640_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b640_1) == 24, "");

struct s_140bdbaf0_0;
struct s_140f6b640_1;

int8_t sub_140f6b640(struct s_140d41a50_0 *a1, struct s_140f6b640_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
