#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef1bd0_1 s_140ef1bd0_0

struct s_140ef1ba0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1ba0_0) == 16, "");
struct s_140ef1ba0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1ba0_32) == 16, "");
struct s_140ef1bd0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1bd0_0) == 12, "");
struct s_140ef1bd0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[16];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[2];
            uint8_t f0x6e_8;
            uint8_t _pad_0x6f[1];
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[115];
            uint8_t f0x73_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef1bd0_32) == 116, "");

struct s_140ef1ba0_0;
struct s_140ef1bd0_0;
struct s_140ef1bd0_0;

int8_t sub_140ef1ba0(struct s_140ef1ba0_0 *a1);
int32_t sub_140ef1bd0(struct s_140ef1bd0_0 *a1, struct s_140ef1bd0_1 *a2);

#ifdef __cplusplus
}
#endif
