#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#define s_141240020_35 s_14002dec0_33
#define s_141240020_0 s_14005c400_0
#define s_141240020_33 s_1400715f0_33
#define s_141240020_34 s_1400715f0_33

#define FD_SLOTS_class_146677f00 FD_SLOTS_class_14668b560
struct class_146677f00_vtbl { FD_SLOTS_class_146677f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677f00_vtbl) == 184, "");
#define FD_FIELDS_class_146677f00 FD_FIELDS_class_14668b560
struct class_146677f00 { union { struct class_146677f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677f00 
#ifdef __cplusplus
int8_t vf2(); struct class_146677f00 * ctor_2(void *a2); struct class_146677f00 * vf0(uint32_t a2); struct s_1400715f0_16 * vf5(struct s_14005c400_0 *a2); void ctor(); void vf1(); void vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677f00) == 248, "");
struct s_141240020_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint16_t f0x60_16;
            uint16_t f0x62_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240020_16) == 100, "");
struct s_141240020_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint16_t f0x60_16;
            uint16_t f0x62_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240020_32) == 100, "");
struct s_141240020_36 {
    uint8_t _pad_0x0[200];
    uint16_t f0xc8_16;
    uint16_t f0xca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141240020_36) == 204, "");

struct class_146677f00;
struct s_14005c400_0;
struct s_1400715f0_16;
struct s_14005c400_0;

void sub_141240020(struct s_141240020_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
