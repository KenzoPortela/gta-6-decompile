#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#define s_14178ad10_1 s_1400016d0_33
#define s_14178ad10_2 s_1400016d0_33
#define s_14178b690_1 s_1400016d0_33
#define s_14178b7b0_1 s_1400016d0_33
#define s_14178ad10_32 s_14004cb50_0
#define s_14178ad10_33 s_14004cb50_0
#define s_14178ad10_34 s_14004cb50_0
#define s_14178ad10_35 s_140212470_34
#define s_14178ad10_36 s_1402720a0_2
#define s_14178ad10_37 s_1400065c0_32
#define s_14178ad10_38 s_1400e7bc0_33
#define s_14178ad10_39 s_14082e1a0_33
#define s_14178b590_32 s_14178ad10_40
#define s_14178b690_32 s_14178ad10_40
#define s_14178b7b0_32 s_14178ad10_40
#define s_14178ad10_41 s_14007cb10_16
#define s_14178b490_32 s_14031c590_0
#define s_14178b510_32 s_14031c590_0
#define s_14178b590_33 s_14004cb50_0
#define s_14178b610_32 s_14031c590_0
#define s_14178b7b0_34 s_14004cb50_0

#define FD_SLOTS_class_14638b170 FD_SLOTS_class_14638b0b0
struct class_14638b170_vtbl { FD_SLOTS_class_14638b170 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b170_vtbl) == 48, "");
#define FD_FIELDS_class_14638b170 FD_FIELDS_class_14638b0b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t f0x2a_8; \
            uint8_t _pad_0x2b[21]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x28_16; \
        }; \
    };
struct class_14638b170 { union { struct class_14638b170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b170 
#ifdef __cplusplus
struct class_14638b170 * ctor(); struct class_14638b170 * deleting_dtor(uint32_t a2); struct class_1465c7250 * vf1(struct s_1458df2b0_2 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b170) == 80, "");
struct s_14178ad10_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t f0x2a_8;
            uint8_t _pad_0x2b[21];
            union { uint32_t f0x40_32; float f0x40_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ad10_40) == 68, "");
struct s_14178b7b0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178b7b0_33) == 24, "");
#define s_14178b590_0 class_1465c7250
#define s_14178b690_0 class_1465c7250
#define s_14178b7b0_0 class_1465c7250

struct class_1465c7250;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void *sub_14178b490(void *a1);
void *sub_14178b510(void *a1);
void *sub_14178b610(void *a1);

#ifdef __cplusplus
}
#endif
