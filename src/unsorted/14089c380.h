#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14089c380_32 s_140001440_32
#define s_14089c380_33 s_140084350_38
#define s_14089c380_35 s_1401a1ca0_37
#define s_14089c380_36 s_1401fc5c0_126
#define s_140066b50_0 s_14004d4a0_0
#define s_14013fb30_0 s_14004d4a0_0
#define s_1401ff310_0 s_14004d4a0_0

#define FD_SLOTS_class_1465b77f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b77f0_vtbl { FD_SLOTS_class_1465b77f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b77f0_vtbl) == 72, "");
#define FD_FIELDS_class_1465b77f0 \
    union { uint64_t f0x8_64; struct class_1466455c0 *f0x8_p; }; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[16]; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    uint8_t f0x34_8; \
    uint8_t f0x35_8; \
    uint8_t f0x36_8; \
    uint8_t _pad_0x37[9];
struct class_1465b77f0 { union { struct class_1465b77f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b77f0 
#ifdef __cplusplus
int8_t sub_144219300(); int8_t vf5(); struct class_1465b77f0 * ctor(struct class_1466455c0 *a2); struct class_1465b77f0 * vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b77f0) == 64, "");
struct s_14089c380_34 {
    uint8_t _pad_0x0[2820];
    uint8_t f0xb04_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089c380_34) == 2821, "");

struct class_1465b77f0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;

int8_t sub_14089ca20(struct s_14013fb30_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_14089ca70(struct s_1401ff310_0 *a1, uint32_t a2);
int8_t sub_14089cab0(struct s_140066b50_0 *a1, uint32_t a2);
int8_t sub_14089caf0(struct s_1401ff310_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
