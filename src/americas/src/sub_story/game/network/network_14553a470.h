#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14553a470_0 s_1400016d0_33
#define s_14553a470_33 s_141978a20_0

struct s_14553a470_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553a470_1) == 48, "");
#define s_14553a470_32 class_1463e5de0

struct s_1400016d0_33;
struct s_14553a470_1;

extern const uint8_t g_14674ffe0[];

__regs_t sub_14553a470(struct s_14553a470_0 *a1, struct s_14553a470_1 *a2);

#ifdef __cplusplus
}
#endif
