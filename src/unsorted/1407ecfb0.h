#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ecfb0_32 s_1400095a0_32
#define s_1407ecfb0_33 s_14003d350_38
#define s_1407ecfb0_34 s_1400019e0_34
#define s_1407ecfb0_35 s_140001440_34
#define s_1407ecfb0_37 s_1400095a0_32
#define s_1407ecfb0_40 s_140039400_35
#define s_1407ecfb0_41 s_140003c30_33

struct s_1407ecfb0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint16_t f0x5_16;
    uint8_t f0x7_8;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ecfb0_0) == 20, "");
struct s_1407ecfb0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[276];
            uint8_t f0x114_8;
            uint8_t _pad_0x115[3];
            union { uint32_t f0x118_32; float f0x118_f32; };
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            uint8_t _pad_0x120[4];
            uint8_t f0x124_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[284];
            uint64_t f0x11c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ecfb0_36) == 293, "");
struct s_1407ecfb0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ecfb0_38) == 16, "");
struct s_1407ecfb0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ecfb0_39) == 40, "");

struct s_1407ecfb0_0;

extern uint8_t g_149d171de;

int8_t sub_1407ecfb0(struct s_1407ecfb0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
