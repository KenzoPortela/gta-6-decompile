#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407aa0f0_0 s_140050480_35
#define s_1407aa0f0_32 s_140275710_32
#define s_1407aa0f0_33 s_1406a8870_46
#define s_1407aa0f0_35 s_14003aff0_32
#define s_1407aa0f0_36 s_140003730_35

struct s_1407aa0f0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa0f0_1) == 16, "");
struct s_1407aa0f0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa0f0_34) == 32, "");

struct s_140050480_35;
struct s_1407aa0f0_1;

void sub_1407aa0f0(struct s_1407aa0f0_0 *a1, struct s_1407aa0f0_1 *a2);

#ifdef __cplusplus
}
#endif
