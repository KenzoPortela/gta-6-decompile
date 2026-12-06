#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410351c0_0 s_14079a8e0_0
#define s_141035140_32 s_140de1f90_32
#define s_1410351c0_32 s_140001550_32
#define s_1410351c0_36 s_14005bce0_43
#define s_1410351c0_38 s_1410351c0_37
#define s_141035480_0 s_1410351c0_37
#define s_1410351c0_40 s_1410351c0_39

struct s_1410351c0_33 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410351c0_33) == 5248, "");
struct s_1410351c0_34 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410351c0_34) == 336, "");
struct s_1410351c0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410351c0_35) == 20, "");
struct s_1410351c0_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[108];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
            uint16_t f0x70_16;
            uint8_t f0x72_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410351c0_37) == 115, "");
struct s_1410351c0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410351c0_39) == 16, "");

struct s_14079a8e0_0;
struct s_1410351c0_37;

struct s_1410351c0_0 *sub_141035140(void *a1);
struct s_1410351c0_0 *sub_1410351c0(struct s_1410351c0_0 *a1, int32_t a2, uint32_t a3, uint32_t a4);
int8_t sub_141035480(struct s_141035480_0 *a1);

#ifdef __cplusplus
}
#endif
