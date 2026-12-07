#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141699640_0 s_1400016d0_33
#define s_141698d60_32 s_14006aff0_33
#define s_141698d60_33 s_14006aff0_33
#define s_141698d60_34 s_14006aff0_33
#define s_141698d60_35 s_14006aff0_33
#define s_141698d60_36 s_14006aff0_33
#define s_141698d60_37 s_14006aff0_33
#define s_141699640_33 s_140003340_34
#define s_141699640_34 s_1400019e0_34

struct s_141699640_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141699640_1) == 16, "");
struct s_141699640_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[87];
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141699640_32) == 132, "");

struct s_1400016d0_33;
struct s_141699640_1;

void sub_141698d60(void);
int32_t sub_141699640(struct s_141699640_0 *a1, struct s_141699640_1 *a2);

#ifdef __cplusplus
}
#endif
