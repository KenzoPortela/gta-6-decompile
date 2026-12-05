#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14033df90_2 s_1400016d0_33
#define s_14033df90_32 s_140001550_32
#define s_14033df90_33 s_140003a10_33
#define s_14033df90_34 s_140038eb0_34

struct s_14033df90_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[18];
            uint8_t f0x228_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033df90_35) == 553, "");

struct s_1400016d0_33;

extern uint64_t g_149090488;
extern uint8_t g_149090490[];

void sub_14033df90(void *a1, void *a2, struct s_14033df90_2 *a3);

#ifdef __cplusplus
}
#endif
