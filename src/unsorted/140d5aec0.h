#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d5af60_32 s_140799f90_1

struct s_140d5b1e0_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[8];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5b1e0_0) == 24, "");

struct s_140d5b1e0_0;

extern uint8_t g_14aabc4e0[];
extern uint8_t g_14aabc500[];
extern uint32_t g_14aabed64;
extern uint8_t g_14aabf7a0[];
extern uint32_t g_14aabf820;
extern uint32_t g_14aabf8a0;
extern uint32_t g_14aabf920;
extern uint32_t g_14aabf9a0;
extern uint32_t g_14aabfa20;
extern uint32_t g_14aabfaa0;
extern uint32_t g_14aabfb20;
extern uint32_t g_14aabfba0;
extern uint32_t g_14aabfc20;
extern uint32_t g_14aabfca0;
extern uint32_t g_14aabfd20;
extern uint32_t g_14aac05f4;
extern uint64_t g_14aac05f8;
extern uint8_t g_14aac0604[];
extern uint64_t g_14aac0608;

void sub_140d5aec0(void);
int8_t sub_140d5af20(uint32_t a1);
void sub_140d5af60(uint64_t a1, uint128_t a2);
void sub_140d5b1e0(struct s_140d5b1e0_0 *a1);
int32_t sub_140d5b1f0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
