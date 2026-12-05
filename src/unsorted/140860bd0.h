#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140860bd0_32 s_140001550_32
#define s_140860bd0_33 s_14003cf60_32
#define s_140860bd0_34 s_140096f50_134
#define s_140860bd0_37 s_140003a10_33
#define s_140860bd0_38 s_140038eb0_34
#define s_140860bd0_39 s_140069300_35
#define s_140860bd0_40 s_140003a10_33
#define s_140860bd0_42 s_140003a10_33

struct s_140860bd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[184];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[5];
    uint8_t f0xd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860bd0_0) == 214, "");
struct s_140860bd0_35 {
    uint8_t _pad_0x0[1257];
    uint8_t f0x4e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860bd0_35) == 1258, "");
struct s_140860bd0_36 {
    uint8_t _pad_0x0[316];
    uint16_t f0x13c_16;
    uint8_t _pad_0x13e[24];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860bd0_36) == 343, "");
struct s_140860bd0_41 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[336];
            uint8_t f0x150_8;
            uint8_t f0x151_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[336];
            uint16_t f0x150_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860bd0_41) == 338, "");
struct s_140860bd0_43 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[1312];
            uint8_t f0x558_8;
            uint8_t f0x559_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1368];
            uint16_t f0x558_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860bd0_43) == 1370, "");

struct s_140860bd0_0;

uint64_t sub_140860bd0(struct s_140860bd0_0 *a1);

#ifdef __cplusplus
}
#endif
