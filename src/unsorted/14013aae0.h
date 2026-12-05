#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14013aae0_32 s_140001550_32
#define s_14013aae0_33 s_140003a10_33
#define s_14013aae0_36 s_140003a10_33
#define s_14013aae0_37 s_140003a10_33
#define s_14013aae0_38 s_140003a10_33
#define s_14013aae0_39 s_140003a10_33
#define s_14013aae0_40 s_140003a10_33
#define s_14013aae0_41 s_140003a10_33

struct s_14013aae0_34 {
    uint8_t _pad_0x0[2456];
    uint32_t f0x998_32;
    uint8_t _pad_0x99c[2316];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013aae0_34) == 4784, "");
struct s_14013aae0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74592];
            uint64_t f0x12360_64;
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[110];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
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
_Static_assert(sizeof(struct s_14013aae0_35) == 75587, "");

extern uint8_t g_148769c58[];
extern uint16_t g_148769c5a;
extern uint8_t g_148769c5c[];

void sub_14013aae0(void);

#ifdef __cplusplus
}
#endif
