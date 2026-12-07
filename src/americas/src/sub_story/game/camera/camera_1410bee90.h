#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_1410bee90_0 s_1404f4ef0_43

#define FD_SLOTS_class_1463b0070 FD_SLOTS_class_1463fa7c0
struct class_1463b0070_vtbl { FD_SLOTS_class_1463b0070 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0070_vtbl) == 1056, "");
#define FD_FIELDS_class_1463b0070 FD_FIELDS_class_1463fa7c0
struct class_1463b0070 {
    union {
        struct __attribute__((packed)) { union { struct class_1463b0070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0070 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf21(); int32_t vf27(uint32_t a2, uint64_t a3); int32_t vf28(); int32_t vf29(); int32_t vf32(uint64_t a2, struct s_141febf90_2 *a3); int32_t vf33(uint64_t a2, uint64_t a3); int8_t vf57(); int8_t vf78(uint32_t a2); struct class_1463b0070 * ctor(uint32_t a2, struct class_1463b5c60 *a3); struct class_1463b0070 * deleting_dtor(uint32_t a2); struct class_1463b0070 * vf4(); struct s_140f1af60_33 * vf31(); uint64_t vf13(); uint64_t vf17(); uint64_t vf87(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0070) == 2936, "");
struct s_1410bee90_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[160];
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[36];
            uint32_t f0xdc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14];
            uint8_t f0xe_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bee90_32) == 224, "");
struct s_1410bee90_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[13];
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t _pad1_0xf[41];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bee90_33) == 76, "");

struct class_1463b0070;

void sub_1410bee90(struct class_1463b0070 *a1);

#ifdef __cplusplus
}
#endif
