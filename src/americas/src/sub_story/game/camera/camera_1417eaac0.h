#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_1417eaad0_0 s_1403c5660_0
#define s_1417eab60_0 s_1417eaad0_32
#define s_1417eac60_0 s_1417eaad0_32
#define s_1417eac60_1 s_1402018a0_1
#define s_1417eac60_33 s_140463880_0
#define s_1417eac60_34 s_1400189b0_35
#define s_1417eac60_35 s_1400189b0_35

#define FD_SLOTS_class_1463b6638 FD_SLOTS_class_146187b70
struct class_1463b6638_vtbl { FD_SLOTS_class_1463b6638 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6638_vtbl) == 16, "");
#define FD_FIELDS_class_1463b6638 FD_FIELDS_class_146187b70
struct class_1463b6638 { union { struct class_1463b6638_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6638 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6638) == 4232, "");
struct s_1417eaad0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[56];
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint32_t f0x50_32;
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t _pad_0x58[4];
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t _pad_0x60[8];
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13];
            uint8_t f0xd_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eaad0_32) == 112, "");
struct s_1417eac60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eac60_32) == 32, "");

struct class_1463b6638;
struct s_1403c5660_0;
struct s_1417eaad0_32;
struct s_1417eaad0_32;
struct s_1402018a0_1;

uint64_t sub_1417eaad0(struct s_1417eaad0_0 *a1);
int8_t sub_1417eab60(struct s_1417eab60_0 *a1, uint128_t a2, float a3);
uint64_t sub_1417eac60(struct s_1417eac60_0 *a1, struct s_1417eac60_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
