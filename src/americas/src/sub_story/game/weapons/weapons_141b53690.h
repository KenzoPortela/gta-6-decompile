#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b53690_3 s_1401013c0_1
#define s_141b53690_1 s_1402da0c0_46
#define s_141b53690_32 s_14024ba00_35
#define s_141b53690_33 s_14019a7d0_32
#define s_141b53690_34 s_141778fb0_33
#define s_140e34740_0 s_1400016d0_33

struct s_141b53690_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[20];
            uint8_t f0x60_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75];
            uint32_t f0x4b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b53690_35) == 97, "");
#define s_141b53690_0 class_1463b5c60

struct s_1400016d0_33;
#define s_141b53690_0 class_1463b5c60
struct class_1463b5c60;
struct s_1402da0c0_46;
struct s_1401013c0_1;

int32_t sub_141b53690(struct s_141b53690_0 *a1, struct s_141b53690_1 *a2, struct s_140e34740_0 *a3, struct s_141b53690_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
