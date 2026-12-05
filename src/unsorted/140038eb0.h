#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140038eb0_1 s_140001440_32
#define s_140038eb0_32 s_140001550_32
#define s_140038eb0_33 s_140003a10_33

struct s_140038eb0_34 {
    uint8_t _pad_0x0[5003];
    uint8_t f0x138b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140038eb0_34) == 5004, "");
struct s_140038eb0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[332];
            uint8_t f0x14c_8;
            uint8_t _pad_0x14d[11];
            uint8_t f0x158_8;
            uint8_t f0x159_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[344];
            uint16_t f0x158_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140038eb0_35) == 346, "");

struct s_140001440_32;

extern uint8_t g_14a9b3708[];
extern uint8_t g_14a9b3710[];
extern uint8_t g_14a9b3718[];
extern uint8_t g_14a9b3d20[];
extern uint8_t g_14a9b3da8[];
extern uint16_t g_14a9b3dac;
extern uint16_t g_14a9b3dae;

void sub_140038eb0(void *a1, struct s_140038eb0_1 *a2);

#ifdef __cplusplus
}
#endif
