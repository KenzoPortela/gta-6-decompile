#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14099a250_0 s_1402112f0_0
#define s_14099a250_32 s_140001550_32
#define s_14099a250_33 s_140001440_34
#define s_14099a250_34 s_140003a10_33
#define s_14099a250_35 s_140038eb0_34
#define s_14099a250_37 s_1400019e0_34
#define s_14099a250_38 s_140001440_34
#define s_14099a250_39 s_14000b5b0_33

struct s_14099a250_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[484];
            uint8_t f0x1e4_8;
            uint8_t f0x1e5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[484];
            uint16_t f0x1e4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099a250_36) == 486, "");

struct s_1402112f0_0;

void sub_14099a250(struct s_14099a250_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
