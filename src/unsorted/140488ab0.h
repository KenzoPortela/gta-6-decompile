#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140488ab0_32 s_140001550_33
#define s_140488ab0_33 s_140487e50_32

struct s_140488ab0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140488ab0_1) == 72, "");

struct class_14652c020;
struct s_140488ab0_1;

uint64_t sub_140488c50(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
