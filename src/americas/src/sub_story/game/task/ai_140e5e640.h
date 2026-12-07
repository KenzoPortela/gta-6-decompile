#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e5e650_32 s_140001550_32
#define s_140e5e650_33 s_140003a10_33
#define s_140e5e650_36 s_140003a10_33
#define s_140e5e650_37 s_140003a10_33
#define s_140e5e650_39 s_140003a10_33
#define s_140e5e650_40 s_140003a10_33
#define s_140e5e650_41 s_140003a10_33
#define s_140e5e650_42 s_140003a10_33
#define s_140e5e650_43 s_140003a10_33

struct s_140e5e650_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74604];
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[3];
            uint8_t f0x1237d_8;
            uint8_t _pad_0x1237e[110];
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[13];
            uint8_t f0x123fd_8;
            uint8_t _pad_0x123fe[290];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e650_16) == 75048, "");
struct s_140e5e650_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e650_34) == 4784, "");
struct s_140e5e650_35 {
    uint8_t _pad_0x0[74604];
    uint8_t f0x1236c_8;
    uint8_t _pad_0x1236d[1];
    uint16_t f0x1236e_16;
    uint8_t _pad_0x12370[8];
    uint16_t f0x12378_16;
    uint8_t _pad_0x1237a[3];
    uint8_t f0x1237d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e650_35) == 74622, "");
struct s_140e5e650_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[74595];
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[3];
            uint8_t f0x1237d_8;
            uint8_t _pad_0x1237e[110];
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[13];
            uint8_t f0x123fd_8;
            uint8_t _pad_0x123fe[290];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e650_38) == 75048, "");

void sub_140e5e640(void);
void sub_140e5e650(void);

#ifdef __cplusplus
}
#endif
