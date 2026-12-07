#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408cdef0_0 s_1408cde90_0

struct s_1408cde90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cde90_0) == 18, "");
struct s_1408cdef0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cdef0_32) == 90, "");

struct s_1408cde90_0;
struct s_1408cde90_0;

extern uint64_t g_147f03920;
extern uint8_t g_1499f7675;
extern uint64_t g_149e408b0;
extern uint32_t g_149e408cc;
extern uint8_t g_149e408d0[];

uint64_t sub_1408cddf0(void);
int8_t sub_1408cde80(void);
void sub_1408cde90(struct s_1408cde90_0 *a1);
void sub_1408cdef0(struct s_1408cdef0_0 *a1);

#ifdef __cplusplus
}
#endif
