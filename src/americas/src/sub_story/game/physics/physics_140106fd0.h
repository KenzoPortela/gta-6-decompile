#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140106fd0_34 s_1400016d0_33
#define s_140106fd0_32 s_140001550_32
#define s_140106fd0_33 s_1400095a0_32
#define s_140106fd0_35 s_140001440_32
#define s_140106fd0_36 s_140003a10_33
#define s_140106fd0_37 s_140038eb0_34
#define s_140106fd0_39 s_1400095a0_32
#define s_140106fd0_41 s_140051d40_34
#define s_140106fd0_43 s_14004a9e0_33
#define s_140106fd0_44 s_140007210_32
#define s_140106fd0_45 s_140007210_32
#define s_140106fd0_46 s_140007210_32
#define s_140106fd0_47 s_140007210_32

struct s_140106fd0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[248];
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            uint8_t _pad_0xfc[20];
            uint64_t f0x110_64;
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint64_t f0x120_64;
            uint8_t _pad_0x128[248];
            uint32_t f0x220_32;
            uint8_t _pad_0x224[20];
            union { uint32_t f0x238_32; float f0x238_f32; };
            uint8_t _pad_0x23c[2192];
            union { uint32_t f0xacc_32; float f0xacc_f32; };
            uint8_t _pad_0xad0[1680];
            uint64_t f0x1160_64;
            uint8_t _pad_0x1168[32];
            uint64_t f0x1188_64;
            uint8_t _pad_0x1190[30];
            uint16_t f0x11ae_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[280];
            uint64_t f0x118_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140106fd0_0) == 4528, "");
struct s_140106fd0_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1422];
            uint8_t f0x58e_8;
            uint8_t f0x58f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1422];
            uint16_t f0x58e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140106fd0_38) == 1424, "");
struct s_140106fd0_40 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140106fd0_40) == 341, "");
struct s_140106fd0_42 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140106fd0_42) == 64, "");

struct s_140106fd0_0;

extern uint64_t g_146c40d28;

void sub_140106fd0(struct s_140106fd0_0 *a1);

#ifdef __cplusplus
}
#endif
