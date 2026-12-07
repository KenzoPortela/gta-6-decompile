#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400739a0_33 s_14000b5b0_32

struct s_1400739a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400739a0_0) == 12, "");
struct s_1400739a0_32 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400739a0_32) == 56, "");

struct s_1400739a0_0;

extern uint8_t g_149c34f90[];
extern uint8_t g_149c35060[];
extern uint8_t g_149c350b8[];
extern uint64_t g_149c350c8;
extern uint32_t g_149c374e0;
extern uint8_t g_149c37724[];
extern uint8_t g_149c3773c[];
extern uint64_t g_149c37770;
extern uint32_t g_149c377a4;
extern uint64_t g_149c3a908;

uint64_t sub_1400739a0(struct s_1400739a0_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
