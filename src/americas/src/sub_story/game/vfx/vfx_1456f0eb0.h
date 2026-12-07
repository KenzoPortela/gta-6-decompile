#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14270baf0.h"
#define s_1456f0eb0_32 s_1400016d0_33
#define s_1456f0eb0_1 s_140013e80_0
#define s_1456f0eb0_33 s_14000bb80_33
#define s_1456f1080_32 s_1456f1080_16
#define s_1456f1120_32 s_14000b5b0_33
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_14625a9d0 FD_SLOTS_class_1462e1e70
struct class_14625a9d0_vtbl { FD_SLOTS_class_14625a9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14625a9d0_vtbl) == 1128, "");
#define FD_FIELDS_class_14625a9d0 FD_FIELDS_class_1462e1e70
struct class_14625a9d0 { union { struct class_14625a9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14625a9d0 
#ifdef __cplusplus
struct class_14625a9d0 * ctor(struct s_1400016d0_33 *a2); struct class_14625a9d0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14625a9d0) == 1640, "");
struct s_1456f1080_16 {
    uint8_t _pad_0x0[1372];
    uint64_t f0x55c_64;
    uint32_t f0x564_32;
    uint8_t _pad_0x568[24];
    uint32_t f0x580_32;
    uint8_t f0x584_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f1080_16) == 1413, "");
struct s_1456f1120_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[12];
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[32];
            uint8_t f0x70_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[63];
            uint64_t f0x3f_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f1120_0) == 113, "");

struct class_14625a9d0;
struct class_146679e20;
struct s_1400016d0_33;
struct s_140013e80_0;
struct s_1456f1120_0;

extern const uint8_t g_14625a9d0[];

void sub_1456f1080(uint32_t a1);
void sub_1456f1120(struct s_1456f1120_0 *a1);

#ifdef __cplusplus
}
#endif
