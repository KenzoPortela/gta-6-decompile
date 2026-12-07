#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141158a10_0 s_141158940_32
#define s_141158a60_0 s_141158a30_32
#define s_141158a60_16 s_141158a30_32
#define s_141158a30_33 s_140007210_32
#define s_141158a60_32 s_140007210_32

struct s_141158940_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141158940_32) == 16, "");
struct s_141158940_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[580];
            uint64_t f0x244_64;
            union { uint32_t f0x24c_32; float f0x24c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[584];
            uint64_t f0x248_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141158940_33) == 592, "");
struct s_141158a30_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141158a30_32) == 16, "");

struct s_141158940_32;
struct s_141158a30_32;

extern uint8_t g_14a98e4c8[];
extern uint64_t g_14a98e4d0;
extern uint32_t g_14a98e4d8;
extern uint64_t g_14a98e4e8;
extern uint32_t g_14a98e4f0;

void sub_141158940(void);
void sub_141158a10(struct s_141158a10_0 *a1);
void sub_141158a30(void *a1);
void sub_141158a60(struct s_141158a60_0 *a1);

#ifdef __cplusplus
}
#endif
