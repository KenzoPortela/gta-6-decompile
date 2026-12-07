#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14013a6f0_32 s_140001550_32
#define s_14013a6f0_33 s_140003a10_33
#define s_14013a6f0_36 s_140003a10_33
#define s_14013a6f0_37 s_140003a10_33
#define s_14013a6f0_38 s_140003a10_33
#define s_14013a6f0_39 s_140003a10_33

struct s_14013a6f0_34 {
    uint8_t _pad_0x0[2456];
    uint32_t f0x998_32;
    uint8_t _pad_0x99c[2316];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013a6f0_34) == 4784, "");
struct s_14013a6f0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74592];
            uint64_t f0x12360_64;
            uint8_t _pad_0x12368[4];
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[11];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[114];
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[307];
            uint64_t f0x12520_64;
            uint8_t _pad_0x12528[537];
            uint8_t f0x12741_8;
            uint8_t f0x12742_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013a6f0_35) == 75587, "");

extern uint16_t g_149c3d7e8;

uint64_t sub_14013a6f0(void);

#ifdef __cplusplus
}
#endif
