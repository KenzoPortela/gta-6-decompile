#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#define s_14054c6e0_32 s_140001440_34
#define s_14054c6e0_33 s_14000b5b0_33
#define s_14054c800_33 s_140006000_32
#define s_14054c800_34 s_140001440_34
#define s_14054ceb0_1 s_140001550_33
#define s_14054ceb0_32 s_140040480_32
#define s_14054ceb0_33 s_140040480_32
#define s_14054e290_1 s_140001550_33
#define s_14054e290_32 s_140001440_34
#define s_14054e290_33 s_1401af4e0_32

#define FD_SLOTS_class_1463cc140 FD_SLOTS_class_1463cc4c0
struct class_1463cc140_vtbl { FD_SLOTS_class_1463cc140 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc140_vtbl) == 96, "");
#define FD_SLOTS_class_1463cc1a0 FD_SLOTS_class_1463cc4c0
struct class_1463cc1a0_vtbl { FD_SLOTS_class_1463cc1a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc1a0_vtbl) == 96, "");
#define FD_FIELDS_class_1463cc140 FD_FIELDS_class_1463cc4c0 \
    uint8_t _pad_0x6f[1]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;  \
    uint8_t _pad_0x80[20]; \
    uint32_t f0x94_32; \
    uint8_t _pad_0x98[24]; \
    uint64_t f0xb0_64;  \
    uint64_t f0xb8_64;  \
    uint64_t f0xc0_64;  \
    uint8_t f0xc8_8; \
    uint8_t _pad_0xc9[7];
struct class_1463cc140 { union { struct class_1463cc140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cc140 
#ifdef __cplusplus
int32_t vf1(struct s_1400e0280_47 *a2); int8_t vf3(); int8_t vf4(); int8_t vf7(); struct class_1463cc140 * ctor(struct s_1400016d0_33 *a2, struct s_141302cd0_1 *a3, struct s_141302b30_3 *a4, uint8_t a5); struct class_1463cc140 * deleting_dtor(uint32_t a2); struct s_140003fc0_0 * vf5(struct s_140003fc0_0 *a2); uint64_t vf2(); void dtor(); void vf6(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc140) == 208, "");
#define FD_FIELDS_class_1463cc1a0 FD_FIELDS_class_1463cc4c0 \
    uint8_t _pad_0x6f[1]; \
    union { uint32_t f0x70_32; float f0x70_f32; }; \
    union { uint32_t f0x74_32; float f0x74_f32; }; \
    uint64_t f0x78_64;
struct class_1463cc1a0 { union { struct class_1463cc1a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cc1a0 
#ifdef __cplusplus
int8_t vf1(struct s_140456630_0 *a2); int8_t vf2(); struct class_1463cc1a0 * ctor(struct s_140874a00_32 *a2, struct s_141302cd0_1 *a3, float a4, uint64_t a5); struct class_1463cc1a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc1a0) == 128, "");
struct s_14054c640_32 {
    uint8_t _pad_0x0[23920];
    uint8_t f0x5d70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054c640_32) == 23921, "");
struct s_14054c800_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054c800_32) == 16, "");
struct s_14054ceb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[10244];
            uint32_t f0x280c_32;
            uint8_t _pad_0x2810[10240];
            uint32_t f0x5010_32;
            uint32_t f0x5014_32;
            uint8_t _pad_0x5018[200];
            uint32_t f0x50e0_32;
            uint32_t f0x50e4_32;
            uint32_t f0x50e8_32;
            uint8_t _pad_0x50ec[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20712];
            uint64_t f0x50e8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054ceb0_0) == 20720, "");
#define s_14054e290_3 class_1463cbb20

struct class_1463cc140;
struct class_1463cc1a0;
struct class_14670fb80;
struct s_14054ceb0_0;
struct s_140001550_33;
struct s_140001550_33;
#define s_14054e290_3 class_1463cbb20
struct class_1463cbb20;

void sub_14054c640(uint32_t a1);
uint64_t class_14670fb80__vf10(struct class_14670fb80 *self);
int8_t sub_14054c7d0(void *a1);
void sub_14054ceb0(struct s_14054ceb0_0 *a1, struct s_14054ceb0_1 *a2);
uint64_t sub_14054e290(void *a1, struct s_14054e290_1 *a2, uint8_t a3, struct s_14054e290_3 *a4);

#ifdef __cplusplus
}
#endif
