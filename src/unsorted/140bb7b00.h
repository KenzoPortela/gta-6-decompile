#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb7b00_32 s_140001550_32
#define s_140bb7b00_33 s_140003a10_33
#define s_140bb7b00_36 s_1400715f0_33

struct s_140bb7b00_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74544];
            uint64_t f0x12330_64;
            uint8_t _pad_0x12338[48];
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[54];
            uint64_t f0x123b0_64;
            uint8_t _pad_0x123b8[48];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
            uint8_t _pad_0x12528[544];
            uint64_t f0x12748_64;
            uint8_t f0x12750_8;
            uint8_t _pad_0x12751[1];
            uint16_t f0x12752_16;
            uint16_t f0x12754_16;
            uint8_t _pad_0x12756[2];
            uint32_t f0x12758_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb7b00_16) == 75612, "");
struct s_140bb7b00_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb7b00_34) == 4784, "");
struct s_140bb7b00_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[10];
            uint8_t f0xa_8;
            uint8_t _pad_0xb[74533];
            uint64_t f0x12330_64;
            uint8_t _pad_0x12338[48];
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[54];
            uint64_t f0x123b0_64;
            uint8_t _pad_0x123b8[48];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
            uint8_t _pad_0x12528[544];
            uint64_t f0x12748_64;
            uint8_t f0x12750_8;
            uint8_t _pad_0x12751[1];
            uint16_t f0x12752_16;
            uint16_t f0x12754_16;
            uint8_t _pad_0x12756[2];
            uint32_t f0x12758_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb7b00_35) == 75612, "");

void sub_140bb7b00(void);

#ifdef __cplusplus
}
#endif
