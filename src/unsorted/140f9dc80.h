#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f9dc90_33 s_140014c60_34
#define s_140f9dc90_34 s_14004a9e0_33
#define s_140f9dc90_35 s_14000cce0_40
#define s_140f9dc90_37 s_140014c60_34
#define s_140f9dc90_39 s_140014c60_34
#define s_140f9e080_32 s_140006000_32
#define s_140f9e080_33 s_140006000_32

struct s_140f9dc90_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9dc90_32) == 48, "");
struct s_140f9dc90_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9dc90_36) == 48, "");
struct s_140f9dc90_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9dc90_38) == 48, "");
struct s_140f9e200_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[56];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint16_t f0x3c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e200_0) == 80, "");

struct class_14655f2f0;
struct s_140f9e200_0;

extern uint32_t g_148d3bd2c;
extern uint64_t g_148d3bd38;

int8_t sub_140f9dc80(void);
void sub_140f9dc90(void);
void sub_140f9e080(void *a1, struct class_14655f2f0 *a2);
struct s_140f9e200_0 *sub_140f9e200(struct s_140f9e200_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
