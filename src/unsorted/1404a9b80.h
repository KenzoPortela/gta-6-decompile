#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1404b3ba0.h"
#define s_1404a9b80_40 s_140031a00_35
#define s_1404a9b80_41 s_140031a00_35
#define s_1404a9b80_32 s_140001550_32
#define s_1404a9b80_33 s_140031a00_38
#define s_1404a9b80_38 s_1404a9b80_37
#define s_1404a9b80_39 s_140003a10_33
#define s_1404a9b80_43 s_1404a9b80_42
#define s_1404a9b80_44 s_140003a10_33
#define s_1404a9b80_45 s_140003a10_33
#define s_1404a9b80_46 s_140003a10_33
#define s_1404a9b80_47 s_140003a10_33
#define s_1404a9b80_48 s_140003a10_33
#define s_1404a9b80_49 s_140003a10_33

#define FD_SLOTS_class_1463fa3a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463fa3a0_vtbl { FD_SLOTS_class_1463fa3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fa3a0_vtbl) == 40, "");
#define FD_SLOTS_class_1466d1840 FD_SLOTS_class_1466d1700
struct class_1466d1840_vtbl { FD_SLOTS_class_1466d1840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1840_vtbl) == 160, "");
#define FD_FIELDS_class_1463fa3a0
struct class_1463fa3a0 { union { struct class_1463fa3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fa3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fa3a0) == 8, "");
#define FD_FIELDS_class_1466d1840 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint64_t f0x2c_64; \
            uint8_t _pad_0x34[5]; \
            uint8_t f0x39_8; \
            uint8_t f0x3a_8; \
            uint8_t _pad_0x3b[3]; \
            uint8_t f0x3e_8; \
            uint8_t _pad_0x3f[4]; \
            uint16_t f0x43_16; \
            uint8_t _pad_0x45[6]; \
            uint8_t f0x4b_8; \
            uint32_t f0x4c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[4]; \
            uint32_t f0x1c_32; \
            uint8_t _pad1_0x20[18]; \
            uint64_t f0x32_64; \
        }; \
    };
struct class_1466d1840 { union { struct class_1466d1840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1840 
#ifdef __cplusplus
struct class_1466d1840 * ctor(); struct class_1466d1840 * ctor_2(); void vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1840) == 80, "");
struct s_1404a9b80_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[169143];
    uint64_t f0x294c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9b80_34) == 169160, "");
struct s_1404a9b80_35 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4747];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9b80_35) == 4800, "");
struct s_1404a9b80_36 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4747];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9b80_36) == 4800, "");
struct s_1404a9b80_37 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[74595];
    uint8_t f0x1236c_8;
    uint8_t _pad_0x1236d[1];
    uint16_t f0x1236e_16;
    uint8_t _pad_0x12370[8];
    uint16_t f0x12378_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9b80_37) == 74618, "");
struct s_1404a9b80_42 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[74583];
            uint64_t f0x12360_64;
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[110];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a9b80_42) == 75048, "");
#define s_1404a9b80_2 class_1466d0cb0

struct class_1466d1840;
#define s_1404a9b80_2 class_1466d0cb0
struct class_1466d0cb0;

void class_1466d1840__vf15(struct class_1466d1840 *self, uint64_t a2, struct s_1404a9b80_2 *a3);

#ifdef __cplusplus
}
#endif
